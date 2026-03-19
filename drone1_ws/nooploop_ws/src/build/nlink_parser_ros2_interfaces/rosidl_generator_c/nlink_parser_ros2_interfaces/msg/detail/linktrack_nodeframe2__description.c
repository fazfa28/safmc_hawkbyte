// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from nlink_parser_ros2_interfaces:msg/LinktrackNodeframe2.idl
// generated code does not contain a copyright notice

#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_nodeframe2__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_nlink_parser_ros2_interfaces
const rosidl_type_hash_t *
nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x9c, 0xed, 0xc2, 0xf8, 0x67, 0x44, 0x1f, 0x2a,
      0xb3, 0x84, 0x09, 0xcf, 0x4d, 0xea, 0xb7, 0xe2,
      0x96, 0x7a, 0x8f, 0x9c, 0xa7, 0x45, 0x8a, 0x74,
      0xfe, 0x3b, 0xbf, 0xa7, 0x39, 0x86, 0x93, 0x87,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_node2__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t nlink_parser_ros2_interfaces__msg__LinktrackNode2__EXPECTED_HASH = {1, {
    0x73, 0x61, 0x4b, 0x1a, 0x03, 0x7a, 0xfa, 0x4f,
    0x77, 0x5b, 0x20, 0x2e, 0x5c, 0x0d, 0xde, 0xc4,
    0x96, 0x47, 0x42, 0x01, 0x53, 0x39, 0x7a, 0xf5,
    0x64, 0xde, 0x02, 0x39, 0x9e, 0x18, 0x2a, 0xcd,
  }};
#endif

static char nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2__TYPE_NAME[] = "nlink_parser_ros2_interfaces/msg/LinktrackNodeframe2";
static char nlink_parser_ros2_interfaces__msg__LinktrackNode2__TYPE_NAME[] = "nlink_parser_ros2_interfaces/msg/LinktrackNode2";

// Define type names, field names, and default values
static char nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2__FIELD_NAME__role[] = "role";
static char nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2__FIELD_NAME__id[] = "id";
static char nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2__FIELD_NAME__local_time[] = "local_time";
static char nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2__FIELD_NAME__system_time[] = "system_time";
static char nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2__FIELD_NAME__voltage[] = "voltage";
static char nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2__FIELD_NAME__pos_3d[] = "pos_3d";
static char nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2__FIELD_NAME__eop_3d[] = "eop_3d";
static char nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2__FIELD_NAME__vel_3d[] = "vel_3d";
static char nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2__FIELD_NAME__angle_3d[] = "angle_3d";
static char nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2__FIELD_NAME__quaternion[] = "quaternion";
static char nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2__FIELD_NAME__imu_gyro_3d[] = "imu_gyro_3d";
static char nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2__FIELD_NAME__imu_acc_3d[] = "imu_acc_3d";
static char nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2__FIELD_NAME__nodes[] = "nodes";

static rosidl_runtime_c__type_description__Field nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2__FIELDS[] = {
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2__FIELD_NAME__role, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2__FIELD_NAME__id, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2__FIELD_NAME__local_time, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2__FIELD_NAME__system_time, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2__FIELD_NAME__voltage, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2__FIELD_NAME__pos_3d, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_ARRAY,
      3,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2__FIELD_NAME__eop_3d, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_ARRAY,
      3,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2__FIELD_NAME__vel_3d, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_ARRAY,
      3,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2__FIELD_NAME__angle_3d, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_ARRAY,
      3,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2__FIELD_NAME__quaternion, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_ARRAY,
      4,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2__FIELD_NAME__imu_gyro_3d, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_ARRAY,
      3,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2__FIELD_NAME__imu_acc_3d, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_ARRAY,
      3,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2__FIELD_NAME__nodes, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_UNBOUNDED_SEQUENCE,
      0,
      0,
      {nlink_parser_ros2_interfaces__msg__LinktrackNode2__TYPE_NAME, 47, 47},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackNode2__TYPE_NAME, 47, 47},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2__TYPE_NAME, 52, 52},
      {nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2__FIELDS, 13, 13},
    },
    {nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2__REFERENCED_TYPE_DESCRIPTIONS, 1, 1},
  };
  if (!constructed) {
    assert(0 == memcmp(&nlink_parser_ros2_interfaces__msg__LinktrackNode2__EXPECTED_HASH, nlink_parser_ros2_interfaces__msg__LinktrackNode2__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = nlink_parser_ros2_interfaces__msg__LinktrackNode2__get_type_description(NULL)->type_description.fields;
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
  "float32[3] pos_3d\n"
  "float32[3] eop_3d\n"
  "float32[3] vel_3d\n"
  "float32[3] angle_3d\n"
  "float32[4] quaternion\n"
  "float32[3] imu_gyro_3d\n"
  "float32[3] imu_acc_3d\n"
  "LinktrackNode2[] nodes";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2__TYPE_NAME, 52, 52},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 237, 237},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[2];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 2, 2};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2__get_individual_type_description_source(NULL),
    sources[1] = *nlink_parser_ros2_interfaces__msg__LinktrackNode2__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
