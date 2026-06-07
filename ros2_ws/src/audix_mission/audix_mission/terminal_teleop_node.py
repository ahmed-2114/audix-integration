#!/usr/bin/env python3
"""Prompt-based teleop using the existing /audix/twist service."""

from __future__ import annotations

import rclpy

from audix_mission.ros_helpers import RobotClientNode


class TerminalTeleopNode(RobotClientNode):
    def __init__(self) -> None:
        super().__init__("terminal_teleop")
        self.rpm = float(self.declare_parameter("rpm", 25.0).value)
        self.turn_rpm = float(self.declare_parameter("turn_rpm", 18.0).value)
        self.twist_timeout_s = float(self.declare_parameter("twist_timeout_s", 0.30).value)
        self.lift_steps = int(self.declare_parameter("lift_steps", 100).value)
        self.lift_speed_sps = float(self.declare_parameter("lift_speed_sps", 275.0).value)
        self.buzzer_on = False

    def print_help(self) -> None:
        print(
            "\nTeleop commands:\n"
            "  w/s     forward/backward\n"
            "  a/d     strafe left/right\n"
            "  q/e     rotate left/right\n"
            "  x       stop\n"
            "  u/j     lift up/down one jog\n"
            "  b       toggle buzzer\n"
            "  r       reset odom\n"
            "  i       init IMU\n"
            "  +/-     change RPM\n"
            "  h       help\n"
            "  exit    quit\n",
            flush=True,
        )

    def run(self) -> None:
        if not self.wait_for_required_services(["twist", "stop", "lift", "buzzer", "reset_odom", "init_imu"]):
            return
        self.print_help()
        while rclpy.ok():
            try:
                raw = input("teleop> ").strip().lower()
            except EOFError:
                self.get_logger().warning("stdin closed; exiting teleop")
                return
            if raw in ("exit", "quit"):
                self.stop_base()
                self.set_buzzer(False)
                return
            if raw in ("h", "help", "?"):
                self.print_help()
                continue
            if raw == "+":
                self.rpm = min(45.0, self.rpm + 5.0)
                self.get_logger().info(f"rpm={self.rpm:.1f}")
                continue
            if raw == "-":
                self.rpm = max(5.0, self.rpm - 5.0)
                self.get_logger().info(f"rpm={self.rpm:.1f}")
                continue
            if raw == "x":
                self.stop_base()
                continue
            if raw == "r":
                self.reset_odom()
                continue
            if raw == "i":
                self.init_imu()
                continue
            if raw == "b":
                self.buzzer_on = not self.buzzer_on
                self.set_buzzer(self.buzzer_on)
                continue
            if raw == "u":
                self.lift_move(steps=self.lift_steps, direction=1, speed_sps=self.lift_speed_sps)
                continue
            if raw == "j":
                self.lift_move(steps=self.lift_steps, direction=-1, speed_sps=self.lift_speed_sps)
                continue

            twist = {
                "w": (self.rpm, 0.0, 0.0),
                "s": (-self.rpm, 0.0, 0.0),
                "a": (0.0, -self.rpm, 0.0),
                "d": (0.0, self.rpm, 0.0),
                "q": (0.0, 0.0, self.turn_rpm),
                "e": (0.0, 0.0, -self.turn_rpm),
            }.get(raw)
            if twist is None:
                self.get_logger().warning("unknown command; type h")
                continue
            ok = self.send_twist(
                forward_rpm=twist[0],
                strafe_rpm=twist[1],
                turn_rpm=twist[2],
                timeout_s=self.twist_timeout_s,
            )
            self.publish_event(f"teleop {raw} ok={ok} rpm={self.rpm:.1f}")


def main() -> None:
    rclpy.init()
    node = TerminalTeleopNode()
    try:
        node.run()
    finally:
        node.destroy_node()
        rclpy.shutdown()


if __name__ == "__main__":
    main()
