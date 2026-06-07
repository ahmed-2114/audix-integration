from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument
from launch.conditions import IfCondition
from launch.substitutions import LaunchConfiguration, PythonExpression
from launch_ros.actions import Node
from launch_ros.parameter_descriptions import ParameterValue


def mode_is(mode, expected):
    return IfCondition(PythonExpression(["'", mode, "' == '", expected, "'"]))


def safety_enabled(mode, explicit_flag):
    return IfCondition(
        PythonExpression(
            [
                "'",
                explicit_flag,
                "' == 'true' or '",
                mode,
                "' in ['safety', 'move', 'move_check_safe', 'teleop', 'path']",
            ]
        )
    )


def generate_launch_description():
    namespace = LaunchConfiguration("namespace")
    mode = LaunchConfiguration("mode")
    port = LaunchConfiguration("port")
    baud = LaunchConfiguration("baud")
    mock_ir = LaunchConfiguration("mock_ir")
    mock_gpio = LaunchConfiguration("mock_gpio")
    ir_enabled = LaunchConfiguration("ir_enabled")
    ir_logic = LaunchConfiguration("ir_logic")
    ir_pull_up = LaunchConfiguration("ir_pull_up")
    init_imu_on_start = LaunchConfiguration("init_imu_on_start")
    reset_odom_on_start = LaunchConfiguration("reset_odom_on_start")
    reset_encoders_on_start = LaunchConfiguration("reset_encoders_on_start")
    publish_tf = LaunchConfiguration("publish_tf")
    start_ir_safety = LaunchConfiguration("start_ir_safety")
    move_distance_m = LaunchConfiguration("move_distance_m")
    move_timeout_s = LaunchConfiguration("move_timeout_s")
    lift_steps = LaunchConfiguration("lift_steps")
    lift_speed_sps = LaunchConfiguration("lift_speed_sps")
    path_waypoints = LaunchConfiguration("path_waypoints")
    path_interactive = LaunchConfiguration("path_interactive")
    teleop_rpm = LaunchConfiguration("teleop_rpm")
    teleop_turn_rpm = LaunchConfiguration("teleop_turn_rpm")
    teleop_twist_timeout_s = LaunchConfiguration("teleop_twist_timeout_s")
    goal_distance_m = LaunchConfiguration("goal_distance_m")
    front_dynamic_hold_s = LaunchConfiguration("front_dynamic_hold_s")

    common_base_nodes = [
        Node(
            package="audix_robot",
            executable="esp_uart_bridge_node",
            name="esp_uart_bridge",
            namespace=namespace,
            output="screen",
            parameters=[
                {
                    "port": port,
                    "baud": ParameterValue(baud, value_type=int),
                    "ir_enabled": False,
                    "init_imu_on_start": ParameterValue(init_imu_on_start, value_type=bool),
                    "reset_odom_on_start": ParameterValue(reset_odom_on_start, value_type=bool),
                    "reset_encoders_on_start": ParameterValue(reset_encoders_on_start, value_type=bool),
                    "publish_tf": ParameterValue(publish_tf, value_type=bool),
                }
            ],
        ),
        Node(
            package="audix_hardware",
            executable="ir_gpio_node",
            name="ir_gpio",
            namespace=namespace,
            output="screen",
            condition=IfCondition(ir_enabled),
            parameters=[
                {
                    "mock_ir": ParameterValue(mock_ir, value_type=bool),
                    "ir_logic": ir_logic,
                    "ir_pull_up": ParameterValue(ir_pull_up, value_type=bool),
                }
            ],
        ),
        Node(
            package="audix_hardware",
            executable="gpio_outputs_node",
            name="gpio_outputs",
            namespace=namespace,
            output="screen",
            parameters=[
                {
                    "mock_gpio": ParameterValue(mock_gpio, value_type=bool),
                }
            ],
        ),
        Node(
            package="audix_mission",
            executable="ir_safety_node",
            name="ir_safety",
            namespace=namespace,
            output="screen",
            condition=safety_enabled(mode, start_ir_safety),
        ),
    ]

    mode_nodes = [
        Node(
            package="audix_mission",
            executable="ir_monitor_node",
            name="ir_monitor",
            output="screen",
            condition=mode_is(mode, "ir_monitor"),
        ),
        Node(
            package="audix_mission",
            executable="terminal_move_node",
            name="terminal_move",
            output="screen",
            condition=mode_is(mode, "move"),
            parameters=[
                {
                    "move_timeout_s": ParameterValue(move_timeout_s, value_type=float),
                }
            ],
        ),
        Node(
            package="audix_mission",
            executable="terminal_teleop_node",
            name="terminal_teleop",
            output="screen",
            condition=mode_is(mode, "teleop"),
            parameters=[
                {
                    "rpm": ParameterValue(teleop_rpm, value_type=float),
                    "turn_rpm": ParameterValue(teleop_turn_rpm, value_type=float),
                    "twist_timeout_s": ParameterValue(teleop_twist_timeout_s, value_type=float),
                    "lift_steps": ParameterValue(lift_steps, value_type=int),
                    "lift_speed_sps": ParameterValue(lift_speed_sps, value_type=float),
                }
            ],
        ),
        Node(
            package="audix_mission",
            executable="path_runner_node",
            name="path_runner",
            output="screen",
            condition=mode_is(mode, "path"),
            parameters=[
                {
                    "path_waypoints": path_waypoints,
                    "interactive": ParameterValue(path_interactive, value_type=bool),
                    "move_timeout_s": ParameterValue(move_timeout_s, value_type=float),
                }
            ],
        ),
        Node(
            package="audix_mission",
            executable="avoidance_mission_node",
            name="avoidance_mission",
            output="screen",
            condition=mode_is(mode, "avoidance"),
            parameters=[
                {
                    "mission_mode": "mission",
                    "goal_distance_m": ParameterValue(goal_distance_m, value_type=float),
                    "move_timeout_s": ParameterValue(move_timeout_s, value_type=float),
                    "front_dynamic_hold_s": ParameterValue(front_dynamic_hold_s, value_type=float),
                    "lift_steps": ParameterValue(lift_steps, value_type=int),
                    "lift_speed_sps": ParameterValue(lift_speed_sps, value_type=float),
                }
            ],
        ),
        Node(
            package="audix_mission",
            executable="avoidance_mission_node",
            name="ir_train",
            output="screen",
            condition=mode_is(mode, "ir_train"),
            parameters=[
                {
                    "mission_mode": "train",
                    "move_timeout_s": ParameterValue(move_timeout_s, value_type=float),
                    "front_dynamic_hold_s": ParameterValue(front_dynamic_hold_s, value_type=float),
                }
            ],
        ),
        Node(
            package="audix_test_tools",
            executable="move_cardinal_check",
            name="move_cardinal_check",
            output="screen",
            condition=mode_is(mode, "move_check"),
            arguments=[
                "--distance-m",
                move_distance_m,
                "--timeout-s",
                move_timeout_s,
            ],
        ),
        Node(
            package="audix_test_tools",
            executable="move_cardinal_check",
            name="move_cardinal_check",
            output="screen",
            condition=mode_is(mode, "move_check_safe"),
            arguments=[
                "--distance-m",
                move_distance_m,
                "--timeout-s",
                move_timeout_s,
            ],
        ),
        Node(
            package="audix_test_tools",
            executable="gpio_lift_check",
            name="gpio_lift_check",
            output="screen",
            condition=mode_is(mode, "gpio_lift_check"),
            arguments=[
                "--steps",
                lift_steps,
                "--speed-sps",
                lift_speed_sps,
            ],
        ),
    ]

    return LaunchDescription(
        [
            DeclareLaunchArgument("namespace", default_value="audix"),
            DeclareLaunchArgument(
                "mode",
                default_value="base",
                description=(
                    "base, safety, ir_monitor, move, teleop, path, avoidance, ir_train, "
                    "move_check, move_check_safe, gpio_lift_check."
                ),
            ),
            DeclareLaunchArgument("port", default_value="/dev/ttyAMA0"),
            DeclareLaunchArgument("baud", default_value="115200"),
            DeclareLaunchArgument("mock_ir", default_value="false"),
            DeclareLaunchArgument("mock_gpio", default_value="false"),
            DeclareLaunchArgument("ir_enabled", default_value="true"),
            DeclareLaunchArgument("ir_logic", default_value="baseline"),
            DeclareLaunchArgument("ir_pull_up", default_value="true"),
            DeclareLaunchArgument("init_imu_on_start", default_value="true"),
            DeclareLaunchArgument("reset_odom_on_start", default_value="true"),
            DeclareLaunchArgument("reset_encoders_on_start", default_value="false"),
            DeclareLaunchArgument("publish_tf", default_value="true"),
            DeclareLaunchArgument("start_ir_safety", default_value="false"),
            DeclareLaunchArgument("move_distance_m", default_value="0.20"),
            DeclareLaunchArgument("move_timeout_s", default_value="10.0"),
            DeclareLaunchArgument("lift_steps", default_value="200"),
            DeclareLaunchArgument("lift_speed_sps", default_value="275.0"),
            DeclareLaunchArgument("path_waypoints", default_value=""),
            DeclareLaunchArgument("path_interactive", default_value="false"),
            DeclareLaunchArgument("teleop_rpm", default_value="25.0"),
            DeclareLaunchArgument("teleop_turn_rpm", default_value="18.0"),
            DeclareLaunchArgument("teleop_twist_timeout_s", default_value="0.30"),
            DeclareLaunchArgument("goal_distance_m", default_value="1.20"),
            DeclareLaunchArgument("front_dynamic_hold_s", default_value="3.0"),
            *common_base_nodes,
            *mode_nodes,
        ]
    )
