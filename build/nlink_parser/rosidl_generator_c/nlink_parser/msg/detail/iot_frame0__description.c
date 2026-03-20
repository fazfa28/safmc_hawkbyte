// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from nlink_parser:msg/IotFrame0.idl
// generated code does not contain a copyright notice

#include "nlink_parser/msg/detail/iot_frame0__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_nlink_parser
const rosidl_type_hash_t *
nlink_parser__msg__IotFrame0__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xf2, 0x74, 0xe9, 0x50, 0x3c, 0x37, 0xe0, 0xeb,
      0x88, 0xf0, 0xda, 0x38, 0x06, 0xa1, 0xdc, 0xa0,
      0xfb, 0x15, 0xa9, 0xd7, 0x51, 0xfb, 0xf1, 0x00,
      0xb8, 0xad, 0x65, 0x74, 0x49, 0x99, 0x9b, 0x32,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "nlink_parser/msg/detail/iot_frame0_node__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t nlink_parser__msg__IotFrame0Node__EXPECTED_HASH = {1, {
    0x64, 0x3b, 0x02, 0x47, 0xd7, 0x50, 0xbe, 0x1b,
    0x36, 0x0a, 0x80, 0x6c, 0x70, 0x96, 0xe8, 0x95,
    0xb6, 0x6c, 0x34, 0x9b, 0x62, 0x25, 0xe0, 0x3c,
    0xc9, 0x31, 0xb4, 0xc0, 0xf1, 0xef, 0xd3, 0x65,
  }};
#endif

static char nlink_parser__msg__IotFrame0__TYPE_NAME[] = "nlink_parser/msg/IotFrame0";
static char nlink_parser__msg__IotFrame0Node__TYPE_NAME[] = "nlink_parser/msg/IotFrame0Node";

// Define type names, field names, and default values
static char nlink_parser__msg__IotFrame0__FIELD_NAME__uid[] = "uid";
static char nlink_parser__msg__IotFrame0__FIELD_NAME__system_time[] = "system_time";
static char nlink_parser__msg__IotFrame0__FIELD_NAME__io_status[] = "io_status";
static char nlink_parser__msg__IotFrame0__FIELD_NAME__nodes[] = "nodes";

static rosidl_runtime_c__type_description__Field nlink_parser__msg__IotFrame0__FIELDS[] = {
  {
    {nlink_parser__msg__IotFrame0__FIELD_NAME__uid, 3, 3},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__IotFrame0__FIELD_NAME__system_time, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__IotFrame0__FIELD_NAME__io_status, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__IotFrame0__FIELD_NAME__nodes, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_UNBOUNDED_SEQUENCE,
      0,
      0,
      {nlink_parser__msg__IotFrame0Node__TYPE_NAME, 30, 30},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription nlink_parser__msg__IotFrame0__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {nlink_parser__msg__IotFrame0Node__TYPE_NAME, 30, 30},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
nlink_parser__msg__IotFrame0__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {nlink_parser__msg__IotFrame0__TYPE_NAME, 26, 26},
      {nlink_parser__msg__IotFrame0__FIELDS, 4, 4},
    },
    {nlink_parser__msg__IotFrame0__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&nlink_parser__msg__IotFrame0Node__EXPECTED_HASH, nlink_parser__msg__IotFrame0Node__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = nlink_parser__msg__IotFrame0Node__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "uint32 uid\n"
  "uint32 system_time\n"
  "uint8 io_status\n"
  "IotFrame0Node[] nodes";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
nlink_parser__msg__IotFrame0__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {nlink_parser__msg__IotFrame0__TYPE_NAME, 26, 26},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 68, 68},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
nlink_parser__msg__IotFrame0__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *nlink_parser__msg__IotFrame0__get_individual_type_description_source(NULL),
    sources[1] = *nlink_parser__msg__IotFrame0Node__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
