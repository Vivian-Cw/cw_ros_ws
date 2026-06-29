cmake_minimum_required(VERSION 3.8)
project(cw_pkg)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

find_package(ament_cmake REQUIRED)
find_package(action_msgs REQUIRED)
find_package(builtin_interfaces REQUIRED)
find_package(geometry_msgs REQUIRED)
find_package(rosidl_default_generators REQUIRED)
find_package(std_msgs REQUIRED)

rosidl_generate_interfaces(${PROJECT_NAME}
  "msg/Student.msg"
  "srv/AddTwoInts.srv"
  "action/CountUntil.action"
  DEPENDENCIES action_msgs builtin_interfaces geometry_msgs std_msgs
)

install(PROGRAMS
  cw_pkg/action_client.py
  cw_pkg/action_server.py
  cw_pkg/service_client.py
  cw_pkg/service_server.py
  cw_pkg/student_publisher.py
  cw_pkg/student_subscriber.py
  DESTINATION lib/${PROJECT_NAME}
)

install(DIRECTORY launch
  DESTINATION share/${PROJECT_NAME}
)

ament_export_dependencies(rosidl_default_runtime)
ament_package()
