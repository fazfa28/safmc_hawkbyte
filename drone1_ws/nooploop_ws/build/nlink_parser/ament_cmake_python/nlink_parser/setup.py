from setuptools import find_packages
from setuptools import setup

setup(
    name='nlink_parser',
    version='2.1.0',
    packages=find_packages(
        include=('nlink_parser', 'nlink_parser.*')),
)
