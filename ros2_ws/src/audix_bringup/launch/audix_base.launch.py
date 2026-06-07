from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument
from launch.conditions import IfCondition
from launch.substitutions import LaunchConfiguration
from launch_ros.actions import Node
from launch_ros.parameter_descriptions import ParameterValue


def generate_launch_description():
    namespace = LaunchConfiguration("namespace")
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

    return LaunchDescription(
        [
            DeclareLaunchArgument("namespace", default_value="audix"),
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
                condition=IfCondition(start_ir_safety),
            ),
        ]
    )
