#!/usr/bin/env python3

import rclpy
from rclpy.node import Node
from sercli_interfaces.srv import Calc


class Server(Node):

    def __init__(self):
        super().__init__('server_node')

        self.srv = self.create_service(
            Calc,
            'calc',
            self.callback
        )

        self.get_logger().info("Service ready")

    def callback(self, request, response):

        if request.op == "+":
            response.result = request.a + request.b + request.c

        elif request.op == "*":
            response.result = request.a * request.b * request.c

        else:
            response.result = 0.0

        return response


def main(args=None):

    rclpy.init(args=args)

    node = Server()

    rclpy.spin(node)

    rclpy.shutdown()


if __name__ == "__main__":
    main()