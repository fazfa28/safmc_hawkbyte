// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from nlink_parser:msg/LinktrackNodeframe4.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser/msg/linktrack_nodeframe4.h"


#ifndef NLINK_PARSER__MSG__DETAIL__LINKTRACK_NODEFRAME4__STRUCT_H_
#define NLINK_PARSER__MSG__DETAIL__LINKTRACK_NODEFRAME4__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'tags'
#include "nlink_parser/msg/detail/linktrack_node4_tag__struct.h"

/// Struct defined in msg/LinktrackNodeframe4 in the package nlink_parser.
typedef struct nlink_parser__msg__LinktrackNodeframe4
{
  uint8_t role;
  uint8_t id;
  uint32_t local_time;
  uint32_t system_time;
  float voltage;
  nlink_parser__msg__LinktrackNode4Tag__Sequence tags;
} nlink_parser__msg__LinktrackNodeframe4;

// Struct for a sequence of nlink_parser__msg__LinktrackNodeframe4.
typedef struct nlink_parser__msg__LinktrackNodeframe4__Sequence
{
  nlink_parser__msg__LinktrackNodeframe4 * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} nlink_parser__msg__LinktrackNodeframe4__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // NLINK_PARSER__MSG__DETAIL__LINKTRACK_NODEFRAME4__STRUCT_H_
