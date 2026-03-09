from setuptools import find_packages
from setuptools import setup

setup(
    name='product_number',
    version='0.0.0',
    packages=find_packages(
        include=('product_number', 'product_number.*')),
)
