// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from nlink_parser_ros2_interfaces:msg/LinktrackNode2.idl
// generated code does not contain a copyright notice

#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_node2__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_nlink_parser_ros2_interfaces
const rosidl_type_hash_t *
nlink_parser_ros2_interfaces__msg__LinktrackNode2__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x73, 0x61, 0x4b, 0x1a, 0x03, 0x7a, 0xfa, 0x4f,
      0x77, 0x5b, 0x20, 0x2e, 0x5c, 0x0d, 0xde, 0xc4,
      0x96, 0x47, 0x42, 0x01, 0x53, 0x39, 0x7a, 0xf5,
      0x64, 0xde, 0x02, 0x39, 0x9e, 0x18, 0x2a, 0xcd,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char nlink_parser_ros2_interfaces__msg__LinktrackNode2__TYPE_NAME[] = "nlink_parser_ros2_interfaces/msg/LinktrackNode2";

// Define type names, field names, and default values
static char nlink_parser_ros2_interfaces__msg__LinktrackNode2__FIELD_NAME__role[] = "role";
static char nlink_parser_ros2_interfaces__msg__LinktrackNode2__FIELD_NAME__id[] = "id";
static char nlink_parser_ros2_interfaces__msg__LinktrackNode2__FIELD_NAME__dis[] = "dis";
static char nlink_parser_ros2_interfaces__msg__LinktrackNode2__FIELD_NAME__fp_rssi[] = "fp_rssi";
static char nlink_parser_ros2_interfaces__msg__LinktrackNode2__FIELD_NAME__rx_rssi[] = "rx_rssi";

static rosidl_runtime_c__type_description__Field nlink_parser_ros2_interfaces__msg__LinktrackNode2__FIELDS[] = {
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackNode2__FIELD_NAME__role, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackNode2__FIELD_NAME__id, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackNode2__FIELD_NAME__dis, 3, 3},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackNode2__FIELD_NAME__fp_rssi, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackNode2__FIELD_NAME__rx_rssi, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
nlink_parser_ros2_interfaces__msg__LinktrackNode2__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {nlink_parser_ros2_interfaces__msg__LinktrackNode2__TYPE_NAME, 47, 47},
      {nlink_parser_ros2_interfaces__msg__LinktrackNode2__FIELDS, 5, 5},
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
  "float32 dis\n"
  "float32 fp_rssi\n"
  "float32 rx_rssi";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
nlink_parser_ros2_interfaces__msg__LinktrackNode2__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {nlink_parser_ros2_interfaces__msg__LinktrackNode2__TYPE_NAME, 47, 47},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 64, 64},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
nlink_parser_ros2_interfaces__msg__LinktrackNode2__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *nlink_parser_ros2_interfaces__msg__LinktrackNode2__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
