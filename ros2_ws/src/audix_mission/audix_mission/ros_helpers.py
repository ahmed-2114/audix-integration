from __future__ import annotations

import math
import time
from dataclasses import dataclass
from typing import Iterable

import rclpy
from audix_interfaces.msg import IrState
from audix_interfaces.srv import LiftMoveSteps, Move, SetTrafficLight, TwistCommand
from nav_msgs.msg import Odometry
from rclpy.node import Node
from std_msgs.msg import String
from std_srvs.srv import SetBool, Trigger


IR_SENSOR_ORDER = ("front_left", "front", "front_right", "right", "back", "left")
FRONT_WATCH_SENSORS = {"front", "front_left", "front_right"}
SIDE_WATCH_SENSORS = {"left", "right"}
ALL_WATCH_SENSORS = FRONT_WATCH_SENSORS | SIDE_WATCH_SENSORS | {"back"}

DIRECTION_ORDER = ("F", "R", "L", "B", "FR", "FL", "BR", "BL")
DIRECTION_ANGLES_DEG = {
    "F": 0.0,
    "FR": -45.0,
    "R": -90.0,
    "BR": -135.0,
    "B": 180.0,
    "BL": 135.0,
    "L": 90.0,
    "FL": 45.0,
}


@dataclass(frozen=True)
class Waypoint:
    label: str
    angle_deg: float
    distance_m: float
    heading_deg: float


@dataclass
class MoveResult:
    ok: bool
    result: str
    message: str
    forward_cm: float
    strafe_cm: float
    heading_deg: float
    raw_json: str
    ir: list[str]


def ir_active_names(msg: IrState | None) -> list[str]:
    if msg is None:
        return []
    if msg.active:
        return list(msg.active)
    active = []
    for name in IR_SENSOR_ORDER:
        if bool(getattr(msg, name)):
            active.append(name)
    return active


def front_active(msg: IrState | None) -> bool:
    return any(name in FRONT_WATCH_SENSORS for name in ir_active_names(msg))


def side_active(msg: IrState | None) -> bool:
    return any(name in SIDE_WATCH_SENSORS for name in ir_active_names(msg))


def parse_waypoint_text(raw: str, default_heading_deg: float = 0.0) -> Waypoint:
    normalized = raw.strip().replace(":", " ").replace(",", " ")
    parts = [part for part in normalized.split() if part]
    if len(parts) not in (2, 3):
        raise ValueError("use direction distance_cm [heading_deg], for example F 20 or R:15:0")

    direction = parts[0].upper()
    if direction not in DIRECTION_ANGLES_DEG:
        raise ValueError(f"direction must be one of: {' '.join(DIRECTION_ORDER)}")

    distance_cm = float(parts[1])
    if distance_cm <= 0.0:
        raise ValueError("distance must be greater than zero")

    heading_deg = float(parts[2]) if len(parts) == 3 else float(default_heading_deg)
    return Waypoint(direction, DIRECTION_ANGLES_DEG[direction], distance_cm / 100.0, heading_deg)


def parse_waypoint_list(text: str, default_heading_deg: float = 0.0) -> list[Waypoint]:
    chunks = [chunk.strip() for chunk in text.replace("\n", ";").split(";") if chunk.strip()]
    if len(chunks) == 1 and "," in chunks[0]:
        chunks = [chunk.strip() for chunk in chunks[0].split(",") if chunk.strip()]
    return [parse_waypoint_text(chunk, default_heading_deg) for chunk in chunks]


def yaw_from_odom(odom: Odometry | None) -> float:
    if odom is None:
        return 0.0
    q = odom.pose.pose.orientation
    return math.atan2(2.0 * (q.w * q.z + q.x * q.y), 1.0 - 2.0 * (q.y * q.y + q.z * q.z))


class RobotClientNode(Node):
    """Base node with Audix service clients and cached odom/IR state."""

    def __init__(self, name: str) -> None:
        super().__init__(name)
        self.move_service = self.declare_parameter("move_service", "/audix/move").value
        self.twist_service = self.declare_parameter("twist_service", "/audix/twist").value
        self.stop_service = self.declare_parameter("stop_service", "/audix/esp/stop").value
        self.init_imu_service = self.declare_parameter("init_imu_service", "/audix/esp/init_imu").value
        self.reset_odom_service = self.declare_parameter("reset_odom_service", "/audix/esp/reset_odom").value
        self.buzzer_service = self.declare_parameter("buzzer_service", "/audix/gpio/set_buzzer").value
        self.traffic_service = self.declare_parameter("traffic_service", "/audix/gpio/set_traffic_light").value
        self.lift_service = self.declare_parameter("lift_service", "/audix/lift/move_steps").value
        self.odom_topic = self.declare_parameter("odom_topic", "/audix/odom").value
        self.ir_topic = self.declare_parameter("ir_topic", "/audix/ir/state").value
        self.event_topic = self.declare_parameter("event_topic", "/audix/mission/event").value
        self.wait_services_timeout_s = float(self.declare_parameter("wait_services_timeout_s", 10.0).value)

        self.move_client = self.create_client(Move, self.move_service)
        self.twist_client = self.create_client(TwistCommand, self.twist_service)
        self.stop_client = self.create_client(Trigger, self.stop_service)
        self.init_imu_client = self.create_client(Trigger, self.init_imu_service)
        self.reset_odom_client = self.create_client(Trigger, self.reset_odom_service)
        self.buzzer_client = self.create_client(SetBool, self.buzzer_service)
        self.traffic_client = self.create_client(SetTrafficLight, self.traffic_service)
        self.lift_client = self.create_client(LiftMoveSteps, self.lift_service)

        self.last_ir: IrState | None = None
        self.last_odom: Odometry | None = None
        self.create_subscription(IrState, self.ir_topic, self._handle_ir, 10)
        self.create_subscription(Odometry, self.odom_topic, self._handle_odom, 10)
        self.event_pub = self.create_publisher(String, self.event_topic, 10)

    def _handle_ir(self, msg: IrState) -> None:
        self.last_ir = msg

    def _handle_odom(self, msg: Odometry) -> None:
        self.last_odom = msg

    def wait_for_required_services(self, names: Iterable[str]) -> bool:
        clients = {
            "move": self.move_client,
            "twist": self.twist_client,
            "stop": self.stop_client,
            "init_imu": self.init_imu_client,
            "reset_odom": self.reset_odom_client,
            "buzzer": self.buzzer_client,
            "traffic": self.traffic_client,
            "lift": self.lift_client,
        }
        ok = True
        for name in names:
            client = clients[name]
            self.get_logger().info(f"waiting for {client.srv_name}")
            if not client.wait_for_service(timeout_sec=self.wait_services_timeout_s):
                self.get_logger().error(f"service not available: {client.srv_name}")
                ok = False
        return ok

    def publish_event(self, text: str) -> None:
        msg = String()
        msg.data = text
        self.event_pub.publish(msg)
        self.get_logger().info(text)

    def spin_until(self, future, timeout_s: float | None = None) -> bool:
        deadline = None if timeout_s is None else time.monotonic() + timeout_s
        while rclpy.ok() and not future.done():
            if deadline is not None and time.monotonic() >= deadline:
                return False
            rclpy.spin_once(self, timeout_sec=0.05)
        return future.done()

    def call_trigger(self, client, timeout_s: float = 3.0) -> bool:
        future = client.call_async(Trigger.Request())
        if not self.spin_until(future, timeout_s):
            return False
        response = future.result()
        return bool(response and response.success)

    def stop_base(self) -> bool:
        return self.call_trigger(self.stop_client, timeout_s=2.0)

    def reset_odom(self) -> bool:
        return self.call_trigger(self.reset_odom_client, timeout_s=3.0)

    def init_imu(self) -> bool:
        return self.call_trigger(self.init_imu_client, timeout_s=8.0)

    def set_buzzer(self, on: bool) -> bool:
        request = SetBool.Request()
        request.data = bool(on)
        future = self.buzzer_client.call_async(request)
        if not self.spin_until(future, 2.0):
            return False
        response = future.result()
        return bool(response and response.success)

    def set_traffic(self, *, red: bool, yellow: bool, green: bool) -> bool:
        request = SetTrafficLight.Request()
        request.red = bool(red)
        request.yellow = bool(yellow)
        request.green = bool(green)
        future = self.traffic_client.call_async(request)
        if not self.spin_until(future, 2.0):
            return False
        response = future.result()
        return bool(response and response.ok)

    def move_blocking(
        self,
        *,
        angle_deg: float,
        distance_m: float,
        heading_deg: float,
        timeout_s: float,
    ) -> MoveResult:
        request = Move.Request()
        request.angle_deg = float(angle_deg)
        request.distance_m = float(distance_m)
        request.heading_deg = float(heading_deg)
        request.timeout_s = float(timeout_s)
        request.wait_for_done = True
        future = self.move_client.call_async(request)
        if not self.spin_until(future, timeout_s + 5.0):
            return MoveResult(False, "client_timeout", "move service timeout", 0.0, 0.0, heading_deg, "", [])
        response = future.result()
        if response is None:
            return MoveResult(False, "no_response", "move service returned no response", 0.0, 0.0, heading_deg, "", [])
        return MoveResult(
            bool(response.ok),
            str(response.result),
            str(response.message),
            float(response.forward_cm),
            float(response.strafe_cm),
            float(response.heading_deg),
            str(response.raw_json),
            ir_active_names(self.last_ir),
        )

    def send_twist(self, *, forward_rpm: float, strafe_rpm: float, turn_rpm: float, timeout_s: float) -> bool:
        request = TwistCommand.Request()
        request.forward_rpm = float(forward_rpm)
        request.strafe_rpm = float(strafe_rpm)
        request.turn_rpm = float(turn_rpm)
        request.timeout_s = float(timeout_s)
        future = self.twist_client.call_async(request)
        if not self.spin_until(future, 2.0):
            return False
        response = future.result()
        return bool(response and response.ok)

    def lift_move(self, *, steps: int, direction: int, speed_sps: float) -> bool:
        request = LiftMoveSteps.Request()
        request.steps = int(steps)
        request.direction = int(direction)
        request.speed_sps = float(speed_sps)
        timeout_s = max(5.0, abs(steps) / max(speed_sps, 1.0) + 3.0)
        future = self.lift_client.call_async(request)
        if not self.spin_until(future, timeout_s):
            return False
        response = future.result()
        return bool(response and response.ok)
