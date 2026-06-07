#!/usr/bin/env python3
"""First ROS mission/avoidance node for real Audix hardware testing."""

from __future__ import annotations

import time

import rclpy

from audix_mission.ros_helpers import (
    FRONT_WATCH_SENSORS,
    SIDE_WATCH_SENSORS,
    MoveResult,
    RobotClientNode,
    front_active,
    ir_active_names,
    side_active,
)


class AvoidanceMissionNode(RobotClientNode):
    def __init__(self) -> None:
        super().__init__("avoidance_mission")
        self.mode = str(self.declare_parameter("mission_mode", "mission").value)
        self.goal_distance_m = float(self.declare_parameter("goal_distance_m", 1.20).value)
        self.goal_tolerance_m = float(self.declare_parameter("goal_tolerance_m", 0.05).value)
        self.heading_deg = float(self.declare_parameter("heading_deg", 0.0).value)
        self.move_timeout_s = float(self.declare_parameter("move_timeout_s", 180.0).value)
        self.front_dynamic_hold_s = float(self.declare_parameter("front_dynamic_hold_s", 3.0).value)
        self.front_strafe_distance_m = float(self.declare_parameter("front_strafe_distance_m", 0.20).value)
        self.front_advance_distance_m = float(self.declare_parameter("front_advance_distance_m", 0.30).value)
        self.side_escape_distance_m = float(self.declare_parameter("side_escape_distance_m", 0.10).value)
        self.side_escape_forward_distance_m = float(
            self.declare_parameter("side_escape_forward_distance_m", 0.20).value
        )
        self.preferred_first_direction = str(self.declare_parameter("preferred_first_direction", "right").value)
        self.lift_on_goal = bool(self.declare_parameter("lift_on_goal", True).value)
        self.lift_steps = int(self.declare_parameter("lift_steps", 200).value)
        self.lift_speed_sps = float(self.declare_parameter("lift_speed_sps", 275.0).value)
        self.max_avoidance_actions = int(self.declare_parameter("max_avoidance_actions", 24).value)
        self.start_x: float | None = None
        self.start_y: float | None = None
        self.avoidance_actions = 0

    def current_progress_m(self) -> float:
        if self.last_odom is None:
            return 0.0
        x = float(self.last_odom.pose.pose.position.x)
        if self.start_x is None:
            self.start_x = x
        return abs(x - self.start_x)

    def current_lateral_m(self) -> float:
        if self.last_odom is None:
            return 0.0
        y = float(self.last_odom.pose.pose.position.y)
        if self.start_y is None:
            self.start_y = y
        return y - self.start_y

    def active_ir(self) -> list[str]:
        return ir_active_names(self.last_ir)

    def move_with_watch(self, *, label: str, angle_deg: float, distance_m: float, watch: set[str]) -> MoveResult:
        request_timeout = self.move_timeout_s
        future = self.move_client.call_async(self._move_request(angle_deg, distance_m, request_timeout))
        self.publish_event(f"{label} start angle={angle_deg:.1f} dist_cm={distance_m * 100.0:.1f} watch={sorted(watch)}")
        stopped_for_ir = False
        stopped_ir: list[str] = []

        while rclpy.ok() and not future.done():
            rclpy.spin_once(self, timeout_sec=0.05)
            active = set(self.active_ir())
            hit = sorted(active & watch)
            if hit and not stopped_for_ir:
                stopped_for_ir = True
                stopped_ir = hit
                self.publish_event(f"{label} ir_stop active={hit}")
                self.stop_base()

        if not future.done():
            return MoveResult(False, "client_interrupted", "move interrupted", 0.0, 0.0, self.heading_deg, "", stopped_ir)

        response = future.result()
        if response is None:
            return MoveResult(False, "no_response", "move returned no response", 0.0, 0.0, self.heading_deg, "", stopped_ir)

        result = MoveResult(
            bool(response.ok),
            str(response.result),
            str(response.message),
            float(response.forward_cm),
            float(response.strafe_cm),
            float(response.heading_deg),
            str(response.raw_json),
            stopped_ir or self.active_ir(),
        )
        self.publish_event(
            f"{label} done result={result.result} ok={result.ok} "
            f"f_cm={result.forward_cm:.1f} s_cm={result.strafe_cm:.1f} ir={result.ir}"
        )
        return result

    def _move_request(self, angle_deg: float, distance_m: float, timeout_s: float):
        from audix_interfaces.srv import Move

        request = Move.Request()
        request.angle_deg = float(angle_deg)
        request.distance_m = float(distance_m)
        request.heading_deg = float(self.heading_deg)
        request.timeout_s = float(timeout_s)
        request.wait_for_done = True
        return request

    def choose_strafe_angle(self, active: list[str]) -> float:
        if "front_left" in active and "front_right" not in active:
            return -90.0
        if "front_right" in active and "front_left" not in active:
            return 90.0
        if "right" in active and "left" not in active:
            return 90.0
        if "left" in active and "right" not in active:
            return -90.0
        return -90.0 if self.preferred_first_direction != "left" else 90.0

    def handle_front_obstacle(self, active: list[str]) -> None:
        self.avoidance_actions += 1
        if self.avoidance_actions > self.max_avoidance_actions:
            raise RuntimeError("too many avoidance actions")

        self.publish_event(f"dynamic front hold active={active} hold_s={self.front_dynamic_hold_s:.1f}")
        self.set_buzzer(True)
        deadline = time.monotonic() + max(0.0, self.front_dynamic_hold_s)
        while rclpy.ok() and time.monotonic() < deadline:
            rclpy.spin_once(self, timeout_sec=0.05)
        self.set_buzzer(False)

        if not front_active(self.last_ir):
            self.publish_event("dynamic front clear; continuing")
            return

        still_active = self.active_ir()
        angle = self.choose_strafe_angle(still_active)
        self.publish_event(f"static avoidance active={still_active} strafe_angle={angle:.1f}")
        strafe = self.move_with_watch(
            label="avoid strafe",
            angle_deg=angle,
            distance_m=self.front_strafe_distance_m,
            watch=SIDE_WATCH_SENSORS,
        )
        if strafe.result in ("ir_stop", "stopped") and side_active(self.last_ir):
            angle = -angle
            self.publish_event(f"avoid side blocked; switching strafe_angle={angle:.1f}")
            self.move_with_watch(
                label="avoid strafe switch",
                angle_deg=angle,
                distance_m=self.front_strafe_distance_m,
                watch=SIDE_WATCH_SENSORS,
            )

        advance = self.move_with_watch(
            label="avoid advance",
            angle_deg=0.0,
            distance_m=self.front_advance_distance_m,
            watch=FRONT_WATCH_SENSORS,
        )
        if advance.result in ("ir_stop", "stopped") and front_active(self.last_ir):
            self.handle_front_obstacle(self.active_ir())
            return

        self.move_with_watch(
            label="avoid recenter",
            angle_deg=-angle,
            distance_m=self.front_strafe_distance_m,
            watch=SIDE_WATCH_SENSORS,
        )

    def handle_side_obstacle(self, active: list[str]) -> None:
        self.avoidance_actions += 1
        if self.avoidance_actions > self.max_avoidance_actions:
            raise RuntimeError("too many avoidance actions")
        angle = -90.0 if "left" in active else 90.0
        self.publish_event(f"side escape active={active} angle={angle:.1f}")
        self.move_with_watch(
            label="side escape strafe",
            angle_deg=angle,
            distance_m=self.side_escape_distance_m,
            watch=set(),
        )
        self.move_with_watch(
            label="side escape forward",
            angle_deg=0.0,
            distance_m=self.side_escape_forward_distance_m,
            watch=FRONT_WATCH_SENSORS,
        )

    def run_train(self) -> None:
        self.publish_event("ir_train ready; waiting for IR triggers")
        previous = set()
        while rclpy.ok():
            rclpy.spin_once(self, timeout_sec=0.05)
            active = set(self.active_ir())
            rising = sorted(active - previous)
            previous = active
            if not rising:
                continue
            self.publish_event(f"ir_train rising={rising}")
            if any(name in FRONT_WATCH_SENSORS for name in rising):
                self.stop_base()
                self.handle_front_obstacle(rising)
            elif any(name in SIDE_WATCH_SENSORS for name in rising):
                self.stop_base()
                self.handle_side_obstacle(rising)

    def run_mission(self) -> None:
        self.publish_event(f"mission start goal_m={self.goal_distance_m:.3f}")
        while rclpy.ok():
            progress = self.current_progress_m()
            remaining = self.goal_distance_m - progress
            self.publish_event(
                f"mission progress={progress:.3f}/{self.goal_distance_m:.3f} "
                f"lateral={self.current_lateral_m():.3f} remaining={remaining:.3f}"
            )
            if remaining <= self.goal_tolerance_m:
                self.stop_base()
                self.publish_event("mission goal reached")
                if self.lift_on_goal:
                    self.publish_event("mission lift up")
                    self.lift_move(steps=self.lift_steps, direction=1, speed_sps=self.lift_speed_sps)
                return

            result = self.move_with_watch(
                label="mission forward",
                angle_deg=0.0,
                distance_m=max(0.02, remaining),
                watch=FRONT_WATCH_SENSORS,
            )
            if result.result in ("ir_stop", "stopped") or front_active(self.last_ir):
                self.handle_front_obstacle(result.ir or self.active_ir())
            elif side_active(self.last_ir):
                self.handle_side_obstacle(self.active_ir())

    def run(self) -> None:
        if not self.wait_for_required_services(["move", "stop", "buzzer", "lift"]):
            return
        for _ in range(20):
            rclpy.spin_once(self, timeout_sec=0.05)
            if self.last_odom is not None:
                break
        if self.mode == "train":
            self.run_train()
        else:
            self.run_mission()


def main() -> None:
    rclpy.init()
    node = AvoidanceMissionNode()
    try:
        node.run()
    finally:
        node.destroy_node()
        rclpy.shutdown()


if __name__ == "__main__":
    main()
