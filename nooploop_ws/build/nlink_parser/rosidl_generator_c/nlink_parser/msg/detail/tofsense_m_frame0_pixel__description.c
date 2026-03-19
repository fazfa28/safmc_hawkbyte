// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from nlink_parser:msg/TofsenseMFrame0Pixel.idl
// generated code does not contain a copyright notice

#include "nlink_parser/msg/detail/tofsense_m_frame0_pixel__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_nlink_parser
const rosidl_type_hash_t *
nlink_parser__msg__TofsenseMFrame0Pixel__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x2f, 0x74, 0x32, 0x8e, 0x8d, 0xa3, 0x95, 0x22,
      0x3a, 0x0c, 0x4e, 0x8d, 0xcd, 0x0b, 0x33, 0xf7,
      0x91, 0x27, 0x84, 0x93, 0xc8, 0xd1, 0x7b, 0xac,
      0xdb, 0x75, 0x0c, 0x11, 0x26, 0x31, 0x15, 0xc9,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char nlink_parser__msg__TofsenseMFrame0Pixel__TYPE_NAME[] = "nlink_parser/msg/TofsenseMFrame0Pixel";

// Define type names, field names, and default values
static char nlink_parser__msg__TofsenseMFrame0Pixel__FIELD_NAME__dis[] = "dis";
static char nlink_parser__msg__TofsenseMFrame0Pixel__FIELD_NAME__dis_status[] = "dis_status";
static char nlink_parser__msg__TofsenseMFrame0Pixel__FIELD_NAME__signal_strength[] = "signal_strength";

static rosidl_runtime_c__type_description__Field nlink_parser__msg__TofsenseMFrame0Pixel__FIELDS[] = {
  {
    {nlink_parser__msg__TofsenseMFrame0Pixel__FIELD_NAME__dis, 3, 3},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__TofsenseMFrame0Pixel__FIELD_NAME__dis_status, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__TofsenseMFrame0Pixel__FIELD_NAME__signal_strength, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
nlink_parser__msg__TofsenseMFrame0Pixel__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {nlink_parser__msg__TofsenseMFrame0Pixel__TYPE_NAME, 37, 37},
      {nlink_parser__msg__TofsenseMFrame0Pixel__FIELDS, 3, 3},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "float32 dis\n"
  "uint8 dis_status\n"
  "uint16 signal_strength";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
nlink_parser__msg__TofsenseMFrame0Pixel__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {nlink_parser__msg__TofsenseMFrame0Pixel__TYPE_NAME, 37, 37},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 52, 52},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
nlink_parser__msg__TofsenseMFrame0Pixel__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *nlink_parser__msg__TofsenseMFrame0Pixel__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
