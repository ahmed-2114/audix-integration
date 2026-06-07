#!/usr/bin/env python3
"""Simple IR safety supervisor for non-avoidance manual modes."""

from __future__ import annotations

import time

import rclpy
from audix_interfaces.msg import IrState
from rclpy.node import Node
from std_msgs.msg import String
from std_srvs.srv import SetBool, Trigger


class IrSafetyNode(Node):
    """Stops the base and sounds the buzzer when any IR sensor is active."""

    def __init__(self) -> None:
        super().__init__("ir_safety")

        self.enabled = bool(self.declare_parameter("enabled", True).value)
        self.buzzer_enabled = bool(self.declare_parameter("buzzer_enabled", True).value)
        self.stop_cooldown_s = float(self.declare_parameter("stop_cooldown_s", 0.75).value)
        self.buzzer_clear_delay_s = float(self.declare_parameter("buzzer_clear_delay_s", 0.25).value)

        self.stop_client = self.create_client(Trigger, "esp/stop")
        self.buzzer_client = self.create_client(SetBool, "gpio/set_buzzer")
        self.event_pub = self.create_publisher(String, "mission/event", 10)
        self.create_subscription(IrState, "ir/state", self._handle_ir, 10)

        self.last_stop_s = 0.0
        self.last_active_s = 0.0
        self.buzzer_on = False
        self.active_now = False
        self.create_timer(0.1, self._update_buzzer_clear)
        self.get_logger().info("IR safety node ready")

    def _handle_ir(self, msg: IrState) -> None:
        if not self.enabled:
            return

        active = list(msg.active)
        self.active_now = bool(active)
        now_s = time.monotonic()
        if not active:
            return

        self.last_active_s = now_s
        if now_s - self.last_stop_s >= self.stop_cooldown_s:
            self.last_stop_s = now_s
            self._call_stop(active)
            self._publish_event(f"ir_stop active={active}")

        if self.buzzer_enabled and not self.buzzer_on:
            self._set_buzzer(True)

    def _call_stop(self, active: list[str]) -> None:
        if not self.stop_client.service_is_ready():
            self.get_logger().warning("esp/stop service not ready; cannot stop from IR safety")
            return
        request = Trigger.Request()
        self.stop_client.call_async(request)
        self.get_logger().warning(f"IR safety stop requested active={active}")

    def _set_buzzer(self, on: bool) -> None:
        if not self.buzzer_client.service_is_ready():
            self.get_logger().warning("gpio/set_buzzer service not ready")
            return
        request = SetBool.Request()
        request.data = bool(on)
        self.buzzer_client.call_async(request)
        self.buzzer_on = bool(on)

    def _update_buzzer_clear(self) -> None:
        if not self.enabled or not self.buzzer_on or self.active_now:
            return
        if time.monotonic() - self.last_active_s >= self.buzzer_clear_delay_s:
            self._set_buzzer(False)
            self._publish_event("ir_clear buzzer_off")

    def _publish_event(self, text: str) -> None:
        msg = String()
        msg.data = text
        self.event_pub.publish(msg)


def main() -> None:
    rclpy.init()
    node = IrSafetyNode()
    try:
        rclpy.spin(node)
    finally:
        node.destroy_node()
        rclpy.shutdown()


if __name__ == "__main__":
    main()
