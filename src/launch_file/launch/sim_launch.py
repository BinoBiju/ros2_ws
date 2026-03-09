from launch import LaunchDescription
from launch_ros.actions import Node
def generate_launch_description():
	return LaunchDescription([
	Node(
	package='launch_file',
	executable='sim_pub',
	name='number_publisher',
	output='screen'
	),
	Node(
	package='launch_file',
	executable='sim_sub',
	name='number_subscriber',
	output='screen'
	)
	])
