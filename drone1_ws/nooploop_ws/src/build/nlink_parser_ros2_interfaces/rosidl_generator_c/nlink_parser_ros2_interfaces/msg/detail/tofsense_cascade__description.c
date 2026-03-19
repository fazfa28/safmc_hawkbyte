// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from nlink_parser_ros2_interfaces:msg/TofsenseCascade.idl
// generated code does not contain a copyright notice

#include "nlink_parser_ros2_interfaces/msg/detail/tofsense_cascade__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_nlink_parser_ros2_interfaces
const rosidl_type_hash_t *
nlink_parser_ros2_interfaces__msg__TofsenseCascade__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xdc, 0xdb, 0xfe, 0x67, 0x16, 0xea, 0x5b, 0xe3,
      0x3d, 0xd0, 0xd9, 0x0d, 0x75, 0x11, 0xc5, 0x0b,
      0xcd, 0x8a, 0xb4, 0xf5, 0x48, 0xca, 0xab, 0x35,
      0xfe, 0x31, 0x61, 0x59, 0x95, 0x88, 0x10, 0x84,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "nlink_parser_ros2_interfaces/msg/detail/tofsense_frame0__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t nlink_parser_ros2_interfaces__msg__TofsenseFrame0__EXPECTED_HASH = {1, {
    0xb7, 0x94, 0x33, 0x93, 0x2d, 0x2f, 0x79, 0xbd,
    0x2d, 0x02, 0xed, 0x04, 0x58, 0x0b, 0xe3, 0x0f,
    0xd7, 0xcb, 0xfb, 0x0a, 0x66, 0x99, 0x1d, 0x1f,
    0x9a, 0x28, 0xc4, 0x03, 0xf4, 0x36, 0xb5, 0x6a,
  }};
#endif

static char nlink_parser_ros2_interfaces__msg__TofsenseCascade__TYPE_NAME[] = "nlink_parser_ros2_interfaces/msg/TofsenseCascade";
static char nlink_parser_ros2_interfaces__msg__TofsenseFrame0__TYPE_NAME[] = "nlink_parser_ros2_interfaces/msg/TofsenseFrame0";

// Define type names, field names, and default values
static char nlink_parser_ros2_interfaces__msg__TofsenseCascade__FIELD_NAME__nodes[] = "nodes";

static rosidl_runtime_c__type_description__Field nlink_parser_ros2_interfaces__msg__TofsenseCascade__FIELDS[] = {
  {
    {nlink_parser_ros2_interfaces__msg__TofsenseCascade__FIELD_NAME__nodes, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_UNBOUNDED_SEQUENCE,
      0,
      0,
      {nlink_parser_ros2_interfaces__msg__TofsenseFrame0__TYPE_NAME, 47, 47},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription nlink_parser_ros2_interfaces__msg__TofsenseCascade__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {nlink_parser_ros2_interfaces__msg__TofsenseFrame0__TYPE_NAME, 47, 47},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
nlink_parser_ros2_interfaces__msg__TofsenseCascade__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {nlink_parser_ros2_interfaces__msg__TofsenseCascade__TYPE_NAME, 48, 48},
      {nlink_parser_ros2_interfaces__msg__TofsenseCascade__FIELDS, 1, 1},
    },
    {nlink_parser_ros2_interfaces__msg__TofsenseCascade__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&nlink_parser_ros2_interfaces__msg__TofsenseFrame0__EXPECTED_HASH, nlink_parser_ros2_interfaces__msg__TofsenseFrame0__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = nlink_parser_ros2_interfaces__msg__TofsenseFrame0__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "TofsenseFrame0[] nodes";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
nlink_parser_ros2_interfaces__msg__TofsenseCascade__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {nlink_parser_ros2_interfaces__msg__TofsenseCascade__TYPE_NAME, 48, 48},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 23, 23},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
nlink_parser_ros2_interfaces__msg__TofsenseCascade__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *nlink_parser_ros2_interfaces__msg__TofsenseCascade__get_individual_type_description_source(NULL),
    sources[1] = *nlink_parser_ros2_interfaces__msg__TofsenseFrame0__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
