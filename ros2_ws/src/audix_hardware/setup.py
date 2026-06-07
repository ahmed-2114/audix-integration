from setuptools import setup

package_name = "audix_hardware"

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
    description="Raspberry Pi GPIO hardware nodes for the Audix robot.",
    license="MIT",
    entry_points={
        "console_scripts": [
            "gpio_outputs_node = audix_hardware.gpio_outputs_node:main",
            "ir_gpio_node = audix_hardware.ir_gpio_node:main",
        ],
    },
)
