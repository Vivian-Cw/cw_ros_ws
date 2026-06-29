from setuptools import find_packages
from setuptools import setup

setup(
    name='cw_pkg',
    version='0.0.1',
    packages=find_packages(
        include=('cw_pkg', 'cw_pkg.*')),
)
