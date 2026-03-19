// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from nlink_parser_ros2_interfaces:msg/LinktrackNode1.idl
// generated code does not contain a copyright notice

#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_node1__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_nlink_parser_ros2_interfaces
const rosidl_type_hash_t *
nlink_parser_ros2_interfaces__msg__LinktrackNode1__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xdc, 0xde, 0xab, 0x13, 0x60, 0xc9, 0x32, 0x6b,
      0x57, 0x5e, 0xf7, 0xc0, 0xdb, 0x96, 0x1a, 0xce,
      0x07, 0xa9, 0x73, 0xfd, 0xe9, 0x8f, 0x32, 0x5c,
      0x4a, 0x8c, 0xd3, 0xd3, 0xc7, 0x8c, 0xf2, 0x70,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char nlink_parser_ros2_interfaces__msg__LinktrackNode1__TYPE_NAME[] = "nlink_parser_ros2_interfaces/msg/LinktrackNode1";

// Define type names, field names, and default values
static char nlink_parser_ros2_interfaces__msg__LinktrackNode1__FIELD_NAME__role[] = "role";
static char nlink_parser_ros2_interfaces__msg__LinktrackNode1__FIELD_NAME__id[] = "id";
static char nlink_parser_ros2_interfaces__msg__LinktrackNode1__FIELD_NAME__pos_3d[] = "pos_3d";

static rosidl_runtime_c__type_description__Field nlink_parser_ros2_interfaces__msg__LinktrackNode1__FIELDS[] = {
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackNode1__FIELD_NAME__role, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackNode1__FIELD_NAME__id, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackNode1__FIELD_NAME__pos_3d, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_ARRAY,
      3,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
nlink_parser_ros2_interfaces__msg__LinktrackNode1__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {nlink_parser_ros2_interfaces__msg__LinktrackNode1__TYPE_NAME, 47, 47},
      {nlink_parser_ros2_interfaces__msg__LinktrackNode1__FIELDS, 3, 3},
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
  "float32[3] pos_3d";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
nlink_parser_ros2_interfaces__msg__LinktrackNode1__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {nlink_parser_ros2_interfaces__msg__LinktrackNode1__TYPE_NAME, 47, 47},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 38, 38},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
nlink_parser_ros2_interfaces__msg__LinktrackNode1__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *nlink_parser_ros2_interfaces__msg__LinktrackNode1__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
