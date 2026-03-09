from setuptools import find_packages
from setuptools import setup

setup(
    name='string_message',
    version='0.0.0',
    packages=find_packages(
        include=('string_message', 'string_message.*')),
)
