#!/usr/bin/env python3
"""GPIO output and lift smoke-test client."""

from __future__ import annotations

import argparse
import sys
import time

import rclpy
from audix_interfaces.srv import LiftMoveSteps, SetTrafficLight
from rclpy.node import Node
from std_srvs.srv import SetBool, Trigger


def parse_args(argv: list[str]) -> argparse.Namespace:
    parser = argparse.ArgumentParser(description="Run Audix buzzer, LED, and lift checks.")
    parser.add_argument("--buzzer-service", default="/audix/gpio/set_buzzer")
    parser.add_argument("--traffic-service", default="/audix/gpio/set_traffic_light")
    parser.add_argument("--lift-service", default="/audix/lift/move_steps")
    parser.add_argument("--all-off-service", default="/audix/gpio/all_off")
    parser.add_argument("--skip-buzzer", action="store_true")
    parser.add_argument("--skip-traffic", action="store_true")
    parser.add_argument("--skip-lift", action="store_true")
    parser.add_argument("--steps", type=int, default=200)
    parser.add_argument("--speed-sps", type=float, default=275.0)
    parser.add_argument("--pause-s", type=float, default=0.7)
    return parser.parse_args(argv)


def wait_for(node: Node, client, name: str) -> bool:
    node.get_logger().info(f"waiting for {name}")
    if not client.wait_for_service(timeout_sec=10.0):
        node.get_logger().error(f"service not available: {name}")
        return False
    return True


def spin_call(node: Node, client, request, timeout_s: float = 15.0):
    future = client.call_async(request)
    rclpy.spin_until_future_complete(node, future, timeout_sec=timeout_s)
    if not future.done():
        return None
    return future.result()


def set_buzzer(node: Node, client, on: bool) -> bool:
    request = SetBool.Request()
    request.data = bool(on)
    response = spin_call(node, client, request)
    if response is None:
        node.get_logger().error("buzzer service timed out")
        return False
    node.get_logger().info(response.message)
    return bool(response.success)


def set_traffic(node: Node, client, *, red: bool, yellow: bool, green: bool) -> bool:
    request = SetTrafficLight.Request()
    request.red = bool(red)
    request.yellow = bool(yellow)
    request.green = bool(green)
    response = spin_call(node, client, request)
    if response is None:
        node.get_logger().error("traffic service timed out")
        return False
    node.get_logger().info(response.message)
    return bool(response.ok)


def move_lift(node: Node, client, *, steps: int, direction: int, speed_sps: float) -> bool:
    request = LiftMoveSteps.Request()
    request.steps = int(steps)
    request.direction = int(direction)
    request.speed_sps = float(speed_sps)
    timeout_s = max(10.0, abs(steps) / max(speed_sps, 1.0) + 5.0)
    response = spin_call(node, client, request, timeout_s=timeout_s)
    if response is None:
        node.get_logger().error("lift service timed out")
        return False
    node.get_logger().info(
        f"lift ok={response.ok} message={response.message} delta={response.delta_steps} end={response.end_position_steps}"
    )
    return bool(response.ok)


def main(argv: list[str] | None = None) -> int:
    args = parse_args(sys.argv[1:] if argv is None else argv)
    rclpy.init()
    node = Node("gpio_lift_check")
    buzzer_client = node.create_client(SetBool, args.buzzer_service)
    traffic_client = node.create_client(SetTrafficLight, args.traffic_service)
    lift_client = node.create_client(LiftMoveSteps, args.lift_service)
    all_off_client = node.create_client(Trigger, args.all_off_service)

    try:
        ok = True
        if not args.skip_buzzer:
            ok = wait_for(node, buzzer_client, args.buzzer_service) and ok
            ok = set_buzzer(node, buzzer_client, True) and ok
            time.sleep(max(0.0, args.pause_s))
            ok = set_buzzer(node, buzzer_client, False) and ok

        if not args.skip_traffic:
            ok = wait_for(node, traffic_client, args.traffic_service) and ok
            for color in ("red", "yellow", "green"):
                ok = set_traffic(
                    node,
                    traffic_client,
                    red=color == "red",
                    yellow=color == "yellow",
                    green=color == "green",
                ) and ok
                time.sleep(max(0.0, args.pause_s))
            ok = set_traffic(node, traffic_client, red=False, yellow=False, green=False) and ok

        if not args.skip_lift:
            ok = wait_for(node, lift_client, args.lift_service) and ok
            ok = move_lift(node, lift_client, steps=args.steps, direction=1, speed_sps=args.speed_sps) and ok
            time.sleep(max(0.0, args.pause_s))
            ok = move_lift(node, lift_client, steps=args.steps, direction=-1, speed_sps=args.speed_sps) and ok

        if all_off_client.wait_for_service(timeout_sec=1.0):
            spin_call(node, all_off_client, Trigger.Request(), timeout_s=2.0)
        return 0 if ok else 1
    finally:
        node.destroy_node()
        rclpy.shutdown()


if __name__ == "__main__":
    raise SystemExit(main())
