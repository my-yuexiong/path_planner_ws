from setuptools import find_packages, setup

package_name = 'rl_controller_pkg'

setup(
    name=package_name,
    version='0.0.0',
    packages=find_packages(exclude=['test']),
    data_files=[
        ('share/ament_index/resource_index/packages',
            ['resource/' + package_name]),
        ('share/' + package_name, ['package.xml']),
        ('share/' + package_name + '/launch', ['launch/rl_controller.launch.py']),
    ],
    package_data={
        package_name: [
            'model/*.zip'
        ],
    },
    include_package_data=True,
    install_requires=['setuptools'],
    zip_safe=True,
    maintainer='yx',
    maintainer_email='2352514181@qq.com',
    description='RL controller for robot',
    license='Apache-2.0',
    extras_require={
        'test': [
            'pytest',
        ],
    },
    entry_points={
        'console_scripts': [
            'rl_controller = rl_controller_pkg.rl_controller_node:main',
        ],
    },
)

