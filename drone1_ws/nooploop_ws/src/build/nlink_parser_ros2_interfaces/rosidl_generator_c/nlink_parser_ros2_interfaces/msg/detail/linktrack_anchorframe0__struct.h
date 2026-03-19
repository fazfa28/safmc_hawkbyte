// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from nlink_parser_ros2_interfaces:msg/LinktrackAnchorframe0.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser_ros2_interfaces/msg/linktrack_anchorframe0.h"


#ifndef NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_ANCHORFRAME0__STRUCT_H_
#define NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_ANCHORFRAME0__STRUCT_H_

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
#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_tag__struct.h"

/// Struct defined in msg/LinktrackAnchorframe0 in the package nlink_parser_ros2_interfaces.
typedef struct nlink_parser_ros2_interfaces__msg__LinktrackAnchorframe0
{
  uint8_t role;
  uint8_t id;
  uint32_t local_time;
  uint32_t system_time;
  float voltage;
  nlink_parser_ros2_interfaces__msg__LinktrackTag__Sequence nodes;
} nlink_parser_ros2_interfaces__msg__LinktrackAnchorframe0;

// Struct for a sequence of nlink_parser_ros2_interfaces__msg__LinktrackAnchorframe0.
typedef struct nlink_parser_ros2_interfaces__msg__LinktrackAnchorframe0__Sequence
{
  nlink_parser_ros2_interfaces__msg__LinktrackAnchorframe0 * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} nlink_parser_ros2_interfaces__msg__LinktrackAnchorframe0__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_ANCHORFRAME0__STRUCT_H_
