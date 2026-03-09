from setuptools import find_packages
from setuptools import setup

setup(
    name='three_ints',
    version='0.0.0',
    packages=find_packages(
        include=('three_ints', 'three_ints.*')),
)
