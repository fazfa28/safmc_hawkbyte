// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from nlink_parser:msg/LinktrackAoaNode0.idl
// generated code does not contain a copyright notice

#include "nlink_parser/msg/detail/linktrack_aoa_node0__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_nlink_parser
const rosidl_type_hash_t *
nlink_parser__msg__LinktrackAoaNode0__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x81, 0xcf, 0xb9, 0x88, 0xb1, 0x2c, 0xac, 0xe7,
      0x60, 0xe8, 0x4b, 0x31, 0x3c, 0x81, 0xac, 0x41,
      0x22, 0xd4, 0xc8, 0x52, 0xe2, 0x95, 0xee, 0x1b,
      0x9d, 0x17, 0xe3, 0x25, 0xf5, 0x8d, 0x8d, 0x33,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char nlink_parser__msg__LinktrackAoaNode0__TYPE_NAME[] = "nlink_parser/msg/LinktrackAoaNode0";

// Define type names, field names, and default values
static char nlink_parser__msg__LinktrackAoaNode0__FIELD_NAME__role[] = "role";
static char nlink_parser__msg__LinktrackAoaNode0__FIELD_NAME__id[] = "id";
static char nlink_parser__msg__LinktrackAoaNode0__FIELD_NAME__dis[] = "dis";
static char nlink_parser__msg__LinktrackAoaNode0__FIELD_NAME__angle[] = "angle";
static char nlink_parser__msg__LinktrackAoaNode0__FIELD_NAME__fp_rssi[] = "fp_rssi";
static char nlink_parser__msg__LinktrackAoaNode0__FIELD_NAME__rx_rssi[] = "rx_rssi";

static rosidl_runtime_c__type_description__Field nlink_parser__msg__LinktrackAoaNode0__FIELDS[] = {
  {
    {nlink_parser__msg__LinktrackAoaNode0__FIELD_NAME__role, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__LinktrackAoaNode0__FIELD_NAME__id, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__LinktrackAoaNode0__FIELD_NAME__dis, 3, 3},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__LinktrackAoaNode0__FIELD_NAME__angle, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__LinktrackAoaNode0__FIELD_NAME__fp_rssi, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__LinktrackAoaNode0__FIELD_NAME__rx_rssi, 7, 7},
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
nlink_parser__msg__LinktrackAoaNode0__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {nlink_parser__msg__LinktrackAoaNode0__TYPE_NAME, 34, 34},
      {nlink_parser__msg__LinktrackAoaNode0__FIELDS, 6, 6},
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
  "float32 dis\n"
  "float32 angle\n"
  "float32 fp_rssi\n"
  "float32 rx_rssi";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
nlink_parser__msg__LinktrackAoaNode0__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {nlink_parser__msg__LinktrackAoaNode0__TYPE_NAME, 34, 34},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 78, 78},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
nlink_parser__msg__LinktrackAoaNode0__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *nlink_parser__msg__LinktrackAoaNode0__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
