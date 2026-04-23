from setuptools import find_packages
from setuptools import setup

setup(
    name='my_interfaces_pkg',
    version='0.0.0',
    packages=find_packages(
        include=('my_interfaces_pkg', 'my_interfaces_pkg.*')),
)
