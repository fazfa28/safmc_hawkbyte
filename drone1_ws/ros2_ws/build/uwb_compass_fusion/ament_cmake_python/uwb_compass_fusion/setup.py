from setuptools import find_packages
from setuptools import setup

setup(
    name='uwb_compass_fusion',
    version='1.0.0',
    packages=find_packages(
        include=('uwb_compass_fusion', 'uwb_compass_fusion.*')),
)
