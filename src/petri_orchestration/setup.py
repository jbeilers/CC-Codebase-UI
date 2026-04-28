from setuptools import find_packages, setup

package_name = 'petri_orchestration'

setup(
    name=package_name,
    version='0.1.0',
    packages=find_packages(exclude=['test']),
    data_files=[
        ('share/ament_index/resource_index/packages', ['resource/' + package_name]),
        ('share/' + package_name, ['package.xml']),
    ],
    install_requires=['setuptools'],
    zip_safe=True,
    maintainer='CC Team',
    maintainer_email='todo@example.com',
    description='High-level transfer orchestration for petri dish robot',
    license='MIT',
    tests_require=['pytest'],
    entry_points={
        'console_scripts': [
            'orchestration_node = petri_orchestration.orchestration_node:main',
        ],
    },
)
