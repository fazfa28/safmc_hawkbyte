// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from nlink_parser:msg/LinktrackNode5.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser/msg/linktrack_node5.h"


#ifndef NLINK_PARSER__MSG__DETAIL__LINKTRACK_NODE5__STRUCT_H_
#define NLINK_PARSER__MSG__DETAIL__LINKTRACK_NODE5__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/LinktrackNode5 in the package nlink_parser.
typedef struct nlink_parser__msg__LinktrackNode5
{
  uint8_t role;
  uint32_t id;
  float dis;
  float fp_rssi;
  float rx_rssi;
} nlink_parser__msg__LinktrackNode5;

// Struct for a sequence of nlink_parser__msg__LinktrackNode5.
typedef struct nlink_parser__msg__LinktrackNode5__Sequence
{
  nlink_parser__msg__LinktrackNode5 * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} nlink_parser__msg__LinktrackNode5__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // NLINK_PARSER__MSG__DETAIL__LINKTRACK_NODE5__STRUCT_H_
