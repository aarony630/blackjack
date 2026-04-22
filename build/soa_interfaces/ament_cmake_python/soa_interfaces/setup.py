from setuptools import find_packages
from setuptools import setup

setup(
    name='soa_interfaces',
    version='0.0.0',
    packages=find_packages(
        include=('soa_interfaces', 'soa_interfaces.*')),
)
