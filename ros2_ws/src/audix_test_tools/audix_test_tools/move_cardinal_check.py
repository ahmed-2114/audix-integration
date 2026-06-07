#!/usr/bin/env python3
"""Sequential movement check client for the Audix /move service."""

from __future__ import annotations

import argparse
import sys
import time

import rclpy
from audix_interfaces.srv import Move
from rclpy.node import Node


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


def parse_args(argv: list[str]) -> argparse.Namespace:
    parser = argparse.ArgumentParser(description="Run simple cardinal /audix/move checks.")
    parser.add_argument("--service", default="/audix/move")
    parser.add_argument("--directions", nargs="+", default=["F", "B", "R", "L"])
    parser.add_argument("--distance-m", type=float, default=0.20)
    parser.add_argument("--heading-deg", type=float, default=0.0)
    parser.add_argument("--timeout-s", type=float, default=10.0)
    parser.add_argument("--pause-s", type=float, default=1.0)
    return parser.parse_args(argv)


def call_move(node: Node, client, direction: str, args: argparse.Namespace) -> bool:
    direction = direction.upper()
    if direction not in DIRECTION_ANGLES_DEG:
        node.get_logger().error(f"unknown direction {direction}; valid={sorted(DIRECTION_ANGLES_DEG)}")
        return False

    request = Move.Request()
    request.angle_deg = float(DIRECTION_ANGLES_DEG[direction])
    request.distance_m = float(args.distance_m)
    request.heading_deg = float(args.heading_deg)
    request.timeout_s = float(args.timeout_s)
    request.wait_for_done = True

    node.get_logger().info(
        f"move {direction}: angle={request.angle_deg:.1f} distance={request.distance_m:.3f}m"
    )
    future = client.call_async(request)
    rclpy.spin_until_future_complete(node, future, timeout_sec=args.timeout_s + 5.0)
    if not future.done():
        node.get_logger().error(f"move {direction} timed out waiting for service result")
        return False

    response = future.result()
    if response is None:
        node.get_logger().error(f"move {direction} returned no response")
        return False

    node.get_logger().info(
        "result direction={direction} ok={ok} result={result} f_cm={f:.2f} s_cm={s:.2f} yaw={yaw:.2f}".format(
            direction=direction,
            ok=response.ok,
            result=response.result,
            f=response.forward_cm,
            s=response.strafe_cm,
            yaw=response.heading_deg,
        )
    )
    return bool(response.ok)


def main(argv: list[str] | None = None) -> int:
    args = parse_args(sys.argv[1:] if argv is None else argv)
    rclpy.init()
    node = Node("move_cardinal_check")
    client = node.create_client(Move, args.service)
    try:
        node.get_logger().info(f"waiting for {args.service}")
        if not client.wait_for_service(timeout_sec=10.0):
            node.get_logger().error(f"service not available: {args.service}")
            return 2

        ok = True
        for direction in args.directions:
            ok = call_move(node, client, direction, args) and ok
            time.sleep(max(0.0, args.pause_s))
        return 0 if ok else 1
    finally:
        node.destroy_node()
        rclpy.shutdown()


if __name__ == "__main__":
    raise SystemExit(main())
