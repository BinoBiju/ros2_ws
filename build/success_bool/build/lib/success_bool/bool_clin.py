import rclpy
from rclpy.node import Node
from std_srvs.srv import SetBool

class MotorClient(Node):

    def __init__(self):   # FIXED
        super().__init__("motor_client")
        self.cli = self.create_client(SetBool, 'enable_motors')

        while not self.cli.wait_for_service(timeout_sec=1.0):
            self.get_logger().info("Waiting for motor enable service...")

        self.declare_parameter('motor_state', True)
        self.request = SetBool.Request()

    def send_request(self):
        state = self.get_parameter('motor_state').get_parameter_value().bool_value
        self.request.data = state

        future = self.cli.call_async(self.request)
        rclpy.spin_until_future_complete(self, future)

        if future.result():
            response = future.result()
            self.get_logger().info(f'Request: {state}')
            self.get_logger().info(f'Success: {response.success}, Message: {response.message}')
        else:
            self.get_logger().error('Service call failed.')


def main(args=None):
    rclpy.init(args=args)
    client = MotorClient()
    client.send_request()   # FIXED
    rclpy.shutdown()


if __name__ == "__main__":   # FIXED
    main()

