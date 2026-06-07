#!/usr/bin/env python3
"""Raspberry Pi GPIO outputs for buzzer, traffic LEDs, and stepper lift."""

from __future__ import annotations

import threading
import time
from dataclasses import dataclass
from typing import Callable

import rclpy
from audix_interfaces.action import LiftMove
from audix_interfaces.srv import LiftMoveSteps, SetTrafficLight
from rclpy.action import ActionServer, CancelResponse, GoalResponse
from rclpy.executors import MultiThreadedExecutor
from rclpy.node import Node
from std_srvs.srv import SetBool, Trigger


STEPPER_STEP_PIN = 6
STEPPER_DIR_PIN = 13
STEPPER_EN_PIN = 5
STEPPER_STEP_HIGH_US = 10
STEPPER_DIR_SETUP_S = 0.010
STEPPER_SPEED_SPS = 275.0
STEPPER_DEFAULT_STEPS = 200
STEPPER_UP_DIR = 1
STEPPER_DOWN_DIR = -1

DEFAULT_BUZZER_PIN = 19
TRAFFIC_GREEN_LED_PIN = 16
TRAFFIC_YELLOW_LED_PIN = 20
TRAFFIC_RED_LED_PIN = 21


@dataclass
class LiftRunResult:
    ok: bool
    message: str
    start_position_steps: int
    end_position_steps: int
    delta_steps: int
    canceled: bool = False


class OptionalOutput:
    def __init__(self, *, pin: int | None, active_high: bool, mock: bool, node: Node, label: str) -> None:
        self.pin = pin
        self.node = node
        self.label = label
        self.mock = mock or pin is None
        self.device = None
        if self.mock:
            self.node.get_logger().info(f"{self.label} mock/disabled")
            return

        from gpiozero import OutputDevice

        self.device = OutputDevice(pin, active_high=active_high, initial_value=False)
        self.node.get_logger().info(f"{self.label} ready GPIO{pin} active_high={active_high}")

    def set(self, on: bool) -> None:
        if self.device is None:
            return
        if on:
            self.device.on()
        else:
            self.device.off()

    def close(self) -> None:
        try:
            self.set(False)
        finally:
            if self.device is not None:
                self.device.close()
            self.device = None


class StepperLift:
    """Blocking stepper helper that keeps the pi_master.py pin behavior."""

    def __init__(
        self,
        *,
        step_pin: int,
        dir_pin: int,
        en_pin: int,
        default_speed_sps: float,
        step_high_us: int,
        dir_setup_s: float,
        mock: bool,
        node: Node,
    ) -> None:
        self.node = node
        self.mock = mock
        self.default_speed_sps = max(1.0, float(default_speed_sps))
        self.step_high_us = max(1, int(step_high_us))
        self.dir_setup_s = max(0.0, float(dir_setup_s))
        self.step_device = None
        self.dir_device = None
        self.en_device = None
        self.position_steps = 0
        self.lock = threading.Lock()
        self.stop_event = threading.Event()

        if self.mock:
            self.node.get_logger().warning("Stepper lift mock mode enabled")
            return

        from gpiozero import DigitalOutputDevice

        self.step_device = DigitalOutputDevice(step_pin, initial_value=False)
        self.dir_device = DigitalOutputDevice(dir_pin, initial_value=False)
        self.en_device = DigitalOutputDevice(en_pin, initial_value=True)
        self.node.get_logger().info(f"stepper ready STEP=GPIO{step_pin} DIR=GPIO{dir_pin} EN=GPIO{en_pin}")

    @property
    def hardware_ready(self) -> bool:
        return self.mock or (
            self.step_device is not None and self.dir_device is not None and self.en_device is not None
        )

    def request_stop(self) -> None:
        self.stop_event.set()

    def zero(self) -> None:
        with self.lock:
            self.position_steps = 0

    def run_steps(
        self,
        *,
        steps: int,
        direction: int,
        speed_sps: float,
        feedback_cb: Callable[[int, int], None] | None = None,
        cancel_cb: Callable[[], bool] | None = None,
    ) -> LiftRunResult:
        steps = max(0, int(steps))
        direction_sign = 1 if direction >= 0 else -1
        speed = float(speed_sps) if speed_sps > 0.0 else self.default_speed_sps
        speed = max(1.0, speed)

        with self.lock:
            start_position = self.position_steps
            if steps <= 0:
                return LiftRunResult(True, "steps=0", start_position, start_position, 0)
            if not self.hardware_ready:
                return LiftRunResult(False, "stepper GPIO unavailable", start_position, start_position, 0)

            self.stop_event.clear()
            interval_us = int(1_000_000.0 / speed)
            interval_us = max(interval_us, self.step_high_us + 50)
            remaining = steps

            if not self.mock:
                if direction_sign > 0:
                    self.dir_device.on()
                else:
                    self.dir_device.off()
                self.en_device.off()
                time.sleep(self.dir_setup_s)

            self.node.get_logger().info(
                f"stepper start steps={steps} direction={direction_sign} speed={speed:.1f} steps/s"
            )
            try:
                for step_index in range(steps):
                    if self.stop_event.is_set() or (cancel_cb is not None and cancel_cb()):
                        end_position = self.position_steps
                        return LiftRunResult(
                            False,
                            "canceled",
                            start_position,
                            end_position,
                            end_position - start_position,
                            canceled=True,
                        )

                    if not self.mock:
                        self.step_device.on()
                        time.sleep(self.step_high_us / 1_000_000.0)
                        self.step_device.off()
                    self.position_steps += direction_sign
                    remaining = steps - step_index - 1

                    if feedback_cb is not None and (remaining == 0 or step_index % 10 == 0):
                        feedback_cb(remaining, self.position_steps)

                    if self.mock:
                        time.sleep(min(0.001, 1.0 / speed))
                    else:
                        time.sleep(max((interval_us - self.step_high_us) / 1_000_000.0, 0.0))
            finally:
                if not self.mock:
                    self.step_device.off()
                    self.en_device.on()

            end_position = self.position_steps
            self.node.get_logger().info(
                f"stepper completed steps={steps} direction={direction_sign} end_position={end_position}"
            )
            return LiftRunResult(True, "completed", start_position, end_position, end_position - start_position)

    def close(self) -> None:
        self.request_stop()
        for device, off_first in (
            (self.step_device, True),
            (self.dir_device, True),
            (self.en_device, False),
        ):
            if device is None:
                continue
            try:
                if off_first:
                    device.off()
                else:
                    device.on()
            except Exception:
                pass
            try:
                device.close()
            except Exception:
                pass
        self.step_device = None
        self.dir_device = None
        self.en_device = None


class GpioOutputsNode(Node):
    def __init__(self) -> None:
        super().__init__("gpio_outputs")

        mock_gpio = bool(self.declare_parameter("mock_gpio", False).value)
        buzzer_pin = int(self.declare_parameter("buzzer_pin", DEFAULT_BUZZER_PIN).value)
        buzzer_active_high = bool(self.declare_parameter("buzzer_active_high", True).value)
        traffic_active_high = bool(self.declare_parameter("traffic_active_high", True).value)
        traffic_red_pin = int(self.declare_parameter("traffic_red_pin", TRAFFIC_RED_LED_PIN).value)
        traffic_yellow_pin = int(self.declare_parameter("traffic_yellow_pin", TRAFFIC_YELLOW_LED_PIN).value)
        traffic_green_pin = int(self.declare_parameter("traffic_green_pin", TRAFFIC_GREEN_LED_PIN).value)

        step_pin = int(self.declare_parameter("step_pin", STEPPER_STEP_PIN).value)
        dir_pin = int(self.declare_parameter("dir_pin", STEPPER_DIR_PIN).value)
        en_pin = int(self.declare_parameter("en_pin", STEPPER_EN_PIN).value)
        self.default_lift_steps = int(self.declare_parameter("default_lift_steps", STEPPER_DEFAULT_STEPS).value)
        self.default_stepper_speed_sps = float(
            self.declare_parameter("default_stepper_speed_sps", STEPPER_SPEED_SPS).value
        )
        self.up_direction = int(self.declare_parameter("up_direction", STEPPER_UP_DIR).value)
        self.down_direction = int(self.declare_parameter("down_direction", STEPPER_DOWN_DIR).value)

        self.buzzer = OptionalOutput(
            pin=buzzer_pin,
            active_high=buzzer_active_high,
            mock=mock_gpio,
            node=self,
            label="buzzer",
        )
        self.traffic_red = OptionalOutput(
            pin=traffic_red_pin,
            active_high=traffic_active_high,
            mock=mock_gpio,
            node=self,
            label="traffic red",
        )
        self.traffic_yellow = OptionalOutput(
            pin=traffic_yellow_pin,
            active_high=traffic_active_high,
            mock=mock_gpio,
            node=self,
            label="traffic yellow",
        )
        self.traffic_green = OptionalOutput(
            pin=traffic_green_pin,
            active_high=traffic_active_high,
            mock=mock_gpio,
            node=self,
            label="traffic green",
        )
        self.stepper = StepperLift(
            step_pin=step_pin,
            dir_pin=dir_pin,
            en_pin=en_pin,
            default_speed_sps=self.default_stepper_speed_sps,
            step_high_us=STEPPER_STEP_HIGH_US,
            dir_setup_s=STEPPER_DIR_SETUP_S,
            mock=mock_gpio,
            node=self,
        )

        self.create_service(SetBool, "gpio/set_buzzer", self._handle_set_buzzer)
        self.create_service(SetTrafficLight, "gpio/set_traffic_light", self._handle_set_traffic_light)
        self.create_service(Trigger, "gpio/all_off", self._handle_all_off)
        self.create_service(LiftMoveSteps, "lift/move_steps", self._handle_lift_move_steps)
        self.create_service(Trigger, "lift/stop", self._handle_lift_stop)
        self.create_service(Trigger, "lift/zero", self._handle_lift_zero)
        self.action_server = ActionServer(
            self,
            LiftMove,
            "lift/move",
            execute_callback=self._execute_lift_action,
            goal_callback=self._handle_lift_goal,
            cancel_callback=self._handle_lift_cancel,
        )

        self.get_logger().info("GPIO outputs node ready")

    def _handle_set_buzzer(self, request: SetBool.Request, response: SetBool.Response) -> SetBool.Response:
        self.buzzer.set(bool(request.data))
        response.success = True
        response.message = "buzzer on" if request.data else "buzzer off"
        return response

    def _handle_set_traffic_light(
        self,
        request: SetTrafficLight.Request,
        response: SetTrafficLight.Response,
    ) -> SetTrafficLight.Response:
        self.traffic_red.set(bool(request.red))
        self.traffic_yellow.set(bool(request.yellow))
        self.traffic_green.set(bool(request.green))
        response.ok = True
        response.message = f"traffic red={request.red} yellow={request.yellow} green={request.green}"
        return response

    def _handle_all_off(self, _request: Trigger.Request, response: Trigger.Response) -> Trigger.Response:
        self.buzzer.set(False)
        self.traffic_red.set(False)
        self.traffic_yellow.set(False)
        self.traffic_green.set(False)
        response.success = True
        response.message = "outputs off"
        return response

    def _handle_lift_stop(self, _request: Trigger.Request, response: Trigger.Response) -> Trigger.Response:
        self.stepper.request_stop()
        response.success = True
        response.message = "lift stop requested"
        return response

    def _handle_lift_zero(self, _request: Trigger.Request, response: Trigger.Response) -> Trigger.Response:
        self.stepper.zero()
        response.success = True
        response.message = "lift position zeroed"
        return response

    def _handle_lift_move_steps(
        self,
        request: LiftMoveSteps.Request,
        response: LiftMoveSteps.Response,
    ) -> LiftMoveSteps.Response:
        result = self.stepper.run_steps(
            steps=request.steps,
            direction=request.direction,
            speed_sps=request.speed_sps,
        )
        response.ok = result.ok
        response.message = result.message
        response.start_position_steps = result.start_position_steps
        response.end_position_steps = result.end_position_steps
        response.delta_steps = result.delta_steps
        return response

    def _handle_lift_goal(self, goal_request: LiftMove.Goal) -> GoalResponse:
        if goal_request.steps < 0:
            self.get_logger().warning("rejecting lift goal with negative steps")
            return GoalResponse.REJECT
        return GoalResponse.ACCEPT

    def _handle_lift_cancel(self, _goal_handle) -> CancelResponse:
        self.stepper.request_stop()
        return CancelResponse.ACCEPT

    def _execute_lift_action(self, goal_handle) -> LiftMove.Result:
        goal = goal_handle.request

        def publish_feedback(remaining_steps: int, current_position_steps: int) -> None:
            feedback = LiftMove.Feedback()
            feedback.remaining_steps = int(remaining_steps)
            feedback.current_position_steps = int(current_position_steps)
            goal_handle.publish_feedback(feedback)

        result_data = self.stepper.run_steps(
            steps=goal.steps,
            direction=goal.direction,
            speed_sps=goal.speed_sps,
            feedback_cb=publish_feedback,
            cancel_cb=lambda: goal_handle.is_cancel_requested,
        )

        result = LiftMove.Result()
        result.ok = result_data.ok
        result.message = result_data.message
        result.start_position_steps = result_data.start_position_steps
        result.end_position_steps = result_data.end_position_steps
        result.delta_steps = result_data.delta_steps

        if result_data.canceled:
            goal_handle.canceled()
        elif result_data.ok:
            goal_handle.succeed()
        else:
            goal_handle.abort()
        return result

    def destroy_node(self) -> bool:
        self.action_server.destroy()
        self.stepper.close()
        self.buzzer.close()
        self.traffic_red.close()
        self.traffic_yellow.close()
        self.traffic_green.close()
        return super().destroy_node()


def main() -> None:
    rclpy.init()
    node = GpioOutputsNode()
    executor = MultiThreadedExecutor()
    executor.add_node(node)
    try:
        executor.spin()
    finally:
        executor.shutdown()
        node.destroy_node()
        rclpy.shutdown()


if __name__ == "__main__":
    main()
