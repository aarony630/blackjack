from setuptools import find_packages
from setuptools import setup

setup(
    name='rosetta_interfaces',
    version='0.0.0',
    packages=find_packages(
        include=('rosetta_interfaces', 'rosetta_interfaces.*')),
)
