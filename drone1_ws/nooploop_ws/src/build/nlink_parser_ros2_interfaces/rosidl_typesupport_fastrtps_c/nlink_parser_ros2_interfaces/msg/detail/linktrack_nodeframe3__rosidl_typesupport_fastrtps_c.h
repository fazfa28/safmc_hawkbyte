// generated from rosidl_typesupport_fastrtps_c/resource/idl__rosidl_typesupport_fastrtps_c.h.em
// with input from nlink_parser_ros2_interfaces:msg/LinktrackNodeframe3.idl
// generated code does not contain a copyright notice
#ifndef NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_NODEFRAME3__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
#define NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_NODEFRAME3__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_


#include <stddef.h>
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "nlink_parser_ros2_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_nodeframe3__struct.h"
#include "fastcdr/Cdr.h"

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_nlink_parser_ros2_interfaces
bool cdr_serialize_nlink_parser_ros2_interfaces__msg__LinktrackNodeframe3(
  const nlink_parser_ros2_interfaces__msg__LinktrackNodeframe3 * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_nlink_parser_ros2_interfaces
bool cdr_deserialize_nlink_parser_ros2_interfaces__msg__LinktrackNodeframe3(
  eprosima::fastcdr::Cdr &,
  nlink_parser_ros2_interfaces__msg__LinktrackNodeframe3 * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_nlink_parser_ros2_interfaces
size_t get_serialized_size_nlink_parser_ros2_interfaces__msg__LinktrackNodeframe3(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_nlink_parser_ros2_interfaces
size_t max_serialized_size_nlink_parser_ros2_interfaces__msg__LinktrackNodeframe3(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_nlink_parser_ros2_interfaces
bool cdr_serialize_key_nlink_parser_ros2_interfaces__msg__LinktrackNodeframe3(
  const nlink_parser_ros2_interfaces__msg__LinktrackNodeframe3 * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_nlink_parser_ros2_interfaces
size_t get_serialized_size_key_nlink_parser_ros2_interfaces__msg__LinktrackNodeframe3(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_nlink_parser_ros2_interfaces
size_t max_serialized_size_key_nlink_parser_ros2_interfaces__msg__LinktrackNodeframe3(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_nlink_parser_ros2_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, nlink_parser_ros2_interfaces, msg, LinktrackNodeframe3)();

#ifdef __cplusplus
}
#endif

#endif  // NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_NODEFRAME3__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
