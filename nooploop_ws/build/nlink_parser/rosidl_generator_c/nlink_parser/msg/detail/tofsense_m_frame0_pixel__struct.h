// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from nlink_parser:msg/TofsenseMFrame0Pixel.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser/msg/tofsense_m_frame0_pixel.h"


#ifndef NLINK_PARSER__MSG__DETAIL__TOFSENSE_M_FRAME0_PIXEL__STRUCT_H_
#define NLINK_PARSER__MSG__DETAIL__TOFSENSE_M_FRAME0_PIXEL__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/TofsenseMFrame0Pixel in the package nlink_parser.
typedef struct nlink_parser__msg__TofsenseMFrame0Pixel
{
  float dis;
  uint8_t dis_status;
  uint16_t signal_strength;
} nlink_parser__msg__TofsenseMFrame0Pixel;

// Struct for a sequence of nlink_parser__msg__TofsenseMFrame0Pixel.
typedef struct nlink_parser__msg__TofsenseMFrame0Pixel__Sequence
{
  nlink_parser__msg__TofsenseMFrame0Pixel * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} nlink_parser__msg__TofsenseMFrame0Pixel__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // NLINK_PARSER__MSG__DETAIL__TOFSENSE_M_FRAME0_PIXEL__STRUCT_H_
