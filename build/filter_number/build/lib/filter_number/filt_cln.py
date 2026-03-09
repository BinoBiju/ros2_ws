import rclpy
from rclpy.node import Node
from array_number.srv import ArrayedNumber


class FilterEvensServer(Node):
    def __init__(self):
        super().__init__('filter_evens_server')
        self.srv = self.create_service(ArrayedNumber, 'filter_evens', self.filter_callback)
        self.get_logger().info('FilterEvens service ready.')

    def filter_callback(self, request, response):
        even_nums = [n for n in request.numbers if n % 2 == 0]
        response.even_numbers = even_nums
        self.get_logger().info(f"Received: {request.numbers} | Returning evens: {even_nums}")
        return response


def main(args=None):
    rclpy.init(args=args)
    node = FilterEvensServer()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()


if __name__ == '__main__':
    main()

