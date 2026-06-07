# Audix ROS 2 Migration TODO

This is the step-by-step test plan for moving from the working `pi_master.py` + `esp_correct_pid_pi.ino` setup into ROS 2 Jazzy.

The current rule is:

```text
Keep the ESP UART protocol unchanged.
Keep vision isolated.
Prove hardware behavior first.
Then test teleop, path, IR train, and avoidance modes.
```

## Package Layout

```text
ros2_ws/src/
  audix_interfaces/
    msg/       shared typed data
    srv/       quick request/response commands
    action/    long-running commands with feedback/cancel

  audix_robot/
    ESP UART bridge node
    Converts ROS services/topics to the existing ESP JSON commands.

  audix_hardware/
    Raspberry Pi GPIO nodes.
    IR sensors, buzzer, traffic LEDs, stepper/lift.

  audix_bringup/
    Launch files that start the real robot nodes together.

  audix_test_tools/
    Small ROS test clients for movement, lift, GPIO, and migration checks.

  audix_mission/
    Safety, terminal move, teleop, path, IR train, and avoidance nodes.
    Keep this separate from hardware drivers.
```

Vision stays out of this migration pass. Later it can become `audix_perception` or similar.

## Current Hardware Assumptions

These are copied from the working Pi and ESP files.

| Hardware | Current setting |
|---|---|
| ROS distro | Jazzy |
| ESP port | `/dev/ttyAMA0` |
| ESP baud | `115200` |
| ESP firmware | `current files/esp_correct_pid_pi.ino` |
| ESP protocol | Existing UART JSON/text commands |
| IR logic | Existing baseline logic |
| IR pins | `front_left=23`, `front=24`, `front_right=25`, `right=17`, `back=27`, `left=22` |
| Stepper pins | `STEP=6`, `DIR=13`, `EN=5` |
| Stepper up direction | `1` |
| Stepper down direction | `-1` |
| Stepper default | `200` steps at `275 steps/s` |
| Buzzer | `GPIO19`, active high |
| Traffic LEDs | green `GPIO16`, yellow `GPIO20`, red `GPIO21` |

## Migration Order

### 1. Build And Start The Base Workspace

Goal:

- Make sure packages build.
- Start the ESP bridge and Pi GPIO nodes.
- Do not test autonomy yet.

Expected nodes:

```text
/audix/esp_uart_bridge
/audix/ir_gpio
/audix/gpio_outputs
```

Bringup command:

```bash
cd ros2_ws
source /opt/ros/jazzy/setup.bash
colcon build --symlink-install
source install/setup.bash
ros2 launch audix_bringup audix_base.launch.py
```

Recommended single launch entry point:

```bash
ros2 launch audix_bringup audix.launch.py mode:=base
```

### 2. ESP Communication Test

Goal:

- Confirm the Pi can talk to the ESP without changing firmware.

Test:

```bash
ros2 service call /audix/esp/ping std_srvs/srv/Trigger {}
ros2 service call /audix/esp/init_imu std_srvs/srv/Trigger {}
ros2 service call /audix/esp/reset_odom std_srvs/srv/Trigger {}
ros2 topic echo /audix/esp/telemetry
ros2 topic echo /audix/odom
```

Pass condition:

- Ping succeeds.
- Telemetry streams.
- `/audix/odom` exists and updates during movement.

### 3. Movement Distance And Direction Test

Goal:

- Confirm ROS `/audix/move` produces the same motion behavior as `pi_master.py`.

Test these one at a time:

```bash
ros2 service call /audix/move audix_interfaces/srv/Move "{angle_deg: 0.0, distance_m: 0.20, heading_deg: 0.0, timeout_s: 10.0, wait_for_done: true}"
ros2 service call /audix/move audix_interfaces/srv/Move "{angle_deg: 180.0, distance_m: 0.20, heading_deg: 0.0, timeout_s: 10.0, wait_for_done: true}"
ros2 service call /audix/move audix_interfaces/srv/Move "{angle_deg: -90.0, distance_m: 0.20, heading_deg: 0.0, timeout_s: 10.0, wait_for_done: true}"
ros2 service call /audix/move audix_interfaces/srv/Move "{angle_deg: 90.0, distance_m: 0.20, heading_deg: 0.0, timeout_s: 10.0, wait_for_done: true}"
```

Expected directions:

| Angle | Expected movement |
|---|---|
| `0` | forward |
| `180` | backward |
| `-90` | right |
| `90` | left |

Pass condition:

- Direction is correct.
- Distance is close enough to the known behavior from the current Pi/ESP files.
- `done.forward_cm`, `done.strafe_cm`, and `/audix/odom` make sense.

### 4. IR Sensor Test

Goal:

- Confirm each physical IR sensor maps to the correct ROS field.

Test:

```bash
ros2 topic echo /audix/ir/state
```

Block each sensor by hand:

| Physical sensor | Expected field |
|---|---|
| front-left | `front_left: true` |
| front | `front: true` |
| front-right | `front_right: true` |
| right | `right: true` |
| back | `back: true` |
| left | `left: true` |

Pass condition:

- Each sensor appears under the correct name.
- `active[]` contains the same active sensor name.

### 5. Buzzer And Traffic LED Test

Goal:

- Confirm Pi GPIO outputs work in ROS.

Test buzzer:

```bash
ros2 service call /audix/gpio/set_buzzer std_srvs/srv/SetBool "{data: true}"
ros2 service call /audix/gpio/set_buzzer std_srvs/srv/SetBool "{data: false}"
```

Test traffic LEDs:

```bash
ros2 service call /audix/gpio/set_traffic_light audix_interfaces/srv/SetTrafficLight "{red: true, yellow: false, green: false}"
ros2 service call /audix/gpio/set_traffic_light audix_interfaces/srv/SetTrafficLight "{red: false, yellow: true, green: false}"
ros2 service call /audix/gpio/set_traffic_light audix_interfaces/srv/SetTrafficLight "{red: false, yellow: false, green: true}"
ros2 service call /audix/gpio/set_traffic_light audix_interfaces/srv/SetTrafficLight "{red: false, yellow: false, green: false}"
```

Pass condition:

- Buzzer and each LED respond exactly as wired in `pi_master.py`.

### 6. Stepper/Lift Test

Goal:

- Confirm step count and direction match the working Pi file.

Test up:

```bash
ros2 service call /audix/lift/move_steps audix_interfaces/srv/LiftMoveSteps "{steps: 200, direction: 1, speed_sps: 275.0}"
```

Test down:

```bash
ros2 service call /audix/lift/move_steps audix_interfaces/srv/LiftMoveSteps "{steps: 200, direction: -1, speed_sps: 275.0}"
```

Pass condition:

- Direction `1` moves up.
- Direction `-1` moves down.
- The movement amount matches the old script.

### 7. IR Safety Test For Non-Avoidance Modes

Goal:

- In manual move/teleop/path-builder style modes, any active IR should stop the base and turn the buzzer on.

Test:

- Start the optional IR safety node.
- Command a slow movement.
- Trigger any IR sensor.

Command:

```bash
ros2 launch audix_bringup audix.launch.py mode:=safety
```

Pass condition:

- `/audix/esp/stop` is called.
- Buzzer turns on.
- Buzzer turns off after the IR clears.

### 8. Teleop Mode

Goal:

- Recreate manual driving before path and avoidance.

First target:

- Use `/audix/twist` for short body RPM commands.
- Stop on IR through the IR safety node.

Command:

```bash
ros2 launch audix_bringup audix.launch.py mode:=teleop teleop_rpm:=25.0
```

Pass condition:

- Forward/back/left/right/turn jogs work.
- Stop is reliable.
- IR safety interrupts teleop.

### 9. Path Mode

Goal:

- Port the `pi_master.py` path mode after base movement and IR safety are proven.

Command:

```bash
ros2 launch audix_bringup audix.launch.py mode:=path path_waypoints:='F:20;R:20;B:10;L:20'
```

Pass condition:

- Sequential waypoints call `/audix/move`.
- IR stop behavior is predictable.
- Failures are easy to locate: bridge, IR, safety, or path node.

### 10. Simple Avoidance / Mission Mode

Goal:

- Test the first ROS avoidance mission after hardware, movement, lift, teleop, and path are proven.

Required behavior:

- Static vs dynamic obstacle logic:
  - stop on front obstacle.
  - wait.
  - read IR again.
  - if cleared, continue.
  - if still blocked, run static avoidance.

Pass condition:

- Avoidance decisions are visible through `/audix/mission/event` and logs.
- Movement still goes through `/audix/move`.
- GPIO still goes through `audix_hardware`.

Commands:

```bash
ros2 launch audix_bringup audix.launch.py mode:=ir_train
ros2 launch audix_bringup audix.launch.py mode:=avoidance goal_distance_m:=1.20 front_dynamic_hold_s:=3.0
```

## RViz And TF

Do this after hardware migration is stable.

Minimum now:

- Publish `odom -> base_link`.
- Echo `/audix/odom`.

Later, when the real URDF is provided:

- Add `audix_description`.
- Add robot model launch.
- Add RViz config that shows live real robot pose from odometry, not simulated pose.

## Vision

Ignore for this phase.

Later:

- Add camera topic.
- Add vision node.
- Feed detections to GUI/mission logic.
- Keep it separate from the base hardware migration.
