// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from nlink_parser_ros2_interfaces:msg/LinktrackAoaNodeframe0.idl
// generated code does not contain a copyright notice

#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_aoa_nodeframe0__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_nlink_parser_ros2_interfaces
const rosidl_type_hash_t *
nlink_parser_ros2_interfaces__msg__LinktrackAoaNodeframe0__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x7c, 0x2f, 0x5c, 0x58, 0x5f, 0xae, 0x7d, 0xc6,
      0x96, 0x5b, 0xf5, 0x5a, 0xdb, 0x58, 0x65, 0x2f,
      0xe0, 0x38, 0xca, 0xd1, 0x5b, 0x7e, 0x0b, 0x14,
      0x23, 0xe0, 0xd2, 0xa7, 0x2d, 0x21, 0x93, 0x3a,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_aoa_node0__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__EXPECTED_HASH = {1, {
    0x0d, 0x0f, 0xd9, 0xb1, 0x18, 0x5f, 0x8a, 0x22,
    0x57, 0x27, 0x1e, 0xe6, 0xd0, 0xc1, 0xc7, 0xf5,
    0x21, 0x9a, 0x4e, 0xe9, 0x47, 0xb3, 0xf3, 0x78,
    0xce, 0x68, 0xf2, 0x39, 0x97, 0x4a, 0xbf, 0xbc,
  }};
#endif

static char nlink_parser_ros2_interfaces__msg__LinktrackAoaNodeframe0__TYPE_NAME[] = "nlink_parser_ros2_interfaces/msg/LinktrackAoaNodeframe0";
static char nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__TYPE_NAME[] = "nlink_parser_ros2_interfaces/msg/LinktrackAoaNode0";

// Define type names, field names, and default values
static char nlink_parser_ros2_interfaces__msg__LinktrackAoaNodeframe0__FIELD_NAME__role[] = "role";
static char nlink_parser_ros2_interfaces__msg__LinktrackAoaNodeframe0__FIELD_NAME__id[] = "id";
static char nlink_parser_ros2_interfaces__msg__LinktrackAoaNodeframe0__FIELD_NAME__local_time[] = "local_time";
static char nlink_parser_ros2_interfaces__msg__LinktrackAoaNodeframe0__FIELD_NAME__system_time[] = "system_time";
static char nlink_parser_ros2_interfaces__msg__LinktrackAoaNodeframe0__FIELD_NAME__voltage[] = "voltage";
static char nlink_parser_ros2_interfaces__msg__LinktrackAoaNodeframe0__FIELD_NAME__nodes[] = "nodes";

static rosidl_runtime_c__type_description__Field nlink_parser_ros2_interfaces__msg__LinktrackAoaNodeframe0__FIELDS[] = {
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackAoaNodeframe0__FIELD_NAME__role, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackAoaNodeframe0__FIELD_NAME__id, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackAoaNodeframe0__FIELD_NAME__local_time, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackAoaNodeframe0__FIELD_NAME__system_time, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackAoaNodeframe0__FIELD_NAME__voltage, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackAoaNodeframe0__FIELD_NAME__nodes, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_UNBOUNDED_SEQUENCE,
      0,
      0,
      {nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__TYPE_NAME, 50, 50},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription nlink_parser_ros2_interfaces__msg__LinktrackAoaNodeframe0__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__TYPE_NAME, 50, 50},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
nlink_parser_ros2_interfaces__msg__LinktrackAoaNodeframe0__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {nlink_parser_ros2_interfaces__msg__LinktrackAoaNodeframe0__TYPE_NAME, 55, 55},
      {nlink_parser_ros2_interfaces__msg__LinktrackAoaNodeframe0__FIELDS, 6, 6},
    },
    {nlink_parser_ros2_interfaces__msg__LinktrackAoaNodeframe0__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__EXPECTED_HASH, nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__get_type_description(NULL)->type_description.fields;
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
  "LinktrackAoaNode0[] nodes";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
nlink_parser_ros2_interfaces__msg__LinktrackAoaNodeframe0__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {nlink_parser_ros2_interfaces__msg__LinktrackAoaNodeframe0__TYPE_NAME, 55, 55},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 99, 99},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
nlink_parser_ros2_interfaces__msg__LinktrackAoaNodeframe0__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *nlink_parser_ros2_interfaces__msg__LinktrackAoaNodeframe0__get_individual_type_description_source(NULL),
    sources[1] = *nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
