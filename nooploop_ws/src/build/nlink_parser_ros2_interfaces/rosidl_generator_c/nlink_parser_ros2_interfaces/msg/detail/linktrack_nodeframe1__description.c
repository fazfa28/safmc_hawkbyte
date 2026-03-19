// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from nlink_parser_ros2_interfaces:msg/LinktrackNodeframe1.idl
// generated code does not contain a copyright notice

#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_nodeframe1__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_nlink_parser_ros2_interfaces
const rosidl_type_hash_t *
nlink_parser_ros2_interfaces__msg__LinktrackNodeframe1__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x5b, 0xc9, 0x9e, 0x03, 0x20, 0xeb, 0x4b, 0xb4,
      0x07, 0xc8, 0xf9, 0x3f, 0x29, 0x3f, 0xd7, 0x04,
      0x4d, 0xd0, 0x5e, 0xa4, 0xa3, 0x21, 0xaf, 0x3b,
      0x96, 0xab, 0x90, 0x89, 0x15, 0x9f, 0x87, 0xbb,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_node1__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t nlink_parser_ros2_interfaces__msg__LinktrackNode1__EXPECTED_HASH = {1, {
    0xdc, 0xde, 0xab, 0x13, 0x60, 0xc9, 0x32, 0x6b,
    0x57, 0x5e, 0xf7, 0xc0, 0xdb, 0x96, 0x1a, 0xce,
    0x07, 0xa9, 0x73, 0xfd, 0xe9, 0x8f, 0x32, 0x5c,
    0x4a, 0x8c, 0xd3, 0xd3, 0xc7, 0x8c, 0xf2, 0x70,
  }};
#endif

static char nlink_parser_ros2_interfaces__msg__LinktrackNodeframe1__TYPE_NAME[] = "nlink_parser_ros2_interfaces/msg/LinktrackNodeframe1";
static char nlink_parser_ros2_interfaces__msg__LinktrackNode1__TYPE_NAME[] = "nlink_parser_ros2_interfaces/msg/LinktrackNode1";

// Define type names, field names, and default values
static char nlink_parser_ros2_interfaces__msg__LinktrackNodeframe1__FIELD_NAME__role[] = "role";
static char nlink_parser_ros2_interfaces__msg__LinktrackNodeframe1__FIELD_NAME__id[] = "id";
static char nlink_parser_ros2_interfaces__msg__LinktrackNodeframe1__FIELD_NAME__local_time[] = "local_time";
static char nlink_parser_ros2_interfaces__msg__LinktrackNodeframe1__FIELD_NAME__system_time[] = "system_time";
static char nlink_parser_ros2_interfaces__msg__LinktrackNodeframe1__FIELD_NAME__voltage[] = "voltage";
static char nlink_parser_ros2_interfaces__msg__LinktrackNodeframe1__FIELD_NAME__nodes[] = "nodes";

static rosidl_runtime_c__type_description__Field nlink_parser_ros2_interfaces__msg__LinktrackNodeframe1__FIELDS[] = {
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackNodeframe1__FIELD_NAME__role, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackNodeframe1__FIELD_NAME__id, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackNodeframe1__FIELD_NAME__local_time, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackNodeframe1__FIELD_NAME__system_time, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackNodeframe1__FIELD_NAME__voltage, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackNodeframe1__FIELD_NAME__nodes, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_UNBOUNDED_SEQUENCE,
      0,
      0,
      {nlink_parser_ros2_interfaces__msg__LinktrackNode1__TYPE_NAME, 47, 47},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription nlink_parser_ros2_interfaces__msg__LinktrackNodeframe1__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackNode1__TYPE_NAME, 47, 47},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
nlink_parser_ros2_interfaces__msg__LinktrackNodeframe1__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {nlink_parser_ros2_interfaces__msg__LinktrackNodeframe1__TYPE_NAME, 52, 52},
      {nlink_parser_ros2_interfaces__msg__LinktrackNodeframe1__FIELDS, 6, 6},
    },
    {nlink_parser_ros2_interfaces__msg__LinktrackNodeframe1__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&nlink_parser_ros2_interfaces__msg__LinktrackNode1__EXPECTED_HASH, nlink_parser_ros2_interfaces__msg__LinktrackNode1__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = nlink_parser_ros2_interfaces__msg__LinktrackNode1__get_type_description(NULL)->type_description.fields;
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
  "LinktrackNode1[] nodes";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
nlink_parser_ros2_interfaces__msg__LinktrackNodeframe1__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {nlink_parser_ros2_interfaces__msg__LinktrackNodeframe1__TYPE_NAME, 52, 52},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 96, 96},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
nlink_parser_ros2_interfaces__msg__LinktrackNodeframe1__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *nlink_parser_ros2_interfaces__msg__LinktrackNodeframe1__get_individual_type_description_source(NULL),
    sources[1] = *nlink_parser_ros2_interfaces__msg__LinktrackNode1__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
