// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from nlink_parser_ros2_interfaces:msg/TofsenseFrame0.idl
// generated code does not contain a copyright notice

#include "nlink_parser_ros2_interfaces/msg/detail/tofsense_frame0__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_nlink_parser_ros2_interfaces
const rosidl_type_hash_t *
nlink_parser_ros2_interfaces__msg__TofsenseFrame0__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xb7, 0x94, 0x33, 0x93, 0x2d, 0x2f, 0x79, 0xbd,
      0x2d, 0x02, 0xed, 0x04, 0x58, 0x0b, 0xe3, 0x0f,
      0xd7, 0xcb, 0xfb, 0x0a, 0x66, 0x99, 0x1d, 0x1f,
      0x9a, 0x28, 0xc4, 0x03, 0xf4, 0x36, 0xb5, 0x6a,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char nlink_parser_ros2_interfaces__msg__TofsenseFrame0__TYPE_NAME[] = "nlink_parser_ros2_interfaces/msg/TofsenseFrame0";

// Define type names, field names, and default values
static char nlink_parser_ros2_interfaces__msg__TofsenseFrame0__FIELD_NAME__id[] = "id";
static char nlink_parser_ros2_interfaces__msg__TofsenseFrame0__FIELD_NAME__system_time[] = "system_time";
static char nlink_parser_ros2_interfaces__msg__TofsenseFrame0__FIELD_NAME__dis[] = "dis";
static char nlink_parser_ros2_interfaces__msg__TofsenseFrame0__FIELD_NAME__dis_status[] = "dis_status";
static char nlink_parser_ros2_interfaces__msg__TofsenseFrame0__FIELD_NAME__signal_strength[] = "signal_strength";

static rosidl_runtime_c__type_description__Field nlink_parser_ros2_interfaces__msg__TofsenseFrame0__FIELDS[] = {
  {
    {nlink_parser_ros2_interfaces__msg__TofsenseFrame0__FIELD_NAME__id, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__TofsenseFrame0__FIELD_NAME__system_time, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__TofsenseFrame0__FIELD_NAME__dis, 3, 3},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__TofsenseFrame0__FIELD_NAME__dis_status, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__TofsenseFrame0__FIELD_NAME__signal_strength, 15, 15},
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
nlink_parser_ros2_interfaces__msg__TofsenseFrame0__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {nlink_parser_ros2_interfaces__msg__TofsenseFrame0__TYPE_NAME, 47, 47},
      {nlink_parser_ros2_interfaces__msg__TofsenseFrame0__FIELDS, 5, 5},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "uint8 id\n"
  "uint32 system_time\n"
  "float32 dis\n"
  "uint8 dis_status\n"
  "uint16 signal_strength";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
nlink_parser_ros2_interfaces__msg__TofsenseFrame0__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {nlink_parser_ros2_interfaces__msg__TofsenseFrame0__TYPE_NAME, 47, 47},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 80, 80},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
nlink_parser_ros2_interfaces__msg__TofsenseFrame0__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *nlink_parser_ros2_interfaces__msg__TofsenseFrame0__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
