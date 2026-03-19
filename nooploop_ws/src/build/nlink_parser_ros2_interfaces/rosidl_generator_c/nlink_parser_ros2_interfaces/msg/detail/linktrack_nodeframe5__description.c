// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from nlink_parser_ros2_interfaces:msg/LinktrackNodeframe5.idl
// generated code does not contain a copyright notice

#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_nodeframe5__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_nlink_parser_ros2_interfaces
const rosidl_type_hash_t *
nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x86, 0x4e, 0x89, 0x32, 0x8e, 0x6a, 0x33, 0x21,
      0xe7, 0x65, 0xf8, 0xc4, 0x01, 0xb8, 0x92, 0xeb,
      0x1f, 0xbb, 0x17, 0x4f, 0xb2, 0xc6, 0xb4, 0xa0,
      0xac, 0x6d, 0xb5, 0xf1, 0xda, 0x35, 0xd6, 0x6e,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_node5__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t nlink_parser_ros2_interfaces__msg__LinktrackNode5__EXPECTED_HASH = {1, {
    0x5b, 0xb9, 0xc1, 0xcc, 0x3a, 0x67, 0x05, 0x2c,
    0xa2, 0x14, 0x4f, 0x50, 0xac, 0x21, 0x7f, 0xf7,
    0x47, 0x07, 0x9e, 0x2a, 0xb7, 0xd6, 0xaf, 0x31,
    0xbf, 0x78, 0xcb, 0xe7, 0xa6, 0x24, 0xf9, 0x23,
  }};
#endif

static char nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__TYPE_NAME[] = "nlink_parser_ros2_interfaces/msg/LinktrackNodeframe5";
static char nlink_parser_ros2_interfaces__msg__LinktrackNode5__TYPE_NAME[] = "nlink_parser_ros2_interfaces/msg/LinktrackNode5";

// Define type names, field names, and default values
static char nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__FIELD_NAME__role[] = "role";
static char nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__FIELD_NAME__id[] = "id";
static char nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__FIELD_NAME__local_time[] = "local_time";
static char nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__FIELD_NAME__system_time[] = "system_time";
static char nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__FIELD_NAME__voltage[] = "voltage";
static char nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__FIELD_NAME__nodes[] = "nodes";

static rosidl_runtime_c__type_description__Field nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__FIELDS[] = {
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__FIELD_NAME__role, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__FIELD_NAME__id, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__FIELD_NAME__local_time, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__FIELD_NAME__system_time, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__FIELD_NAME__voltage, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__FIELD_NAME__nodes, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_UNBOUNDED_SEQUENCE,
      0,
      0,
      {nlink_parser_ros2_interfaces__msg__LinktrackNode5__TYPE_NAME, 47, 47},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackNode5__TYPE_NAME, 47, 47},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__TYPE_NAME, 52, 52},
      {nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__FIELDS, 6, 6},
    },
    {nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&nlink_parser_ros2_interfaces__msg__LinktrackNode5__EXPECTED_HASH, nlink_parser_ros2_interfaces__msg__LinktrackNode5__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = nlink_parser_ros2_interfaces__msg__LinktrackNode5__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "uint8 role\n"
  "uint32 id\n"
  "uint32 local_time\n"
  "uint32 system_time\n"
  "float32 voltage\n"
  "LinktrackNode5[] nodes";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__TYPE_NAME, 52, 52},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 97, 97},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__get_individual_type_description_source(NULL),
    sources[1] = *nlink_parser_ros2_interfaces__msg__LinktrackNode5__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
