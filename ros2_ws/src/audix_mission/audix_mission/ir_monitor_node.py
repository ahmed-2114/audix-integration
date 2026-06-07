#!/usr/bin/env python3
"""IR monitor mode with edge reporting."""

from __future__ import annotations

import rclpy
from audix_interfaces.msg import IrState
from rclpy.node import Node


class IrMonitorNode(Node):
    def __init__(self) -> None:
        super().__init__("ir_monitor")
        self.ir_topic = self.declare_parameter("ir_topic", "/audix/ir/state").value
        self.previous: set[str] | None = None
        self.create_subscription(IrState, self.ir_topic, self._handle_ir, 10)
        self.get_logger().info(f"IR monitor listening on {self.ir_topic}")

    def _handle_ir(self, msg: IrState) -> None:
        active = set(msg.active)
        if self.previous is None:
            self.previous = active
            self.get_logger().info(f"ir active={sorted(active)}")
            return
        rising = sorted(active - self.previous)
        falling = sorted(self.previous - active)
        if rising or falling:
            self.get_logger().info(f"ir active={sorted(active)} rising={rising} falling={falling}")
        self.previous = active


def main() -> None:
    rclpy.init()
    node = IrMonitorNode()
    try:
        rclpy.spin(node)
    finally:
        node.destroy_node()
        rclpy.shutdown()


if __name__ == "__main__":
    main()
