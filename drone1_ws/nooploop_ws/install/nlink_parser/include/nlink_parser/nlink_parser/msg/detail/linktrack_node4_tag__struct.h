// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from nlink_parser:msg/LinktrackNode4Tag.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser/msg/linktrack_node4_tag.h"


#ifndef NLINK_PARSER__MSG__DETAIL__LINKTRACK_NODE4_TAG__STRUCT_H_
#define NLINK_PARSER__MSG__DETAIL__LINKTRACK_NODE4_TAG__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'anchors'
#include "nlink_parser/msg/detail/linktrack_node4_anchor__struct.h"

/// Struct defined in msg/LinktrackNode4Tag in the package nlink_parser.
typedef struct nlink_parser__msg__LinktrackNode4Tag
{
  uint8_t id;
  float voltage;
  nlink_parser__msg__LinktrackNode4Anchor__Sequence anchors;
} nlink_parser__msg__LinktrackNode4Tag;

// Struct for a sequence of nlink_parser__msg__LinktrackNode4Tag.
typedef struct nlink_parser__msg__LinktrackNode4Tag__Sequence
{
  nlink_parser__msg__LinktrackNode4Tag * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} nlink_parser__msg__LinktrackNode4Tag__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // NLINK_PARSER__MSG__DETAIL__LINKTRACK_NODE4_TAG__STRUCT_H_
