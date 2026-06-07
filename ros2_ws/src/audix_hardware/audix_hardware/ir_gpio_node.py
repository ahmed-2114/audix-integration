#!/usr/bin/env python3
"""Raspberry Pi IR GPIO publisher for the real Audix robot."""

from __future__ import annotations

import time
from typing import Any

import rclpy
from audix_interfaces.msg import IrState
from rclpy.node import Node


IR_SENSOR_ORDER = ("front_left", "front", "front_right", "right", "back", "left")
IR_PINS = {
    "front_left": 23,
    "front": 24,
    "front_right": 25,
    "right": 17,
    "back": 27,
    "left": 22,
}


class GpioIrBank:
    """GPIO IR reader using the same pins and baseline logic as pi_master.py."""

    def __init__(self, *, pull_up: bool, mock: bool, logic: str, node: Node) -> None:
        self.mock = mock
        self.logic = logic
        self.node = node
        self.devices: dict[str, Any] = {}
        self.baseline_raw: dict[str, bool] = {}

        if self.mock:
            self.node.get_logger().warning("IR GPIO mock mode enabled; all sensors publish false")
            return

        from gpiozero import DigitalInputDevice

        self.devices = {name: DigitalInputDevice(pin, pull_up=pull_up) for name, pin in IR_PINS.items()}
        time.sleep(0.05)
        self.baseline_raw = {name: bool(device.value) for name, device in self.devices.items()}
        baseline = " ".join(f"{name}={1 if value else 0}" for name, value in self.baseline_raw.items())
        self.node.get_logger().info(f"IR GPIO ready logic={self.logic} baseline {baseline}")

    def read(self) -> dict[str, bool]:
        if self.mock:
            return {name: False for name in IR_SENSOR_ORDER}

        state = {name: False for name in IR_SENSOR_ORDER}
        for name, device in self.devices.items():
            raw_high = bool(device.value)
            if self.logic == "active-low":
                state[name] = not raw_high
            elif self.logic == "active-high":
                state[name] = raw_high
            else:
                state[name] = raw_high != self.baseline_raw.get(name, raw_high)
        return state

    def close(self) -> None:
        for device in self.devices.values():
            device.close()
        self.devices = {}


class IrGpioNode(Node):
    """Publishes the six real IR sensors as audix_interfaces/msg/IrState."""

    def __init__(self) -> None:
        super().__init__("ir_gpio")

        self.frame_id = self.declare_parameter("frame_id", "base_link").value
        self.poll_period_s = float(self.declare_parameter("ir_poll_period_s", 0.05).value)
        self.mock_ir = bool(self.declare_parameter("mock_ir", False).value)
        self.ir_logic = str(self.declare_parameter("ir_logic", "baseline").value)
        self.ir_pull_up = bool(self.declare_parameter("ir_pull_up", True).value)

        if self.ir_logic not in ("baseline", "active-low", "active-high"):
            raise ValueError("ir_logic must be one of: baseline, active-low, active-high")

        self.ir_bank = GpioIrBank(
            pull_up=self.ir_pull_up,
            mock=self.mock_ir,
            logic=self.ir_logic,
            node=self,
        )

        self.publisher = self.create_publisher(IrState, "ir/state", 10)
        self.create_timer(max(0.01, self.poll_period_s), self._publish_ir)
        self.get_logger().info("IR GPIO node ready")

    def _publish_ir(self) -> None:
        state = self.ir_bank.read()
        msg = IrState()
        msg.header.stamp = self.get_clock().now().to_msg()
        msg.header.frame_id = self.frame_id
        msg.front_left = state["front_left"]
        msg.front = state["front"]
        msg.front_right = state["front_right"]
        msg.right = state["right"]
        msg.back = state["back"]
        msg.left = state["left"]
        msg.active = [name for name in IR_SENSOR_ORDER if state.get(name, False)]
        self.publisher.publish(msg)

    def destroy_node(self) -> bool:
        self.ir_bank.close()
        return super().destroy_node()


def main() -> None:
    rclpy.init()
    node = IrGpioNode()
    try:
        rclpy.spin(node)
    finally:
        node.destroy_node()
        rclpy.shutdown()


if __name__ == "__main__":
    main()
