from setuptools import setup

package_name = "audix_mission"

setup(
    name=package_name,
    version="0.1.0",
    packages=[package_name],
    data_files=[
        ("share/ament_index/resource_index/packages", [f"resource/{package_name}"]),
        (f"share/{package_name}", ["package.xml"]),
    ],
    install_requires=["setuptools"],
    zip_safe=True,
    maintainer="Audix Team",
    maintainer_email="audix@example.com",
    description="Mission and safety nodes for the Audix robot.",
    license="MIT",
    entry_points={
        "console_scripts": [
            "avoidance_mission_node = audix_mission.avoidance_mission_node:main",
            "ir_monitor_node = audix_mission.ir_monitor_node:main",
            "ir_safety_node = audix_mission.ir_safety_node:main",
            "path_runner_node = audix_mission.path_runner_node:main",
            "terminal_move_node = audix_mission.terminal_move_node:main",
            "terminal_teleop_node = audix_mission.terminal_teleop_node:main",
        ],
    },
)
