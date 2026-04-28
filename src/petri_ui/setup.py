from setuptools import find_packages, setup

package_name = 'petri_ui'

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
    description='PyQt5 testing UI for the petri dish transfer robot',
    license='MIT',
    tests_require=['pytest'],
    entry_points={
        'console_scripts': [
            'ui_node = petri_ui.ui_node:main',
        ],
    },
)
