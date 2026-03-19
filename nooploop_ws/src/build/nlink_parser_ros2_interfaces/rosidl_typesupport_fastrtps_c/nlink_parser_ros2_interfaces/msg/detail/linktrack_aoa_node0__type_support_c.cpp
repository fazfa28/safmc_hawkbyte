// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from nlink_parser_ros2_interfaces:msg/LinktrackAoaNode0.idl
// generated code does not contain a copyright notice
#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_aoa_node0__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <cstddef>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/serialization_helpers.hpp"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "nlink_parser_ros2_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_aoa_node0__struct.h"
#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_aoa_node0__functions.h"
#include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif


// forward declare type support functions


using _LinktrackAoaNode0__ros_msg_type = nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0;


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_nlink_parser_ros2_interfaces
bool cdr_serialize_nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0(
  const nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0 * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: role
  {
    cdr << ros_message->role;
  }

  // Field name: id
  {
    cdr << ros_message->id;
  }

  // Field name: dis
  {
    cdr << ros_message->dis;
  }

  // Field name: angle
  {
    cdr << ros_message->angle;
  }

  // Field name: fp_rssi
  {
    cdr << ros_message->fp_rssi;
  }

  // Field name: rx_rssi
  {
    cdr << ros_message->rx_rssi;
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_nlink_parser_ros2_interfaces
bool cdr_deserialize_nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0(
  eprosima::fastcdr::Cdr & cdr,
  nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0 * ros_message)
{
  // Field name: role
  {
    cdr >> ros_message->role;
  }

  // Field name: id
  {
    cdr >> ros_message->id;
  }

  // Field name: dis
  {
    cdr >> ros_message->dis;
  }

  // Field name: angle
  {
    cdr >> ros_message->angle;
  }

  // Field name: fp_rssi
  {
    cdr >> ros_message->fp_rssi;
  }

  // Field name: rx_rssi
  {
    cdr >> ros_message->rx_rssi;
  }

  return true;
}  // NOLINT(readability/fn_size)


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_nlink_parser_ros2_interfaces
size_t get_serialized_size_nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _LinktrackAoaNode0__ros_msg_type * ros_message = static_cast<const _LinktrackAoaNode0__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: role
  {
    size_t item_size = sizeof(ros_message->role);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: id
  {
    size_t item_size = sizeof(ros_message->id);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: dis
  {
    size_t item_size = sizeof(ros_message->dis);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: angle
  {
    size_t item_size = sizeof(ros_message->angle);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: fp_rssi
  {
    size_t item_size = sizeof(ros_message->fp_rssi);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: rx_rssi
  {
    size_t item_size = sizeof(ros_message->rx_rssi);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_nlink_parser_ros2_interfaces
size_t max_serialized_size_nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // Field name: role
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: id
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: dis
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: angle
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: fp_rssi
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: rx_rssi
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }


  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0;
    is_plain =
      (
      offsetof(DataType, rx_rssi) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_nlink_parser_ros2_interfaces
bool cdr_serialize_key_nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0(
  const nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0 * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: role
  {
    cdr << ros_message->role;
  }

  // Field name: id
  {
    cdr << ros_message->id;
  }

  // Field name: dis
  {
    cdr << ros_message->dis;
  }

  // Field name: angle
  {
    cdr << ros_message->angle;
  }

  // Field name: fp_rssi
  {
    cdr << ros_message->fp_rssi;
  }

  // Field name: rx_rssi
  {
    cdr << ros_message->rx_rssi;
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_nlink_parser_ros2_interfaces
size_t get_serialized_size_key_nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _LinktrackAoaNode0__ros_msg_type * ros_message = static_cast<const _LinktrackAoaNode0__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;

  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: role
  {
    size_t item_size = sizeof(ros_message->role);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: id
  {
    size_t item_size = sizeof(ros_message->id);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: dis
  {
    size_t item_size = sizeof(ros_message->dis);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: angle
  {
    size_t item_size = sizeof(ros_message->angle);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: fp_rssi
  {
    size_t item_size = sizeof(ros_message->fp_rssi);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: rx_rssi
  {
    size_t item_size = sizeof(ros_message->rx_rssi);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_nlink_parser_ros2_interfaces
size_t max_serialized_size_key_nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;
  // Field name: role
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: id
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: dis
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: angle
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: fp_rssi
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: rx_rssi
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0;
    is_plain =
      (
      offsetof(DataType, rx_rssi) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}


static bool _LinktrackAoaNode0__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0 * ros_message = static_cast<const nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0 *>(untyped_ros_message);
  (void)ros_message;
  return cdr_serialize_nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0(ros_message, cdr);
}

static bool _LinktrackAoaNode0__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0 * ros_message = static_cast<nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0 *>(untyped_ros_message);
  (void)ros_message;
  return cdr_deserialize_nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0(cdr, ros_message);
}

static uint32_t _LinktrackAoaNode0__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0(
      untyped_ros_message, 0));
}

static size_t _LinktrackAoaNode0__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_LinktrackAoaNode0 = {
  "nlink_parser_ros2_interfaces::msg",
  "LinktrackAoaNode0",
  _LinktrackAoaNode0__cdr_serialize,
  _LinktrackAoaNode0__cdr_deserialize,
  _LinktrackAoaNode0__get_serialized_size,
  _LinktrackAoaNode0__max_serialized_size,
  nullptr
};

static rosidl_message_type_support_t _LinktrackAoaNode0__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_LinktrackAoaNode0,
  get_message_typesupport_handle_function,
  &nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__get_type_hash,
  &nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__get_type_description,
  &nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__get_type_description_sources,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, nlink_parser_ros2_interfaces, msg, LinktrackAoaNode0)() {
  return &_LinktrackAoaNode0__type_support;
}

#if defined(__cplusplus)
}
#endif
