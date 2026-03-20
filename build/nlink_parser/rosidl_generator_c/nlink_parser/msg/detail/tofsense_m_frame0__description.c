// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from nlink_parser:msg/TofsenseMFrame0.idl
// generated code does not contain a copyright notice

#include "nlink_parser/msg/detail/tofsense_m_frame0__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_nlink_parser
const rosidl_type_hash_t *
nlink_parser__msg__TofsenseMFrame0__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x34, 0xe5, 0x52, 0x8c, 0xbc, 0x1c, 0xa7, 0x68,
      0xb7, 0xb1, 0x3d, 0xea, 0x15, 0x81, 0x3d, 0x17,
      0xcf, 0x82, 0x10, 0x3b, 0xb9, 0x0c, 0xfc, 0xa9,
      0xba, 0x86, 0xf0, 0xd7, 0x64, 0x4f, 0x54, 0x09,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "nlink_parser/msg/detail/tofsense_m_frame0_pixel__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t nlink_parser__msg__TofsenseMFrame0Pixel__EXPECTED_HASH = {1, {
    0x2f, 0x74, 0x32, 0x8e, 0x8d, 0xa3, 0x95, 0x22,
    0x3a, 0x0c, 0x4e, 0x8d, 0xcd, 0x0b, 0x33, 0xf7,
    0x91, 0x27, 0x84, 0x93, 0xc8, 0xd1, 0x7b, 0xac,
    0xdb, 0x75, 0x0c, 0x11, 0x26, 0x31, 0x15, 0xc9,
  }};
#endif

static char nlink_parser__msg__TofsenseMFrame0__TYPE_NAME[] = "nlink_parser/msg/TofsenseMFrame0";
static char nlink_parser__msg__TofsenseMFrame0Pixel__TYPE_NAME[] = "nlink_parser/msg/TofsenseMFrame0Pixel";

// Define type names, field names, and default values
static char nlink_parser__msg__TofsenseMFrame0__FIELD_NAME__id[] = "id";
static char nlink_parser__msg__TofsenseMFrame0__FIELD_NAME__system_time[] = "system_time";
static char nlink_parser__msg__TofsenseMFrame0__FIELD_NAME__pixel_count[] = "pixel_count";
static char nlink_parser__msg__TofsenseMFrame0__FIELD_NAME__pixels[] = "pixels";

static rosidl_runtime_c__type_description__Field nlink_parser__msg__TofsenseMFrame0__FIELDS[] = {
  {
    {nlink_parser__msg__TofsenseMFrame0__FIELD_NAME__id, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__TofsenseMFrame0__FIELD_NAME__system_time, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__TofsenseMFrame0__FIELD_NAME__pixel_count, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__TofsenseMFrame0__FIELD_NAME__pixels, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_UNBOUNDED_SEQUENCE,
      0,
      0,
      {nlink_parser__msg__TofsenseMFrame0Pixel__TYPE_NAME, 37, 37},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription nlink_parser__msg__TofsenseMFrame0__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {nlink_parser__msg__TofsenseMFrame0Pixel__TYPE_NAME, 37, 37},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
nlink_parser__msg__TofsenseMFrame0__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {nlink_parser__msg__TofsenseMFrame0__TYPE_NAME, 32, 32},
      {nlink_parser__msg__TofsenseMFrame0__FIELDS, 4, 4},
    },
    {nlink_parser__msg__TofsenseMFrame0__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&nlink_parser__msg__TofsenseMFrame0Pixel__EXPECTED_HASH, nlink_parser__msg__TofsenseMFrame0Pixel__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = nlink_parser__msg__TofsenseMFrame0Pixel__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "uint8 id\n"
  "uint32 system_time\n"
  "uint8 pixel_count\n"
  "TofsenseMFrame0Pixel[] pixels";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
nlink_parser__msg__TofsenseMFrame0__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {nlink_parser__msg__TofsenseMFrame0__TYPE_NAME, 32, 32},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 76, 76},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
nlink_parser__msg__TofsenseMFrame0__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *nlink_parser__msg__TofsenseMFrame0__get_individual_type_description_source(NULL),
    sources[1] = *nlink_parser__msg__TofsenseMFrame0Pixel__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
