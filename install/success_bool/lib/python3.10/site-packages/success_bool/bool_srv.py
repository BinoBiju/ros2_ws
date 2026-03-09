import rclpy
from rclpy.node import Node
from rclpy.parameter import Parameter
from std_srvs.srv import SetBool

class MotorServer(Node):

    def __init__(self):   # FIXED
        super().__init__("motor_server")
        self.srv = self.create_service(SetBool, 'enable_motors', self.callback)
        self.declare_parameter('motor_state', False)
        self.get_logger().info('Motor service ready, waiting for service...')

    def callback(self, request, response):

        if request.data:
            self.get_logger().info('Turning ON the motors')
            response.success = True
            response.message = 'Motors turned ON successfully'
            self.set_parameters([
                Parameter('motor_state', Parameter.Type.BOOL, True)
            ])
        else:
            self.get_logger().info('Turning OFF the motors')
            response.success = True
            response.message = 'Motors turned OFF successfully'
            self.set_parameters([
                Parameter('motor_state', Parameter.Type.BOOL, False)
            ])

        return response


def main(args=None):
    rclpy.init(args=args)
    server = MotorServer()
    rclpy.spin(server)
    rclpy.shutdown()


if __name__ == "__main__":  # FIXED
    main()

