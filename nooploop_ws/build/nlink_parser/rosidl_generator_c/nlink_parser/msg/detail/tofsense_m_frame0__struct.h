// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from nlink_parser:msg/TofsenseMFrame0.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser/msg/tofsense_m_frame0.h"


#ifndef NLINK_PARSER__MSG__DETAIL__TOFSENSE_M_FRAME0__STRUCT_H_
#define NLINK_PARSER__MSG__DETAIL__TOFSENSE_M_FRAME0__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'pixels'
#include "nlink_parser/msg/detail/tofsense_m_frame0_pixel__struct.h"

/// Struct defined in msg/TofsenseMFrame0 in the package nlink_parser.
typedef struct nlink_parser__msg__TofsenseMFrame0
{
  uint8_t id;
  uint32_t system_time;
  uint8_t pixel_count;
  nlink_parser__msg__TofsenseMFrame0Pixel__Sequence pixels;
} nlink_parser__msg__TofsenseMFrame0;

// Struct for a sequence of nlink_parser__msg__TofsenseMFrame0.
typedef struct nlink_parser__msg__TofsenseMFrame0__Sequence
{
  nlink_parser__msg__TofsenseMFrame0 * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} nlink_parser__msg__TofsenseMFrame0__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // NLINK_PARSER__MSG__DETAIL__TOFSENSE_M_FRAME0__STRUCT_H_
