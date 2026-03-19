// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from nlink_parser:msg/LinktrackNodeframe4.idl
// generated code does not contain a copyright notice

#include "nlink_parser/msg/detail/linktrack_nodeframe4__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_nlink_parser
const rosidl_type_hash_t *
nlink_parser__msg__LinktrackNodeframe4__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xd9, 0x98, 0x55, 0x2f, 0x05, 0x21, 0xd7, 0x58,
      0xb0, 0x3a, 0x5f, 0xd6, 0x7e, 0x2d, 0x4d, 0xa1,
      0x2c, 0x68, 0x65, 0xaa, 0xf8, 0x4f, 0x41, 0x07,
      0x09, 0xee, 0xf8, 0x45, 0xd9, 0x28, 0x78, 0x87,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "nlink_parser/msg/detail/linktrack_node4_tag__functions.h"
#include "nlink_parser/msg/detail/linktrack_node4_anchor__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t nlink_parser__msg__LinktrackNode4Anchor__EXPECTED_HASH = {1, {
    0xb8, 0xb8, 0xd0, 0x36, 0x4b, 0x70, 0x8c, 0xa9,
    0xba, 0x1c, 0x54, 0x38, 0xea, 0x3a, 0xff, 0xde,
    0x88, 0x0f, 0xa5, 0x38, 0xec, 0x7c, 0x8e, 0x7b,
    0x9d, 0xd9, 0xbb, 0x34, 0x91, 0x16, 0x48, 0x9f,
  }};
static const rosidl_type_hash_t nlink_parser__msg__LinktrackNode4Tag__EXPECTED_HASH = {1, {
    0xa5, 0x1c, 0xed, 0x54, 0x7c, 0x02, 0xdc, 0xf3,
    0x5a, 0x59, 0x43, 0x6a, 0xc5, 0x0d, 0xca, 0x56,
    0x4c, 0xff, 0xef, 0xa8, 0x23, 0xef, 0x8f, 0x0b,
    0xa4, 0x04, 0xc0, 0xc3, 0xc1, 0x86, 0xe4, 0xeb,
  }};
#endif

static char nlink_parser__msg__LinktrackNodeframe4__TYPE_NAME[] = "nlink_parser/msg/LinktrackNodeframe4";
static char nlink_parser__msg__LinktrackNode4Anchor__TYPE_NAME[] = "nlink_parser/msg/LinktrackNode4Anchor";
static char nlink_parser__msg__LinktrackNode4Tag__TYPE_NAME[] = "nlink_parser/msg/LinktrackNode4Tag";

// Define type names, field names, and default values
static char nlink_parser__msg__LinktrackNodeframe4__FIELD_NAME__role[] = "role";
static char nlink_parser__msg__LinktrackNodeframe4__FIELD_NAME__id[] = "id";
static char nlink_parser__msg__LinktrackNodeframe4__FIELD_NAME__local_time[] = "local_time";
static char nlink_parser__msg__LinktrackNodeframe4__FIELD_NAME__system_time[] = "system_time";
static char nlink_parser__msg__LinktrackNodeframe4__FIELD_NAME__voltage[] = "voltage";
static char nlink_parser__msg__LinktrackNodeframe4__FIELD_NAME__tags[] = "tags";

static rosidl_runtime_c__type_description__Field nlink_parser__msg__LinktrackNodeframe4__FIELDS[] = {
  {
    {nlink_parser__msg__LinktrackNodeframe4__FIELD_NAME__role, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__LinktrackNodeframe4__FIELD_NAME__id, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__LinktrackNodeframe4__FIELD_NAME__local_time, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__LinktrackNodeframe4__FIELD_NAME__system_time, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__LinktrackNodeframe4__FIELD_NAME__voltage, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__LinktrackNodeframe4__FIELD_NAME__tags, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_UNBOUNDED_SEQUENCE,
      0,
      0,
      {nlink_parser__msg__LinktrackNode4Tag__TYPE_NAME, 34, 34},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription nlink_parser__msg__LinktrackNodeframe4__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {nlink_parser__msg__LinktrackNode4Anchor__TYPE_NAME, 37, 37},
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__LinktrackNode4Tag__TYPE_NAME, 34, 34},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
nlink_parser__msg__LinktrackNodeframe4__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {nlink_parser__msg__LinktrackNodeframe4__TYPE_NAME, 36, 36},
      {nlink_parser__msg__LinktrackNodeframe4__FIELDS, 6, 6},
    },
    {nlink_parser__msg__LinktrackNodeframe4__REFERENCED_TYPE_DESCRIPTIONS, 2, 2},
  };
  if (!constructed) {
    assert(0 == memcmp(&nlink_parser__msg__LinktrackNode4Anchor__EXPECTED_HASH, nlink_parser__msg__LinktrackNode4Anchor__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = nlink_parser__msg__LinktrackNode4Anchor__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&nlink_parser__msg__LinktrackNode4Tag__EXPECTED_HASH, nlink_parser__msg__LinktrackNode4Tag__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = nlink_parser__msg__LinktrackNode4Tag__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "uint8 role\n"
  "uint8 id\n"
  "uint32 local_time\n"
  "uint32 system_time\n"
  "float32 voltage\n"
  "LinktrackNode4Tag[] tags";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
nlink_parser__msg__LinktrackNodeframe4__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {nlink_parser__msg__LinktrackNodeframe4__TYPE_NAME, 36, 36},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 98, 98},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
nlink_parser__msg__LinktrackNodeframe4__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[3];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 3, 3};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *nlink_parser__msg__LinktrackNodeframe4__get_individual_type_description_source(NULL),
    sources[1] = *nlink_parser__msg__LinktrackNode4Anchor__get_individual_type_description_source(NULL);
    sources[2] = *nlink_parser__msg__LinktrackNode4Tag__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
