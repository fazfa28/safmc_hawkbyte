// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from nlink_parser_ros2_interfaces:msg/LinktrackNodeframe0.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser_ros2_interfaces/msg/linktrack_nodeframe0.h"


#ifndef NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_NODEFRAME0__STRUCT_H_
#define NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_NODEFRAME0__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'nodes'
#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_node0__struct.h"

/// Struct defined in msg/LinktrackNodeframe0 in the package nlink_parser_ros2_interfaces.
typedef struct nlink_parser_ros2_interfaces__msg__LinktrackNodeframe0
{
  uint8_t role;
  uint8_t id;
  nlink_parser_ros2_interfaces__msg__LinktrackNode0__Sequence nodes;
} nlink_parser_ros2_interfaces__msg__LinktrackNodeframe0;

// Struct for a sequence of nlink_parser_ros2_interfaces__msg__LinktrackNodeframe0.
typedef struct nlink_parser_ros2_interfaces__msg__LinktrackNodeframe0__Sequence
{
  nlink_parser_ros2_interfaces__msg__LinktrackNodeframe0 * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} nlink_parser_ros2_interfaces__msg__LinktrackNodeframe0__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_NODEFRAME0__STRUCT_H_
