import rclpy
from rclpy.node import Node
from two_strings.srv import TwoStringed  # Replace `string_concat` with your package name

class ConcatServer(Node):
    def __init__(self):
        super().__init__('concat_server')
        self.srv = self.create_service(TwoStringed, 'concat_strings', self.callback)
        self.get_logger().info('Service concat_strings ready.')

    def callback(self, request, response):
        response.result = request.str1 + request.str2
        self.get_logger().info(f"Request received: '{request.str1}' + '{request.str2}' = '{response.result}'")
        return response


def main(args=None):
    rclpy.init(args=args)
    node = ConcatServer()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()


if __name__ == '__main__':
    main()

