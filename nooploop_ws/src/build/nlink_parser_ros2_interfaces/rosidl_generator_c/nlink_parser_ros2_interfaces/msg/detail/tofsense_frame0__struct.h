// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from nlink_parser_ros2_interfaces:msg/TofsenseFrame0.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser_ros2_interfaces/msg/tofsense_frame0.h"


#ifndef NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__TOFSENSE_FRAME0__STRUCT_H_
#define NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__TOFSENSE_FRAME0__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/TofsenseFrame0 in the package nlink_parser_ros2_interfaces.
typedef struct nlink_parser_ros2_interfaces__msg__TofsenseFrame0
{
  uint8_t id;
  uint32_t system_time;
  float dis;
  uint8_t dis_status;
  uint16_t signal_strength;
} nlink_parser_ros2_interfaces__msg__TofsenseFrame0;

// Struct for a sequence of nlink_parser_ros2_interfaces__msg__TofsenseFrame0.
typedef struct nlink_parser_ros2_interfaces__msg__TofsenseFrame0__Sequence
{
  nlink_parser_ros2_interfaces__msg__TofsenseFrame0 * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} nlink_parser_ros2_interfaces__msg__TofsenseFrame0__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__TOFSENSE_FRAME0__STRUCT_H_
