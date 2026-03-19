// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from nlink_parser:msg/LinktrackTag.idl
// generated code does not contain a copyright notice

#include "nlink_parser/msg/detail/linktrack_tag__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_nlink_parser
const rosidl_type_hash_t *
nlink_parser__msg__LinktrackTag__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x9e, 0x7a, 0x45, 0x9d, 0xb5, 0x26, 0x67, 0x42,
      0x18, 0x80, 0xcd, 0xd2, 0x86, 0xbd, 0xe6, 0x6a,
      0x6e, 0x2d, 0x19, 0xe4, 0xad, 0xc0, 0xd8, 0x67,
      0x91, 0x46, 0xca, 0x63, 0x91, 0x53, 0xc7, 0x27,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char nlink_parser__msg__LinktrackTag__TYPE_NAME[] = "nlink_parser/msg/LinktrackTag";

// Define type names, field names, and default values
static char nlink_parser__msg__LinktrackTag__FIELD_NAME__role[] = "role";
static char nlink_parser__msg__LinktrackTag__FIELD_NAME__id[] = "id";
static char nlink_parser__msg__LinktrackTag__FIELD_NAME__pos_3d[] = "pos_3d";
static char nlink_parser__msg__LinktrackTag__FIELD_NAME__dis_arr[] = "dis_arr";

static rosidl_runtime_c__type_description__Field nlink_parser__msg__LinktrackTag__FIELDS[] = {
  {
    {nlink_parser__msg__LinktrackTag__FIELD_NAME__role, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__LinktrackTag__FIELD_NAME__id, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__LinktrackTag__FIELD_NAME__pos_3d, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_ARRAY,
      3,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__LinktrackTag__FIELD_NAME__dis_arr, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_ARRAY,
      8,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
nlink_parser__msg__LinktrackTag__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {nlink_parser__msg__LinktrackTag__TYPE_NAME, 29, 29},
      {nlink_parser__msg__LinktrackTag__FIELDS, 4, 4},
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
  "float32[3] pos_3d\n"
  "float32[8] dis_arr";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
nlink_parser__msg__LinktrackTag__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {nlink_parser__msg__LinktrackTag__TYPE_NAME, 29, 29},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 57, 57},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
nlink_parser__msg__LinktrackTag__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *nlink_parser__msg__LinktrackTag__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
