from setuptools import find_packages
from setuptools import setup

setup(
    name='concatenate_interfaces',
    version='0.0.0',
    packages=find_packages(
        include=('concatenate_interfaces', 'concatenate_interfaces.*')),
)
