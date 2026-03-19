// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from nlink_parser_ros2_interfaces:msg/LinktrackNodeframe5.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_nodeframe5__rosidl_typesupport_introspection_c.h"
#include "nlink_parser_ros2_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_nodeframe5__functions.h"
#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_nodeframe5__struct.h"


// Include directives for member types
// Member `nodes`
#include "nlink_parser_ros2_interfaces/msg/linktrack_node5.h"
// Member `nodes`
#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_node5__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__rosidl_typesupport_introspection_c__LinktrackNodeframe5_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__init(message_memory);
}

void nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__rosidl_typesupport_introspection_c__LinktrackNodeframe5_fini_function(void * message_memory)
{
  nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__fini(message_memory);
}

size_t nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__rosidl_typesupport_introspection_c__size_function__LinktrackNodeframe5__nodes(
  const void * untyped_member)
{
  const nlink_parser_ros2_interfaces__msg__LinktrackNode5__Sequence * member =
    (const nlink_parser_ros2_interfaces__msg__LinktrackNode5__Sequence *)(untyped_member);
  return member->size;
}

const void * nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__rosidl_typesupport_introspection_c__get_const_function__LinktrackNodeframe5__nodes(
  const void * untyped_member, size_t index)
{
  const nlink_parser_ros2_interfaces__msg__LinktrackNode5__Sequence * member =
    (const nlink_parser_ros2_interfaces__msg__LinktrackNode5__Sequence *)(untyped_member);
  return &member->data[index];
}

void * nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__rosidl_typesupport_introspection_c__get_function__LinktrackNodeframe5__nodes(
  void * untyped_member, size_t index)
{
  nlink_parser_ros2_interfaces__msg__LinktrackNode5__Sequence * member =
    (nlink_parser_ros2_interfaces__msg__LinktrackNode5__Sequence *)(untyped_member);
  return &member->data[index];
}

void nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__rosidl_typesupport_introspection_c__fetch_function__LinktrackNodeframe5__nodes(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const nlink_parser_ros2_interfaces__msg__LinktrackNode5 * item =
    ((const nlink_parser_ros2_interfaces__msg__LinktrackNode5 *)
    nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__rosidl_typesupport_introspection_c__get_const_function__LinktrackNodeframe5__nodes(untyped_member, index));
  nlink_parser_ros2_interfaces__msg__LinktrackNode5 * value =
    (nlink_parser_ros2_interfaces__msg__LinktrackNode5 *)(untyped_value);
  *value = *item;
}

void nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__rosidl_typesupport_introspection_c__assign_function__LinktrackNodeframe5__nodes(
  void * untyped_member, size_t index, const void * untyped_value)
{
  nlink_parser_ros2_interfaces__msg__LinktrackNode5 * item =
    ((nlink_parser_ros2_interfaces__msg__LinktrackNode5 *)
    nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__rosidl_typesupport_introspection_c__get_function__LinktrackNodeframe5__nodes(untyped_member, index));
  const nlink_parser_ros2_interfaces__msg__LinktrackNode5 * value =
    (const nlink_parser_ros2_interfaces__msg__LinktrackNode5 *)(untyped_value);
  *item = *value;
}

bool nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__rosidl_typesupport_introspection_c__resize_function__LinktrackNodeframe5__nodes(
  void * untyped_member, size_t size)
{
  nlink_parser_ros2_interfaces__msg__LinktrackNode5__Sequence * member =
    (nlink_parser_ros2_interfaces__msg__LinktrackNode5__Sequence *)(untyped_member);
  nlink_parser_ros2_interfaces__msg__LinktrackNode5__Sequence__fini(member);
  return nlink_parser_ros2_interfaces__msg__LinktrackNode5__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__rosidl_typesupport_introspection_c__LinktrackNodeframe5_message_member_array[6] = {
  {
    "role",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5, role),  // bytes offset in struct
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
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5, id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "local_time",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5, local_time),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "system_time",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5, system_time),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "voltage",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5, voltage),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "nodes",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5, nodes),  // bytes offset in struct
    NULL,  // default value
    nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__rosidl_typesupport_introspection_c__size_function__LinktrackNodeframe5__nodes,  // size() function pointer
    nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__rosidl_typesupport_introspection_c__get_const_function__LinktrackNodeframe5__nodes,  // get_const(index) function pointer
    nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__rosidl_typesupport_introspection_c__get_function__LinktrackNodeframe5__nodes,  // get(index) function pointer
    nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__rosidl_typesupport_introspection_c__fetch_function__LinktrackNodeframe5__nodes,  // fetch(index, &value) function pointer
    nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__rosidl_typesupport_introspection_c__assign_function__LinktrackNodeframe5__nodes,  // assign(index, value) function pointer
    nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__rosidl_typesupport_introspection_c__resize_function__LinktrackNodeframe5__nodes  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__rosidl_typesupport_introspection_c__LinktrackNodeframe5_message_members = {
  "nlink_parser_ros2_interfaces__msg",  // message namespace
  "LinktrackNodeframe5",  // message name
  6,  // number of fields
  sizeof(nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5),
  false,  // has_any_key_member_
  nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__rosidl_typesupport_introspection_c__LinktrackNodeframe5_message_member_array,  // message members
  nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__rosidl_typesupport_introspection_c__LinktrackNodeframe5_init_function,  // function to initialize message memory (memory has to be allocated)
  nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__rosidl_typesupport_introspection_c__LinktrackNodeframe5_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__rosidl_typesupport_introspection_c__LinktrackNodeframe5_message_type_support_handle = {
  0,
  &nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__rosidl_typesupport_introspection_c__LinktrackNodeframe5_message_members,
  get_message_typesupport_handle_function,
  &nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__get_type_hash,
  &nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__get_type_description,
  &nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_nlink_parser_ros2_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, nlink_parser_ros2_interfaces, msg, LinktrackNodeframe5)() {
  nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__rosidl_typesupport_introspection_c__LinktrackNodeframe5_message_member_array[5].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, nlink_parser_ros2_interfaces, msg, LinktrackNode5)();
  if (!nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__rosidl_typesupport_introspection_c__LinktrackNodeframe5_message_type_support_handle.typesupport_identifier) {
    nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__rosidl_typesupport_introspection_c__LinktrackNodeframe5_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &nlink_parser_ros2_interfaces__msg__LinktrackNodeframe5__rosidl_typesupport_introspection_c__LinktrackNodeframe5_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
