// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from nlink_parser:msg/IotFrame0Node.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser/msg/iot_frame0_node.h"


#ifndef NLINK_PARSER__MSG__DETAIL__IOT_FRAME0_NODE__STRUCT_H_
#define NLINK_PARSER__MSG__DETAIL__IOT_FRAME0_NODE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'user_data'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/IotFrame0Node in the package nlink_parser.
typedef struct nlink_parser__msg__IotFrame0Node
{
  uint32_t uid;
  float dis;
  float aoa_angle_horizontal;
  float aoa_angle_vertical;
  float fp_rssi;
  float rx_rssi;
  rosidl_runtime_c__String user_data;
} nlink_parser__msg__IotFrame0Node;

// Struct for a sequence of nlink_parser__msg__IotFrame0Node.
typedef struct nlink_parser__msg__IotFrame0Node__Sequence
{
  nlink_parser__msg__IotFrame0Node * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} nlink_parser__msg__IotFrame0Node__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // NLINK_PARSER__MSG__DETAIL__IOT_FRAME0_NODE__STRUCT_H_
