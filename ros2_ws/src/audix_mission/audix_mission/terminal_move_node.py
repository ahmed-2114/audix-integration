#!/usr/bin/env python3
"""Interactive single MOVE mode, ROS version of pi_master.py move mode."""

from __future__ import annotations

import rclpy

from audix_mission.ros_helpers import DIRECTION_ORDER, RobotClientNode, parse_waypoint_text


class TerminalMoveNode(RobotClientNode):
    def __init__(self) -> None:
        super().__init__("terminal_move")
        self.default_heading_deg = float(self.declare_parameter("heading_deg", 0.0).value)
        self.move_timeout_s = float(self.declare_parameter("move_timeout_s", 180.0).value)

    def run(self) -> None:
        if not self.wait_for_required_services(["move", "stop"]):
            return
        print(f"Move mode. Directions: {' '.join(DIRECTION_ORDER)}", flush=True)
        print("Commands: <direction> <distance_cm> [heading_deg], status, stop, q", flush=True)
        while rclpy.ok():
            try:
                raw = input("move> ").strip()
            except EOFError:
                self.get_logger().warning("stdin closed; exiting move mode")
                return
            if not raw:
                continue
            low = raw.lower()
            if low in ("q", "quit", "exit"):
                self.stop_base()
                return
            if low == "stop":
                self.stop_base()
                continue
            if low == "status":
                active = list(self.last_ir.active) if self.last_ir is not None else []
                self.get_logger().info(f"odom={self.last_odom} ir_active={active}")
                continue
            try:
                waypoint = parse_waypoint_text(raw, self.default_heading_deg)
            except ValueError as exc:
                self.get_logger().error(str(exc))
                continue
            self.default_heading_deg = waypoint.heading_deg
            result = self.move_blocking(
                angle_deg=waypoint.angle_deg,
                distance_m=waypoint.distance_m,
                heading_deg=waypoint.heading_deg,
                timeout_s=self.move_timeout_s,
            )
            self.publish_event(
                f"manual {waypoint.label} result={result.result} ok={result.ok} "
                f"f_cm={result.forward_cm:.1f} s_cm={result.strafe_cm:.1f} ir={result.ir}"
            )


def main() -> None:
    rclpy.init()
    node = TerminalMoveNode()
    try:
        node.run()
    finally:
        node.destroy_node()
        rclpy.shutdown()


if __name__ == "__main__":
    main()
