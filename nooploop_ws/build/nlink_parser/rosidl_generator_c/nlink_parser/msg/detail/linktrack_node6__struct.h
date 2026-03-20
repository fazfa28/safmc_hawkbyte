// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from nlink_parser:msg/LinktrackNode6.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser/msg/linktrack_node6.h"


#ifndef NLINK_PARSER__MSG__DETAIL__LINKTRACK_NODE6__STRUCT_H_
#define NLINK_PARSER__MSG__DETAIL__LINKTRACK_NODE6__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'data'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in msg/LinktrackNode6 in the package nlink_parser.
typedef struct nlink_parser__msg__LinktrackNode6
{
  uint8_t role;
  uint32_t id;
  rosidl_runtime_c__uint8__Sequence data;
} nlink_parser__msg__LinktrackNode6;

// Struct for a sequence of nlink_parser__msg__LinktrackNode6.
typedef struct nlink_parser__msg__LinktrackNode6__Sequence
{
  nlink_parser__msg__LinktrackNode6 * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} nlink_parser__msg__LinktrackNode6__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // NLINK_PARSER__MSG__DETAIL__LINKTRACK_NODE6__STRUCT_H_
