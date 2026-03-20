// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from nlink_parser:msg/IotFrame0.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser/msg/iot_frame0.h"


#ifndef NLINK_PARSER__MSG__DETAIL__IOT_FRAME0__STRUCT_H_
#define NLINK_PARSER__MSG__DETAIL__IOT_FRAME0__STRUCT_H_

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
#include "nlink_parser/msg/detail/iot_frame0_node__struct.h"

/// Struct defined in msg/IotFrame0 in the package nlink_parser.
typedef struct nlink_parser__msg__IotFrame0
{
  uint32_t uid;
  uint32_t system_time;
  uint8_t io_status;
  nlink_parser__msg__IotFrame0Node__Sequence nodes;
} nlink_parser__msg__IotFrame0;

// Struct for a sequence of nlink_parser__msg__IotFrame0.
typedef struct nlink_parser__msg__IotFrame0__Sequence
{
  nlink_parser__msg__IotFrame0 * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} nlink_parser__msg__IotFrame0__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // NLINK_PARSER__MSG__DETAIL__IOT_FRAME0__STRUCT_H_
