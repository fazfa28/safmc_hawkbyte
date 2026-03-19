// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from nlink_parser_ros2_interfaces:msg/LinktrackTag.idl
// generated code does not contain a copyright notice

#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_tag__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_nlink_parser_ros2_interfaces
const rosidl_type_hash_t *
nlink_parser_ros2_interfaces__msg__LinktrackTag__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x98, 0xbc, 0x4a, 0xad, 0xc5, 0x16, 0x52, 0x76,
      0x72, 0xbb, 0x28, 0x75, 0x4c, 0x9f, 0x1a, 0x03,
      0x42, 0x90, 0xaf, 0xc1, 0x1d, 0x15, 0xb6, 0xdd,
      0x31, 0x75, 0x4f, 0xea, 0x6a, 0x64, 0x61, 0x21,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char nlink_parser_ros2_interfaces__msg__LinktrackTag__TYPE_NAME[] = "nlink_parser_ros2_interfaces/msg/LinktrackTag";

// Define type names, field names, and default values
static char nlink_parser_ros2_interfaces__msg__LinktrackTag__FIELD_NAME__role[] = "role";
static char nlink_parser_ros2_interfaces__msg__LinktrackTag__FIELD_NAME__id[] = "id";
static char nlink_parser_ros2_interfaces__msg__LinktrackTag__FIELD_NAME__pos_3d[] = "pos_3d";
static char nlink_parser_ros2_interfaces__msg__LinktrackTag__FIELD_NAME__dis_arr[] = "dis_arr";

static rosidl_runtime_c__type_description__Field nlink_parser_ros2_interfaces__msg__LinktrackTag__FIELDS[] = {
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackTag__FIELD_NAME__role, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackTag__FIELD_NAME__id, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackTag__FIELD_NAME__pos_3d, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_ARRAY,
      3,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackTag__FIELD_NAME__dis_arr, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_ARRAY,
      8,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
nlink_parser_ros2_interfaces__msg__LinktrackTag__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {nlink_parser_ros2_interfaces__msg__LinktrackTag__TYPE_NAME, 45, 45},
      {nlink_parser_ros2_interfaces__msg__LinktrackTag__FIELDS, 4, 4},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "uint8 role\n"
  "uint8 id\n"
  "float32[3] pos_3d\n"
  "float32[8] dis_arr";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
nlink_parser_ros2_interfaces__msg__LinktrackTag__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {nlink_parser_ros2_interfaces__msg__LinktrackTag__TYPE_NAME, 45, 45},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 57, 57},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
nlink_parser_ros2_interfaces__msg__LinktrackTag__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *nlink_parser_ros2_interfaces__msg__LinktrackTag__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
