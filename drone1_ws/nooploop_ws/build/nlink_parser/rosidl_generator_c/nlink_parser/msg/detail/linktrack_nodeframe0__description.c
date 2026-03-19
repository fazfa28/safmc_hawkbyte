// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from nlink_parser:msg/LinktrackNodeframe0.idl
// generated code does not contain a copyright notice

#include "nlink_parser/msg/detail/linktrack_nodeframe0__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_nlink_parser
const rosidl_type_hash_t *
nlink_parser__msg__LinktrackNodeframe0__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x45, 0x5e, 0xd5, 0xc8, 0xbd, 0x64, 0x6b, 0x48,
      0x19, 0x7e, 0x60, 0x6b, 0x23, 0xaa, 0xb2, 0x50,
      0x32, 0x1b, 0xe7, 0x27, 0x7c, 0x17, 0xec, 0x32,
      0x3b, 0x45, 0x94, 0x33, 0x7f, 0xeb, 0x40, 0x7b,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "nlink_parser/msg/detail/linktrack_node0__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t nlink_parser__msg__LinktrackNode0__EXPECTED_HASH = {1, {
    0x5a, 0xc9, 0x96, 0x54, 0x85, 0xc9, 0x4c, 0x80,
    0x66, 0xaa, 0xa9, 0xc5, 0x14, 0xd3, 0x96, 0x6e,
    0xb9, 0xd1, 0xd7, 0x8c, 0x98, 0x06, 0x43, 0x99,
    0x0d, 0x3e, 0x9f, 0x9f, 0x82, 0xdf, 0x94, 0x45,
  }};
#endif

static char nlink_parser__msg__LinktrackNodeframe0__TYPE_NAME[] = "nlink_parser/msg/LinktrackNodeframe0";
static char nlink_parser__msg__LinktrackNode0__TYPE_NAME[] = "nlink_parser/msg/LinktrackNode0";

// Define type names, field names, and default values
static char nlink_parser__msg__LinktrackNodeframe0__FIELD_NAME__role[] = "role";
static char nlink_parser__msg__LinktrackNodeframe0__FIELD_NAME__id[] = "id";
static char nlink_parser__msg__LinktrackNodeframe0__FIELD_NAME__nodes[] = "nodes";

static rosidl_runtime_c__type_description__Field nlink_parser__msg__LinktrackNodeframe0__FIELDS[] = {
  {
    {nlink_parser__msg__LinktrackNodeframe0__FIELD_NAME__role, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__LinktrackNodeframe0__FIELD_NAME__id, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__LinktrackNodeframe0__FIELD_NAME__nodes, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_UNBOUNDED_SEQUENCE,
      0,
      0,
      {nlink_parser__msg__LinktrackNode0__TYPE_NAME, 31, 31},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription nlink_parser__msg__LinktrackNodeframe0__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {nlink_parser__msg__LinktrackNode0__TYPE_NAME, 31, 31},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
nlink_parser__msg__LinktrackNodeframe0__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {nlink_parser__msg__LinktrackNodeframe0__TYPE_NAME, 36, 36},
      {nlink_parser__msg__LinktrackNodeframe0__FIELDS, 3, 3},
    },
    {nlink_parser__msg__LinktrackNodeframe0__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&nlink_parser__msg__LinktrackNode0__EXPECTED_HASH, nlink_parser__msg__LinktrackNode0__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = nlink_parser__msg__LinktrackNode0__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "uint8 role\n"
  "uint8 id\n"
  "LinktrackNode0[] nodes";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
nlink_parser__msg__LinktrackNodeframe0__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {nlink_parser__msg__LinktrackNodeframe0__TYPE_NAME, 36, 36},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 43, 43},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
nlink_parser__msg__LinktrackNodeframe0__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *nlink_parser__msg__LinktrackNodeframe0__get_individual_type_description_source(NULL),
    sources[1] = *nlink_parser__msg__LinktrackNode0__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
