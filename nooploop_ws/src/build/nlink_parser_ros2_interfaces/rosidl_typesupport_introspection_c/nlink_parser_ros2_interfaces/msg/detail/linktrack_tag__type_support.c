// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from nlink_parser_ros2_interfaces:msg/LinktrackTag.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_tag__rosidl_typesupport_introspection_c.h"
#include "nlink_parser_ros2_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_tag__functions.h"
#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_tag__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void nlink_parser_ros2_interfaces__msg__LinktrackTag__rosidl_typesupport_introspection_c__LinktrackTag_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  nlink_parser_ros2_interfaces__msg__LinktrackTag__init(message_memory);
}

void nlink_parser_ros2_interfaces__msg__LinktrackTag__rosidl_typesupport_introspection_c__LinktrackTag_fini_function(void * message_memory)
{
  nlink_parser_ros2_interfaces__msg__LinktrackTag__fini(message_memory);
}

size_t nlink_parser_ros2_interfaces__msg__LinktrackTag__rosidl_typesupport_introspection_c__size_function__LinktrackTag__pos_3d(
  const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * nlink_parser_ros2_interfaces__msg__LinktrackTag__rosidl_typesupport_introspection_c__get_const_function__LinktrackTag__pos_3d(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * nlink_parser_ros2_interfaces__msg__LinktrackTag__rosidl_typesupport_introspection_c__get_function__LinktrackTag__pos_3d(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void nlink_parser_ros2_interfaces__msg__LinktrackTag__rosidl_typesupport_introspection_c__fetch_function__LinktrackTag__pos_3d(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    nlink_parser_ros2_interfaces__msg__LinktrackTag__rosidl_typesupport_introspection_c__get_const_function__LinktrackTag__pos_3d(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void nlink_parser_ros2_interfaces__msg__LinktrackTag__rosidl_typesupport_introspection_c__assign_function__LinktrackTag__pos_3d(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    nlink_parser_ros2_interfaces__msg__LinktrackTag__rosidl_typesupport_introspection_c__get_function__LinktrackTag__pos_3d(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

size_t nlink_parser_ros2_interfaces__msg__LinktrackTag__rosidl_typesupport_introspection_c__size_function__LinktrackTag__dis_arr(
  const void * untyped_member)
{
  (void)untyped_member;
  return 8;
}

const void * nlink_parser_ros2_interfaces__msg__LinktrackTag__rosidl_typesupport_introspection_c__get_const_function__LinktrackTag__dis_arr(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * nlink_parser_ros2_interfaces__msg__LinktrackTag__rosidl_typesupport_introspection_c__get_function__LinktrackTag__dis_arr(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void nlink_parser_ros2_interfaces__msg__LinktrackTag__rosidl_typesupport_introspection_c__fetch_function__LinktrackTag__dis_arr(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    nlink_parser_ros2_interfaces__msg__LinktrackTag__rosidl_typesupport_introspection_c__get_const_function__LinktrackTag__dis_arr(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void nlink_parser_ros2_interfaces__msg__LinktrackTag__rosidl_typesupport_introspection_c__assign_function__LinktrackTag__dis_arr(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    nlink_parser_ros2_interfaces__msg__LinktrackTag__rosidl_typesupport_introspection_c__get_function__LinktrackTag__dis_arr(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

static rosidl_typesupport_introspection_c__MessageMember nlink_parser_ros2_interfaces__msg__LinktrackTag__rosidl_typesupport_introspection_c__LinktrackTag_message_member_array[4] = {
  {
    "role",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(nlink_parser_ros2_interfaces__msg__LinktrackTag, role),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(nlink_parser_ros2_interfaces__msg__LinktrackTag, id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "pos_3d",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(nlink_parser_ros2_interfaces__msg__LinktrackTag, pos_3d),  // bytes offset in struct
    NULL,  // default value
    nlink_parser_ros2_interfaces__msg__LinktrackTag__rosidl_typesupport_introspection_c__size_function__LinktrackTag__pos_3d,  // size() function pointer
    nlink_parser_ros2_interfaces__msg__LinktrackTag__rosidl_typesupport_introspection_c__get_const_function__LinktrackTag__pos_3d,  // get_const(index) function pointer
    nlink_parser_ros2_interfaces__msg__LinktrackTag__rosidl_typesupport_introspection_c__get_function__LinktrackTag__pos_3d,  // get(index) function pointer
    nlink_parser_ros2_interfaces__msg__LinktrackTag__rosidl_typesupport_introspection_c__fetch_function__LinktrackTag__pos_3d,  // fetch(index, &value) function pointer
    nlink_parser_ros2_interfaces__msg__LinktrackTag__rosidl_typesupport_introspection_c__assign_function__LinktrackTag__pos_3d,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "dis_arr",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    8,  // array size
    false,  // is upper bound
    offsetof(nlink_parser_ros2_interfaces__msg__LinktrackTag, dis_arr),  // bytes offset in struct
    NULL,  // default value
    nlink_parser_ros2_interfaces__msg__LinktrackTag__rosidl_typesupport_introspection_c__size_function__LinktrackTag__dis_arr,  // size() function pointer
    nlink_parser_ros2_interfaces__msg__LinktrackTag__rosidl_typesupport_introspection_c__get_const_function__LinktrackTag__dis_arr,  // get_const(index) function pointer
    nlink_parser_ros2_interfaces__msg__LinktrackTag__rosidl_typesupport_introspection_c__get_function__LinktrackTag__dis_arr,  // get(index) function pointer
    nlink_parser_ros2_interfaces__msg__LinktrackTag__rosidl_typesupport_introspection_c__fetch_function__LinktrackTag__dis_arr,  // fetch(index, &value) function pointer
    nlink_parser_ros2_interfaces__msg__LinktrackTag__rosidl_typesupport_introspection_c__assign_function__LinktrackTag__dis_arr,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers nlink_parser_ros2_interfaces__msg__LinktrackTag__rosidl_typesupport_introspection_c__LinktrackTag_message_members = {
  "nlink_parser_ros2_interfaces__msg",  // message namespace
  "LinktrackTag",  // message name
  4,  // number of fields
  sizeof(nlink_parser_ros2_interfaces__msg__LinktrackTag),
  false,  // has_any_key_member_
  nlink_parser_ros2_interfaces__msg__LinktrackTag__rosidl_typesupport_introspection_c__LinktrackTag_message_member_array,  // message members
  nlink_parser_ros2_interfaces__msg__LinktrackTag__rosidl_typesupport_introspection_c__LinktrackTag_init_function,  // function to initialize message memory (memory has to be allocated)
  nlink_parser_ros2_interfaces__msg__LinktrackTag__rosidl_typesupport_introspection_c__LinktrackTag_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t nlink_parser_ros2_interfaces__msg__LinktrackTag__rosidl_typesupport_introspection_c__LinktrackTag_message_type_support_handle = {
  0,
  &nlink_parser_ros2_interfaces__msg__LinktrackTag__rosidl_typesupport_introspection_c__LinktrackTag_message_members,
  get_message_typesupport_handle_function,
  &nlink_parser_ros2_interfaces__msg__LinktrackTag__get_type_hash,
  &nlink_parser_ros2_interfaces__msg__LinktrackTag__get_type_description,
  &nlink_parser_ros2_interfaces__msg__LinktrackTag__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_nlink_parser_ros2_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, nlink_parser_ros2_interfaces, msg, LinktrackTag)() {
  if (!nlink_parser_ros2_interfaces__msg__LinktrackTag__rosidl_typesupport_introspection_c__LinktrackTag_message_type_support_handle.typesupport_identifier) {
    nlink_parser_ros2_interfaces__msg__LinktrackTag__rosidl_typesupport_introspection_c__LinktrackTag_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &nlink_parser_ros2_interfaces__msg__LinktrackTag__rosidl_typesupport_introspection_c__LinktrackTag_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
