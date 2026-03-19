// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from nlink_parser_ros2_interfaces:msg/LinktrackAnchorframe0.idl
// generated code does not contain a copyright notice

#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_anchorframe0__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_nlink_parser_ros2_interfaces
const rosidl_type_hash_t *
nlink_parser_ros2_interfaces__msg__LinktrackAnchorframe0__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x1f, 0xb4, 0xc7, 0xcb, 0x91, 0xc4, 0x56, 0xab,
      0x26, 0x03, 0xba, 0x84, 0x12, 0xa8, 0x85, 0x6a,
      0x6e, 0x56, 0x76, 0xbc, 0xc0, 0x89, 0x14, 0xce,
      0xa9, 0x4f, 0x64, 0x45, 0x56, 0x82, 0x5a, 0x93,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_tag__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t nlink_parser_ros2_interfaces__msg__LinktrackTag__EXPECTED_HASH = {1, {
    0x98, 0xbc, 0x4a, 0xad, 0xc5, 0x16, 0x52, 0x76,
    0x72, 0xbb, 0x28, 0x75, 0x4c, 0x9f, 0x1a, 0x03,
    0x42, 0x90, 0xaf, 0xc1, 0x1d, 0x15, 0xb6, 0xdd,
    0x31, 0x75, 0x4f, 0xea, 0x6a, 0x64, 0x61, 0x21,
  }};
#endif

static char nlink_parser_ros2_interfaces__msg__LinktrackAnchorframe0__TYPE_NAME[] = "nlink_parser_ros2_interfaces/msg/LinktrackAnchorframe0";
static char nlink_parser_ros2_interfaces__msg__LinktrackTag__TYPE_NAME[] = "nlink_parser_ros2_interfaces/msg/LinktrackTag";

// Define type names, field names, and default values
static char nlink_parser_ros2_interfaces__msg__LinktrackAnchorframe0__FIELD_NAME__role[] = "role";
static char nlink_parser_ros2_interfaces__msg__LinktrackAnchorframe0__FIELD_NAME__id[] = "id";
static char nlink_parser_ros2_interfaces__msg__LinktrackAnchorframe0__FIELD_NAME__local_time[] = "local_time";
static char nlink_parser_ros2_interfaces__msg__LinktrackAnchorframe0__FIELD_NAME__system_time[] = "system_time";
static char nlink_parser_ros2_interfaces__msg__LinktrackAnchorframe0__FIELD_NAME__voltage[] = "voltage";
static char nlink_parser_ros2_interfaces__msg__LinktrackAnchorframe0__FIELD_NAME__nodes[] = "nodes";

static rosidl_runtime_c__type_description__Field nlink_parser_ros2_interfaces__msg__LinktrackAnchorframe0__FIELDS[] = {
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackAnchorframe0__FIELD_NAME__role, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackAnchorframe0__FIELD_NAME__id, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackAnchorframe0__FIELD_NAME__local_time, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackAnchorframe0__FIELD_NAME__system_time, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackAnchorframe0__FIELD_NAME__voltage, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackAnchorframe0__FIELD_NAME__nodes, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_UNBOUNDED_SEQUENCE,
      0,
      0,
      {nlink_parser_ros2_interfaces__msg__LinktrackTag__TYPE_NAME, 45, 45},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription nlink_parser_ros2_interfaces__msg__LinktrackAnchorframe0__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackTag__TYPE_NAME, 45, 45},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
nlink_parser_ros2_interfaces__msg__LinktrackAnchorframe0__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {nlink_parser_ros2_interfaces__msg__LinktrackAnchorframe0__TYPE_NAME, 54, 54},
      {nlink_parser_ros2_interfaces__msg__LinktrackAnchorframe0__FIELDS, 6, 6},
    },
    {nlink_parser_ros2_interfaces__msg__LinktrackAnchorframe0__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&nlink_parser_ros2_interfaces__msg__LinktrackTag__EXPECTED_HASH, nlink_parser_ros2_interfaces__msg__LinktrackTag__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = nlink_parser_ros2_interfaces__msg__LinktrackTag__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "uint8 role\n"
  "uint8 id\n"
  "uint32 local_time\n"
  "uint32 system_time\n"
  "float32 voltage\n"
  "LinktrackTag[] nodes\n"
  "";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
nlink_parser_ros2_interfaces__msg__LinktrackAnchorframe0__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {nlink_parser_ros2_interfaces__msg__LinktrackAnchorframe0__TYPE_NAME, 54, 54},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 95, 95},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
nlink_parser_ros2_interfaces__msg__LinktrackAnchorframe0__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *nlink_parser_ros2_interfaces__msg__LinktrackAnchorframe0__get_individual_type_description_source(NULL),
    sources[1] = *nlink_parser_ros2_interfaces__msg__LinktrackTag__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
