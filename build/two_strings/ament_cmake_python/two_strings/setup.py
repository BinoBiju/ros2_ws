from setuptools import find_packages
from setuptools import setup

setup(
    name='two_strings',
    version='0.0.0',
    packages=find_packages(
        include=('two_strings', 'two_strings.*')),
)
