// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from nlink_parser:msg/LinktrackTag.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser/msg/linktrack_tag.h"


#ifndef NLINK_PARSER__MSG__DETAIL__LINKTRACK_TAG__STRUCT_H_
#define NLINK_PARSER__MSG__DETAIL__LINKTRACK_TAG__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/LinktrackTag in the package nlink_parser.
typedef struct nlink_parser__msg__LinktrackTag
{
  uint8_t role;
  uint8_t id;
  float pos_3d[3];
  float dis_arr[8];
} nlink_parser__msg__LinktrackTag;

// Struct for a sequence of nlink_parser__msg__LinktrackTag.
typedef struct nlink_parser__msg__LinktrackTag__Sequence
{
  nlink_parser__msg__LinktrackTag * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} nlink_parser__msg__LinktrackTag__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // NLINK_PARSER__MSG__DETAIL__LINKTRACK_TAG__STRUCT_H_
