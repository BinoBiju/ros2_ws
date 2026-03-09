from setuptools import find_packages
from setuptools import setup

setup(
    name='array_number',
    version='0.0.0',
    packages=find_packages(
        include=('array_number', 'array_number.*')),
)
