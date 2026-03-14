cmake_minimum_required(VERSION 3.8)
project(sercli)

find_package(ament_cmake REQUIRED)
find_package(sercli_interfaces REQUIRED)

install(
  PROGRAMS
  sercli/server_node.py
  DESTINATION lib/${PROJECT_NAME}
)

ament_package()