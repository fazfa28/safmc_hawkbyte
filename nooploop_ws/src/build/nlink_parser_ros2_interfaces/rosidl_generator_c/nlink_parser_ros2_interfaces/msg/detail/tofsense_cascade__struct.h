// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from nlink_parser_ros2_interfaces:msg/TofsenseCascade.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser_ros2_interfaces/msg/tofsense_cascade.h"


#ifndef NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__TOFSENSE_CASCADE__STRUCT_H_
#define NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__TOFSENSE_CASCADE__STRUCT_H_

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
#include "nlink_parser_ros2_interfaces/msg/detail/tofsense_frame0__struct.h"

/// Struct defined in msg/TofsenseCascade in the package nlink_parser_ros2_interfaces.
typedef struct nlink_parser_ros2_interfaces__msg__TofsenseCascade
{
  nlink_parser_ros2_interfaces__msg__TofsenseFrame0__Sequence nodes;
} nlink_parser_ros2_interfaces__msg__TofsenseCascade;

// Struct for a sequence of nlink_parser_ros2_interfaces__msg__TofsenseCascade.
typedef struct nlink_parser_ros2_interfaces__msg__TofsenseCascade__Sequence
{
  nlink_parser_ros2_interfaces__msg__TofsenseCascade * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} nlink_parser_ros2_interfaces__msg__TofsenseCascade__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__TOFSENSE_CASCADE__STRUCT_H_
