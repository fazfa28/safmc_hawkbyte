// generated from rosidl_typesupport_fastrtps_c/resource/idl__rosidl_typesupport_fastrtps_c.h.em
// with input from nlink_parser:msg/LinktrackNode4Anchor.idl
// generated code does not contain a copyright notice
#ifndef NLINK_PARSER__MSG__DETAIL__LINKTRACK_NODE4_ANCHOR__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
#define NLINK_PARSER__MSG__DETAIL__LINKTRACK_NODE4_ANCHOR__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_


#include <stddef.h>
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "nlink_parser/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "nlink_parser/msg/detail/linktrack_node4_anchor__struct.h"
#include "fastcdr/Cdr.h"

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_nlink_parser
bool cdr_serialize_nlink_parser__msg__LinktrackNode4Anchor(
  const nlink_parser__msg__LinktrackNode4Anchor * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_nlink_parser
bool cdr_deserialize_nlink_parser__msg__LinktrackNode4Anchor(
  eprosima::fastcdr::Cdr &,
  nlink_parser__msg__LinktrackNode4Anchor * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_nlink_parser
size_t get_serialized_size_nlink_parser__msg__LinktrackNode4Anchor(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_nlink_parser
size_t max_serialized_size_nlink_parser__msg__LinktrackNode4Anchor(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_nlink_parser
bool cdr_serialize_key_nlink_parser__msg__LinktrackNode4Anchor(
  const nlink_parser__msg__LinktrackNode4Anchor * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_nlink_parser
size_t get_serialized_size_key_nlink_parser__msg__LinktrackNode4Anchor(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_nlink_parser
size_t max_serialized_size_key_nlink_parser__msg__LinktrackNode4Anchor(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_nlink_parser
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, nlink_parser, msg, LinktrackNode4Anchor)();

#ifdef __cplusplus
}
#endif

#endif  // NLINK_PARSER__MSG__DETAIL__LINKTRACK_NODE4_ANCHOR__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
