// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from nlink_parser:msg/IotFrame0Node.idl
// generated code does not contain a copyright notice

#include "nlink_parser/msg/detail/iot_frame0_node__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_nlink_parser
const rosidl_type_hash_t *
nlink_parser__msg__IotFrame0Node__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x64, 0x3b, 0x02, 0x47, 0xd7, 0x50, 0xbe, 0x1b,
      0x36, 0x0a, 0x80, 0x6c, 0x70, 0x96, 0xe8, 0x95,
      0xb6, 0x6c, 0x34, 0x9b, 0x62, 0x25, 0xe0, 0x3c,
      0xc9, 0x31, 0xb4, 0xc0, 0xf1, 0xef, 0xd3, 0x65,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char nlink_parser__msg__IotFrame0Node__TYPE_NAME[] = "nlink_parser/msg/IotFrame0Node";

// Define type names, field names, and default values
static char nlink_parser__msg__IotFrame0Node__FIELD_NAME__uid[] = "uid";
static char nlink_parser__msg__IotFrame0Node__FIELD_NAME__dis[] = "dis";
static char nlink_parser__msg__IotFrame0Node__FIELD_NAME__aoa_angle_horizontal[] = "aoa_angle_horizontal";
static char nlink_parser__msg__IotFrame0Node__FIELD_NAME__aoa_angle_vertical[] = "aoa_angle_vertical";
static char nlink_parser__msg__IotFrame0Node__FIELD_NAME__fp_rssi[] = "fp_rssi";
static char nlink_parser__msg__IotFrame0Node__FIELD_NAME__rx_rssi[] = "rx_rssi";
static char nlink_parser__msg__IotFrame0Node__FIELD_NAME__user_data[] = "user_data";

static rosidl_runtime_c__type_description__Field nlink_parser__msg__IotFrame0Node__FIELDS[] = {
  {
    {nlink_parser__msg__IotFrame0Node__FIELD_NAME__uid, 3, 3},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__IotFrame0Node__FIELD_NAME__dis, 3, 3},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__IotFrame0Node__FIELD_NAME__aoa_angle_horizontal, 20, 20},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__IotFrame0Node__FIELD_NAME__aoa_angle_vertical, 18, 18},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__IotFrame0Node__FIELD_NAME__fp_rssi, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__IotFrame0Node__FIELD_NAME__rx_rssi, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser__msg__IotFrame0Node__FIELD_NAME__user_data, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
nlink_parser__msg__IotFrame0Node__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {nlink_parser__msg__IotFrame0Node__TYPE_NAME, 30, 30},
      {nlink_parser__msg__IotFrame0Node__FIELDS, 7, 7},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "uint32 uid\n"
  "float32 dis\n"
  "float32 aoa_angle_horizontal\n"
  "float32 aoa_angle_vertical\n"
  "float32 fp_rssi\n"
  "float32 rx_rssi\n"
  "string user_data";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
nlink_parser__msg__IotFrame0Node__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {nlink_parser__msg__IotFrame0Node__TYPE_NAME, 30, 30},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 128, 128},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
nlink_parser__msg__IotFrame0Node__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *nlink_parser__msg__IotFrame0Node__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
