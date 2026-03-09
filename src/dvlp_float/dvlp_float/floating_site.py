import rclpy
from rclpy.node import Node
from add_float.srv import FloatInts  # Import the custom service

class MultiplyIntFloatServer(Node):
    def __init__(self):
        super().__init__('multiply_int_float_server')
        self.create_service(FloatInts, 'multiply_int_float', self.callback)
        self.get_logger().info('MultiplyIntFloat service server is ready.')

    def callback(self, request, response):
        # Perform multiplication of int and float
        response.result = request.a * request.b
        self.get_logger().info(f"Request: {request.a} * {request.b} = {response.result}")
        return response

def main(args=None):
    rclpy.init(args=args)
    node = MultiplyIntFloatServer()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()

if __name__ == '__main__':
    main()

