// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from nlink_parser:msg/LinktrackNode6.idl
// generated code does not contain a copyright notice

#include "nlink_parser/msg/detail/linktrack_node6__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_nlink_parser
const rosidl_type_hash_t *
nlink_parser__msg__LinktrackNode6__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x7a, 0x75, 0x92, 0x08, 0x3d, 0xea, 0x37, 0xa5,
      0xcc, 0x55, 0x41, 0xdb, 0xef, 0x52, 0x10, 0xd1,
      0xf4, 0xac, 0xb3, 0x3d, 0xac, 0xae, 0x92, 0xb4,
      0x22, 0xc2, 0xda, 0xbc, 0x58, 0x1d, 0xac, 0x30,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char nlink_parser__msg__LinktrackNode6__TYPE_NAME[] = "nlink_parser/msg/LinktrackNode6";

// Define type names, field names, and default values
static char nlink_parser__msg__LinktrackNode6__FIELD_NAME__role[] = "role";
static char nlink_parser__msg__LinktrackNode6__FIELD_NAME__id[] = "id";
static char nlink_parser__msg__LinktrackNode6__FIELD_NAME__data[] = "data";

static rosidl_runtime_c__type_description__Field nlink_parser__msg__LinktrackNode6__FIELDS[] = {
  {
    {nlink_parser__msg__LinktrackNode6__FIELD_NAME__role, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__LinktrackNode6__FIELD_NAME__id, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__LinktrackNode6__FIELD_NAME__data, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8_UNBOUNDED_SEQUENCE,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
nlink_parser__msg__LinktrackNode6__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {nlink_parser__msg__LinktrackNode6__TYPE_NAME, 31, 31},
      {nlink_parser__msg__LinktrackNode6__FIELDS, 3, 3},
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
  "uint32 id\n"
  "uint8[] data";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
nlink_parser__msg__LinktrackNode6__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {nlink_parser__msg__LinktrackNode6__TYPE_NAME, 31, 31},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 34, 34},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
nlink_parser__msg__LinktrackNode6__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *nlink_parser__msg__LinktrackNode6__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
