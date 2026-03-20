// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from nlink_parser:msg/LinktrackAnchorframe0.idl
// generated code does not contain a copyright notice

#include "nlink_parser/msg/detail/linktrack_anchorframe0__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_nlink_parser
const rosidl_type_hash_t *
nlink_parser__msg__LinktrackAnchorframe0__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xe6, 0x2a, 0x04, 0x97, 0x1f, 0x64, 0xa4, 0x0e,
      0xc6, 0xbc, 0x1b, 0x97, 0xcf, 0x87, 0x20, 0x88,
      0x9d, 0xc3, 0x90, 0x22, 0x19, 0x79, 0x70, 0x22,
      0x0a, 0x40, 0x7e, 0xc9, 0x15, 0x06, 0x4a, 0xda,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "nlink_parser/msg/detail/linktrack_tag__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t nlink_parser__msg__LinktrackTag__EXPECTED_HASH = {1, {
    0x9e, 0x7a, 0x45, 0x9d, 0xb5, 0x26, 0x67, 0x42,
    0x18, 0x80, 0xcd, 0xd2, 0x86, 0xbd, 0xe6, 0x6a,
    0x6e, 0x2d, 0x19, 0xe4, 0xad, 0xc0, 0xd8, 0x67,
    0x91, 0x46, 0xca, 0x63, 0x91, 0x53, 0xc7, 0x27,
  }};
#endif

static char nlink_parser__msg__LinktrackAnchorframe0__TYPE_NAME[] = "nlink_parser/msg/LinktrackAnchorframe0";
static char nlink_parser__msg__LinktrackTag__TYPE_NAME[] = "nlink_parser/msg/LinktrackTag";

// Define type names, field names, and default values
static char nlink_parser__msg__LinktrackAnchorframe0__FIELD_NAME__role[] = "role";
static char nlink_parser__msg__LinktrackAnchorframe0__FIELD_NAME__id[] = "id";
static char nlink_parser__msg__LinktrackAnchorframe0__FIELD_NAME__local_time[] = "local_time";
static char nlink_parser__msg__LinktrackAnchorframe0__FIELD_NAME__system_time[] = "system_time";
static char nlink_parser__msg__LinktrackAnchorframe0__FIELD_NAME__voltage[] = "voltage";
static char nlink_parser__msg__LinktrackAnchorframe0__FIELD_NAME__nodes[] = "nodes";

static rosidl_runtime_c__type_description__Field nlink_parser__msg__LinktrackAnchorframe0__FIELDS[] = {
  {
    {nlink_parser__msg__LinktrackAnchorframe0__FIELD_NAME__role, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__LinktrackAnchorframe0__FIELD_NAME__id, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__LinktrackAnchorframe0__FIELD_NAME__local_time, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__LinktrackAnchorframe0__FIELD_NAME__system_time, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__LinktrackAnchorframe0__FIELD_NAME__voltage, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__LinktrackAnchorframe0__FIELD_NAME__nodes, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_UNBOUNDED_SEQUENCE,
      0,
      0,
      {nlink_parser__msg__LinktrackTag__TYPE_NAME, 29, 29},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription nlink_parser__msg__LinktrackAnchorframe0__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {nlink_parser__msg__LinktrackTag__TYPE_NAME, 29, 29},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
nlink_parser__msg__LinktrackAnchorframe0__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {nlink_parser__msg__LinktrackAnchorframe0__TYPE_NAME, 38, 38},
      {nlink_parser__msg__LinktrackAnchorframe0__FIELDS, 6, 6},
    },
    {nlink_parser__msg__LinktrackAnchorframe0__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&nlink_parser__msg__LinktrackTag__EXPECTED_HASH, nlink_parser__msg__LinktrackTag__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = nlink_parser__msg__LinktrackTag__get_type_description(NULL)->type_description.fields;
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
  "LinktrackTag[] nodes";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
nlink_parser__msg__LinktrackAnchorframe0__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {nlink_parser__msg__LinktrackAnchorframe0__TYPE_NAME, 38, 38},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 94, 94},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
nlink_parser__msg__LinktrackAnchorframe0__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *nlink_parser__msg__LinktrackAnchorframe0__get_individual_type_description_source(NULL),
    sources[1] = *nlink_parser__msg__LinktrackTag__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
