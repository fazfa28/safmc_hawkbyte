// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from nlink_parser:msg/LinktrackNode5.idl
// generated code does not contain a copyright notice

#include "nlink_parser/msg/detail/linktrack_node5__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_nlink_parser
const rosidl_type_hash_t *
nlink_parser__msg__LinktrackNode5__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x62, 0x47, 0xbc, 0x87, 0xe2, 0x2a, 0x17, 0xb2,
      0xd7, 0x7d, 0xef, 0x33, 0xc1, 0x60, 0x02, 0x17,
      0x50, 0x2b, 0x87, 0x96, 0x7f, 0x2b, 0x80, 0x06,
      0x09, 0xfa, 0x54, 0xee, 0xb6, 0xb1, 0x07, 0xc3,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char nlink_parser__msg__LinktrackNode5__TYPE_NAME[] = "nlink_parser/msg/LinktrackNode5";

// Define type names, field names, and default values
static char nlink_parser__msg__LinktrackNode5__FIELD_NAME__role[] = "role";
static char nlink_parser__msg__LinktrackNode5__FIELD_NAME__id[] = "id";
static char nlink_parser__msg__LinktrackNode5__FIELD_NAME__dis[] = "dis";
static char nlink_parser__msg__LinktrackNode5__FIELD_NAME__fp_rssi[] = "fp_rssi";
static char nlink_parser__msg__LinktrackNode5__FIELD_NAME__rx_rssi[] = "rx_rssi";

static rosidl_runtime_c__type_description__Field nlink_parser__msg__LinktrackNode5__FIELDS[] = {
  {
    {nlink_parser__msg__LinktrackNode5__FIELD_NAME__role, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__LinktrackNode5__FIELD_NAME__id, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__LinktrackNode5__FIELD_NAME__dis, 3, 3},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__LinktrackNode5__FIELD_NAME__fp_rssi, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__LinktrackNode5__FIELD_NAME__rx_rssi, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
nlink_parser__msg__LinktrackNode5__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {nlink_parser__msg__LinktrackNode5__TYPE_NAME, 31, 31},
      {nlink_parser__msg__LinktrackNode5__FIELDS, 5, 5},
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
  "float32 dis\n"
  "float32 fp_rssi\n"
  "float32 rx_rssi";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
nlink_parser__msg__LinktrackNode5__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {nlink_parser__msg__LinktrackNode5__TYPE_NAME, 31, 31},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 65, 65},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
nlink_parser__msg__LinktrackNode5__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *nlink_parser__msg__LinktrackNode5__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
