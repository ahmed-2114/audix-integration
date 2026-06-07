#!/usr/bin/env python3
"""Waypoint path runner for Audix ROS migration testing."""

from __future__ import annotations

import rclpy

from audix_mission.ros_helpers import DIRECTION_ORDER, RobotClientNode, parse_waypoint_list, parse_waypoint_text


class PathRunnerNode(RobotClientNode):
    def __init__(self) -> None:
        super().__init__("path_runner")
        self.default_heading_deg = float(self.declare_parameter("heading_deg", 0.0).value)
        self.move_timeout_s = float(self.declare_parameter("move_timeout_s", 180.0).value)
        self.path_waypoints = str(self.declare_parameter("path_waypoints", "").value)
        self.interactive = bool(self.declare_parameter("interactive", False).value)

    def collect_waypoints_interactive(self):
        print(f"Path mode. Directions: {' '.join(DIRECTION_ORDER)}", flush=True)
        print("Enter waypoints one per line. Blank line runs the path. q quits.", flush=True)
        waypoints = []
        while rclpy.ok():
            raw = input(f"wp {len(waypoints) + 1}> ").strip()
            if raw.lower() in ("q", "quit", "exit"):
                self.stop_base()
                return []
            if not raw:
                return waypoints
            try:
                waypoints.append(parse_waypoint_text(raw, self.default_heading_deg))
            except ValueError as exc:
                self.get_logger().error(str(exc))
        return waypoints

    def run(self) -> None:
        if not self.wait_for_required_services(["move", "stop"]):
            return
        if self.path_waypoints.strip():
            waypoints = parse_waypoint_list(self.path_waypoints, self.default_heading_deg)
        elif self.interactive:
            waypoints = self.collect_waypoints_interactive()
        else:
            self.get_logger().error("path_waypoints is empty. Example: path_waypoints:='F:20;R:20;B:10'")
            return

        if not waypoints:
            self.get_logger().warning("no path waypoints")
            return

        for index, waypoint in enumerate(waypoints, start=1):
            if not rclpy.ok():
                break
            self.publish_event(
                f"path {index}/{len(waypoints)} {waypoint.label} "
                f"dist_cm={waypoint.distance_m * 100.0:.1f}"
            )
            result = self.move_blocking(
                angle_deg=waypoint.angle_deg,
                distance_m=waypoint.distance_m,
                heading_deg=waypoint.heading_deg,
                timeout_s=self.move_timeout_s,
            )
            self.publish_event(
                f"path {index}/{len(waypoints)} result={result.result} ok={result.ok} "
                f"f_cm={result.forward_cm:.1f} s_cm={result.strafe_cm:.1f} ir={result.ir}"
            )
            if not result.ok:
                self.stop_base()
                return
        self.stop_base()
        self.publish_event("path completed")


def main() -> None:
    rclpy.init()
    node = PathRunnerNode()
    try:
        node.run()
    finally:
        node.destroy_node()
        rclpy.shutdown()


if __name__ == "__main__":
    main()
