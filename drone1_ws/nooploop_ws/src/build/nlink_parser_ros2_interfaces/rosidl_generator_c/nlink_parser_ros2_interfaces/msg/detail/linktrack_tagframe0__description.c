// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from nlink_parser_ros2_interfaces:msg/LinktrackTagframe0.idl
// generated code does not contain a copyright notice

#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_tagframe0__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_nlink_parser_ros2_interfaces
const rosidl_type_hash_t *
nlink_parser_ros2_interfaces__msg__LinktrackTagframe0__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xf2, 0x6c, 0x0f, 0x1a, 0x0c, 0x20, 0xe1, 0x10,
      0x15, 0xaa, 0x00, 0x8c, 0x8f, 0x3f, 0xff, 0x71,
      0xba, 0x57, 0x9e, 0xa1, 0x4a, 0x27, 0x7c, 0xee,
      0x4f, 0xcd, 0x34, 0xee, 0xfc, 0x72, 0x17, 0x9e,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char nlink_parser_ros2_interfaces__msg__LinktrackTagframe0__TYPE_NAME[] = "nlink_parser_ros2_interfaces/msg/LinktrackTagframe0";

// Define type names, field names, and default values
static char nlink_parser_ros2_interfaces__msg__LinktrackTagframe0__FIELD_NAME__role[] = "role";
static char nlink_parser_ros2_interfaces__msg__LinktrackTagframe0__FIELD_NAME__id[] = "id";
static char nlink_parser_ros2_interfaces__msg__LinktrackTagframe0__FIELD_NAME__local_time[] = "local_time";
static char nlink_parser_ros2_interfaces__msg__LinktrackTagframe0__FIELD_NAME__system_time[] = "system_time";
static char nlink_parser_ros2_interfaces__msg__LinktrackTagframe0__FIELD_NAME__voltage[] = "voltage";
static char nlink_parser_ros2_interfaces__msg__LinktrackTagframe0__FIELD_NAME__pos_3d[] = "pos_3d";
static char nlink_parser_ros2_interfaces__msg__LinktrackTagframe0__FIELD_NAME__eop_3d[] = "eop_3d";
static char nlink_parser_ros2_interfaces__msg__LinktrackTagframe0__FIELD_NAME__vel_3d[] = "vel_3d";
static char nlink_parser_ros2_interfaces__msg__LinktrackTagframe0__FIELD_NAME__dis_arr[] = "dis_arr";
static char nlink_parser_ros2_interfaces__msg__LinktrackTagframe0__FIELD_NAME__angle_3d[] = "angle_3d";
static char nlink_parser_ros2_interfaces__msg__LinktrackTagframe0__FIELD_NAME__quaternion[] = "quaternion";
static char nlink_parser_ros2_interfaces__msg__LinktrackTagframe0__FIELD_NAME__imu_gyro_3d[] = "imu_gyro_3d";
static char nlink_parser_ros2_interfaces__msg__LinktrackTagframe0__FIELD_NAME__imu_acc_3d[] = "imu_acc_3d";

static rosidl_runtime_c__type_description__Field nlink_parser_ros2_interfaces__msg__LinktrackTagframe0__FIELDS[] = {
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackTagframe0__FIELD_NAME__role, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackTagframe0__FIELD_NAME__id, 2, 2},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackTagframe0__FIELD_NAME__local_time, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackTagframe0__FIELD_NAME__system_time, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT32,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackTagframe0__FIELD_NAME__voltage, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackTagframe0__FIELD_NAME__pos_3d, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_ARRAY,
      3,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackTagframe0__FIELD_NAME__eop_3d, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_ARRAY,
      3,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackTagframe0__FIELD_NAME__vel_3d, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_ARRAY,
      3,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackTagframe0__FIELD_NAME__dis_arr, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_ARRAY,
      8,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackTagframe0__FIELD_NAME__angle_3d, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_ARRAY,
      3,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackTagframe0__FIELD_NAME__quaternion, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_ARRAY,
      4,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackTagframe0__FIELD_NAME__imu_gyro_3d, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_ARRAY,
      3,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {nlink_parser_ros2_interfaces__msg__LinktrackTagframe0__FIELD_NAME__imu_acc_3d, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_ARRAY,
      3,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
nlink_parser_ros2_interfaces__msg__LinktrackTagframe0__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {nlink_parser_ros2_interfaces__msg__LinktrackTagframe0__TYPE_NAME, 51, 51},
      {nlink_parser_ros2_interfaces__msg__LinktrackTagframe0__FIELDS, 13, 13},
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
  "uint32 local_time\n"
  "uint32 system_time\n"
  "float32 voltage\n"
  "float32[3] pos_3d\n"
  "float32[3] eop_3d\n"
  "float32[3] vel_3d\n"
  "float32[8] dis_arr\n"
  "float32[3] angle_3d\n"
  "float32[4] quaternion\n"
  "float32[3] imu_gyro_3d\n"
  "float32[3] imu_acc_3d\n"
  "";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
nlink_parser_ros2_interfaces__msg__LinktrackTagframe0__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {nlink_parser_ros2_interfaces__msg__LinktrackTagframe0__TYPE_NAME, 51, 51},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 234, 234},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
nlink_parser_ros2_interfaces__msg__LinktrackTagframe0__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *nlink_parser_ros2_interfaces__msg__LinktrackTagframe0__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
