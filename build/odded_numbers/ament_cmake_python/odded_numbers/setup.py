from setuptools import find_packages
from setuptools import setup

setup(
    name='odded_numbers',
    version='0.0.0',
    packages=find_packages(
        include=('odded_numbers', 'odded_numbers.*')),
)
