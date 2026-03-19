// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from nlink_parser:msg/LinktrackNode1.idl
// generated code does not contain a copyright notice

#include "nlink_parser/msg/detail/linktrack_node1__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_nlink_parser
const rosidl_type_hash_t *
nlink_parser__msg__LinktrackNode1__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x10, 0x0c, 0x00, 0x86, 0x24, 0x91, 0xb8, 0xd5,
      0x29, 0x3b, 0x6e, 0x87, 0xa7, 0xd4, 0x6d, 0xda,
      0x9f, 0xae, 0xe0, 0x98, 0x6d, 0x34, 0xc8, 0xe1,
      0x7e, 0x1a, 0xe8, 0xe2, 0xa6, 0x6c, 0x27, 0xe3,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char nlink_parser__msg__LinktrackNode1__TYPE_NAME[] = "nlink_parser/msg/LinktrackNode1";

// Define type names, field names, and default values
static char nlink_parser__msg__LinktrackNode1__FIELD_NAME__role[] = "role";
static char nlink_parser__msg__LinktrackNode1__FIELD_NAME__id[] = "id";
static char nlink_parser__msg__LinktrackNode1__FIELD_NAME__pos_3d[] = "pos_3d";

static rosidl_runtime_c__type_description__Field nlink_parser__msg__LinktrackNode1__FIELDS[] = {
  {
    {nlink_parser__msg__LinktrackNode1__FIELD_NAME__role, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__LinktrackNode1__FIELD_NAME__id, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__LinktrackNode1__FIELD_NAME__pos_3d, 6, 6},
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
nlink_parser__msg__LinktrackNode1__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {nlink_parser__msg__LinktrackNode1__TYPE_NAME, 31, 31},
      {nlink_parser__msg__LinktrackNode1__FIELDS, 3, 3},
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
nlink_parser__msg__LinktrackNode1__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {nlink_parser__msg__LinktrackNode1__TYPE_NAME, 31, 31},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 38, 38},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
nlink_parser__msg__LinktrackNode1__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *nlink_parser__msg__LinktrackNode1__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
