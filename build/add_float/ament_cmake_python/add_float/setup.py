from setuptools import find_packages
from setuptools import setup

setup(
    name='add_float',
    version='0.0.0',
    packages=find_packages(
        include=('add_float', 'add_float.*')),
)
