cmake_minimum_required(VERSION 3.8)
project(uwb_compass_fusion)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# Find dependencies
find_package(ament_cmake REQUIRED)
find_package(ament_cmake_python REQUIRED)
find_package(rclcpp REQUIRED)
find_package(std_srvs REQUIRED)
find_package(rclpy REQUIRED)
find_package(geometry_msgs REQUIRED)
find_package(sensor_msgs REQUIRED)
find_package(std_msgs REQUIRED)
find_package(nlink_parser REQUIRED)
find_package(tf2 REQUIRED)
find_package(tf2_geometry_msgs REQUIRED)

# C++ Fusion Node
add_executable(fusion_node src/fusion_node.cpp)
ament_target_dependencies(fusion_node
  rclcpp
  std_srvs
  geometry_msgs
  sensor_msgs
  std_msgs
  nlink_parser
  tf2
  tf2_geometry_msgs
)

# Install C++ executables
install(TARGETS
  fusion_node
  DESTINATION lib/${PROJECT_NAME}
)

# Install Python modules
ament_python_install_package(${PROJECT_NAME})

# Install Python executables
install(PROGRAMS
  uwb_compass_fusion/tfmini_node.py
  uwb_compass_fusion/compass_node.py
  DESTINATION lib/${PROJECT_NAME}
)

# Install launch files
install(DIRECTORY launch
  DESTINATION share/${PROJECT_NAME}
)

ament_package()
