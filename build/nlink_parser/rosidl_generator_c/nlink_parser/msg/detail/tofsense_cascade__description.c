// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from nlink_parser:msg/TofsenseCascade.idl
// generated code does not contain a copyright notice

#include "nlink_parser/msg/detail/tofsense_cascade__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_nlink_parser
const rosidl_type_hash_t *
nlink_parser__msg__TofsenseCascade__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xd3, 0xb6, 0x23, 0x88, 0xab, 0x04, 0x92, 0x1f,
      0x65, 0xed, 0x94, 0x61, 0x36, 0x69, 0xfc, 0xa0,
      0x6e, 0xc2, 0x9e, 0xba, 0x6a, 0xa4, 0x44, 0x95,
      0x78, 0x6a, 0x89, 0x60, 0x82, 0x21, 0x89, 0x9d,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "nlink_parser/msg/detail/tofsense_frame0__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t nlink_parser__msg__TofsenseFrame0__EXPECTED_HASH = {1, {
    0x79, 0x96, 0xa1, 0xbe, 0x69, 0xf6, 0xd5, 0x2f,
    0x1e, 0x65, 0x14, 0xf2, 0x41, 0x0c, 0xf0, 0xf0,
    0xe0, 0x22, 0x5b, 0x13, 0x4e, 0x1e, 0x42, 0x66,
    0x29, 0xc5, 0xe6, 0xed, 0x3a, 0xbe, 0x5b, 0x67,
  }};
#endif

static char nlink_parser__msg__TofsenseCascade__TYPE_NAME[] = "nlink_parser/msg/TofsenseCascade";
static char nlink_parser__msg__TofsenseFrame0__TYPE_NAME[] = "nlink_parser/msg/TofsenseFrame0";

// Define type names, field names, and default values
static char nlink_parser__msg__TofsenseCascade__FIELD_NAME__nodes[] = "nodes";

static rosidl_runtime_c__type_description__Field nlink_parser__msg__TofsenseCascade__FIELDS[] = {
  {
    {nlink_parser__msg__TofsenseCascade__FIELD_NAME__nodes, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_UNBOUNDED_SEQUENCE,
      0,
      0,
      {nlink_parser__msg__TofsenseFrame0__TYPE_NAME, 31, 31},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription nlink_parser__msg__TofsenseCascade__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {nlink_parser__msg__TofsenseFrame0__TYPE_NAME, 31, 31},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
nlink_parser__msg__TofsenseCascade__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {nlink_parser__msg__TofsenseCascade__TYPE_NAME, 32, 32},
      {nlink_parser__msg__TofsenseCascade__FIELDS, 1, 1},
    },
    {nlink_parser__msg__TofsenseCascade__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&nlink_parser__msg__TofsenseFrame0__EXPECTED_HASH, nlink_parser__msg__TofsenseFrame0__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = nlink_parser__msg__TofsenseFrame0__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "TofsenseFrame0[] nodes";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
nlink_parser__msg__TofsenseCascade__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {nlink_parser__msg__TofsenseCascade__TYPE_NAME, 32, 32},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 23, 23},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
nlink_parser__msg__TofsenseCascade__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *nlink_parser__msg__TofsenseCascade__get_individual_type_description_source(NULL),
    sources[1] = *nlink_parser__msg__TofsenseFrame0__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
