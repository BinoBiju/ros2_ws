from setuptools import find_packages
from setuptools import setup

setup(
    name='combine_int',
    version='0.0.0',
    packages=find_packages(
        include=('combine_int', 'combine_int.*')),
)
