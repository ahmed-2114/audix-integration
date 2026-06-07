from setuptools import setup

package_name = "audix_test_tools"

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
    description="Small ROS 2 test clients for Audix migration checks.",
    license="MIT",
    entry_points={
        "console_scripts": [
            "gpio_lift_check = audix_test_tools.gpio_lift_check:main",
            "move_cardinal_check = audix_test_tools.move_cardinal_check:main",
        ],
    },
)
