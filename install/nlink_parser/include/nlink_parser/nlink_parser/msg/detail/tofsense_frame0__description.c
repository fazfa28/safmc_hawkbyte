// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from nlink_parser:msg/TofsenseFrame0.idl
// generated code does not contain a copyright notice

#include "nlink_parser/msg/detail/tofsense_frame0__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_nlink_parser
const rosidl_type_hash_t *
nlink_parser__msg__TofsenseFrame0__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x79, 0x96, 0xa1, 0xbe, 0x69, 0xf6, 0xd5, 0x2f,
      0x1e, 0x65, 0x14, 0xf2, 0x41, 0x0c, 0xf0, 0xf0,
      0xe0, 0x22, 0x5b, 0x13, 0x4e, 0x1e, 0x42, 0x66,
      0x29, 0xc5, 0xe6, 0xed, 0x3a, 0xbe, 0x5b, 0x67,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char nlink_parser__msg__TofsenseFrame0__TYPE_NAME[] = "nlink_parser/msg/TofsenseFrame0";

// Define type names, field names, and default values
static char nlink_parser__msg__TofsenseFrame0__FIELD_NAME__id[] = "id";
static char nlink_parser__msg__TofsenseFrame0__FIELD_NAME__system_time[] = "system_time";
static char nlink_parser__msg__TofsenseFrame0__FIELD_NAME__dis[] = "dis";
static char nlink_parser__msg__TofsenseFrame0__FIELD_NAME__dis_status[] = "dis_status";
static char nlink_parser__msg__TofsenseFrame0__FIELD_NAME__signal_strength[] = "signal_strength";
static char nlink_parser__msg__TofsenseFrame0__FIELD_NAME__range_precision[] = "range_precision";

static rosidl_runtime_c__type_description__Field nlink_parser__msg__TofsenseFrame0__FIELDS[] = {
  {
    {nlink_parser__msg__TofsenseFrame0__FIELD_NAME__id, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__TofsenseFrame0__FIELD_NAME__system_time, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__TofsenseFrame0__FIELD_NAME__dis, 3, 3},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__TofsenseFrame0__FIELD_NAME__dis_status, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__TofsenseFrame0__FIELD_NAME__signal_strength, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__TofsenseFrame0__FIELD_NAME__range_precision, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
nlink_parser__msg__TofsenseFrame0__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {nlink_parser__msg__TofsenseFrame0__TYPE_NAME, 31, 31},
      {nlink_parser__msg__TofsenseFrame0__FIELDS, 6, 6},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "uint8 id\n"
  "uint32 system_time\n"
  "float32 dis\n"
  "uint8 dis_status\n"
  "uint16 signal_strength\n"
  "uint8 range_precision";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
nlink_parser__msg__TofsenseFrame0__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {nlink_parser__msg__TofsenseFrame0__TYPE_NAME, 31, 31},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 102, 102},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
nlink_parser__msg__TofsenseFrame0__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *nlink_parser__msg__TofsenseFrame0__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
