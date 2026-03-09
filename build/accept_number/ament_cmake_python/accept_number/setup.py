from setuptools import find_packages
from setuptools import setup

setup(
    name='accept_number',
    version='0.0.0',
    packages=find_packages(
        include=('accept_number', 'accept_number.*')),
)
