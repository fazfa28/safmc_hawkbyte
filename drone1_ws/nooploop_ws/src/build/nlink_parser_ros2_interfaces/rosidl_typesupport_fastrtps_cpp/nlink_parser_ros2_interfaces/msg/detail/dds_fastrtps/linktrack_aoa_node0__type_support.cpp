// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__type_support.cpp.em
// with input from nlink_parser_ros2_interfaces:msg/LinktrackAoaNode0.idl
// generated code does not contain a copyright notice
#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_aoa_node0__rosidl_typesupport_fastrtps_cpp.hpp"
#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_aoa_node0__functions.h"
#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_aoa_node0__struct.hpp"

#include <cstddef>
#include <limits>
#include <stdexcept>
#include <string>
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_fastrtps_cpp/identifier.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_fastrtps_cpp/serialization_helpers.hpp"
#include "rosidl_typesupport_fastrtps_cpp/wstring_conversion.hpp"
#include "fastcdr/Cdr.h"


// forward declaration of message dependencies and their conversion functions

namespace nlink_parser_ros2_interfaces
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{


bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_nlink_parser_ros2_interfaces
cdr_serialize(
  const nlink_parser_ros2_interfaces::msg::LinktrackAoaNode0 & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: role
  cdr << ros_message.role;

  // Member: id
  cdr << ros_message.id;

  // Member: dis
  cdr << ros_message.dis;

  // Member: angle
  cdr << ros_message.angle;

  // Member: fp_rssi
  cdr << ros_message.fp_rssi;

  // Member: rx_rssi
  cdr << ros_message.rx_rssi;

  return true;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_nlink_parser_ros2_interfaces
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  nlink_parser_ros2_interfaces::msg::LinktrackAoaNode0 & ros_message)
{
  // Member: role
  cdr >> ros_message.role;

  // Member: id
  cdr >> ros_message.id;

  // Member: dis
  cdr >> ros_message.dis;

  // Member: angle
  cdr >> ros_message.angle;

  // Member: fp_rssi
  cdr >> ros_message.fp_rssi;

  // Member: rx_rssi
  cdr >> ros_message.rx_rssi;

  return true;
}  // NOLINT(readability/fn_size)


size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_nlink_parser_ros2_interfaces
get_serialized_size(
  const nlink_parser_ros2_interfaces::msg::LinktrackAoaNode0 & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: role
  {
    size_t item_size = sizeof(ros_message.role);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: id
  {
    size_t item_size = sizeof(ros_message.id);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: dis
  {
    size_t item_size = sizeof(ros_message.dis);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: angle
  {
    size_t item_size = sizeof(ros_message.angle);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: fp_rssi
  {
    size_t item_size = sizeof(ros_message.fp_rssi);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: rx_rssi
  {
    size_t item_size = sizeof(ros_message.rx_rssi);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}


size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_nlink_parser_ros2_interfaces
max_serialized_size_LinktrackAoaNode0(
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

  // Member: role
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // Member: id
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // Member: dis
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // Member: angle
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // Member: fp_rssi
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // Member: rx_rssi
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
    using DataType = nlink_parser_ros2_interfaces::msg::LinktrackAoaNode0;
    is_plain =
      (
      offsetof(DataType, rx_rssi) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_nlink_parser_ros2_interfaces
cdr_serialize_key(
  const nlink_parser_ros2_interfaces::msg::LinktrackAoaNode0 & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: role
  cdr << ros_message.role;

  // Member: id
  cdr << ros_message.id;

  // Member: dis
  cdr << ros_message.dis;

  // Member: angle
  cdr << ros_message.angle;

  // Member: fp_rssi
  cdr << ros_message.fp_rssi;

  // Member: rx_rssi
  cdr << ros_message.rx_rssi;

  return true;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_nlink_parser_ros2_interfaces
get_serialized_size_key(
  const nlink_parser_ros2_interfaces::msg::LinktrackAoaNode0 & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: role
  {
    size_t item_size = sizeof(ros_message.role);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: id
  {
    size_t item_size = sizeof(ros_message.id);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: dis
  {
    size_t item_size = sizeof(ros_message.dis);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: angle
  {
    size_t item_size = sizeof(ros_message.angle);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: fp_rssi
  {
    size_t item_size = sizeof(ros_message.fp_rssi);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: rx_rssi
  {
    size_t item_size = sizeof(ros_message.rx_rssi);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_nlink_parser_ros2_interfaces
max_serialized_size_key_LinktrackAoaNode0(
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

  // Member: role
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: id
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: dis
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: angle
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: fp_rssi
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: rx_rssi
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
    using DataType = nlink_parser_ros2_interfaces::msg::LinktrackAoaNode0;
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
  auto typed_message =
    static_cast<const nlink_parser_ros2_interfaces::msg::LinktrackAoaNode0 *>(
    untyped_ros_message);
  return cdr_serialize(*typed_message, cdr);
}

static bool _LinktrackAoaNode0__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  auto typed_message =
    static_cast<nlink_parser_ros2_interfaces::msg::LinktrackAoaNode0 *>(
    untyped_ros_message);
  return cdr_deserialize(cdr, *typed_message);
}

static uint32_t _LinktrackAoaNode0__get_serialized_size(
  const void * untyped_ros_message)
{
  auto typed_message =
    static_cast<const nlink_parser_ros2_interfaces::msg::LinktrackAoaNode0 *>(
    untyped_ros_message);
  return static_cast<uint32_t>(get_serialized_size(*typed_message, 0));
}

static size_t _LinktrackAoaNode0__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_LinktrackAoaNode0(full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}

static message_type_support_callbacks_t _LinktrackAoaNode0__callbacks = {
  "nlink_parser_ros2_interfaces::msg",
  "LinktrackAoaNode0",
  _LinktrackAoaNode0__cdr_serialize,
  _LinktrackAoaNode0__cdr_deserialize,
  _LinktrackAoaNode0__get_serialized_size,
  _LinktrackAoaNode0__max_serialized_size,
  nullptr
};

static rosidl_message_type_support_t _LinktrackAoaNode0__handle = {
  rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
  &_LinktrackAoaNode0__callbacks,
  get_message_typesupport_handle_function,
  &nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__get_type_hash,
  &nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__get_type_description,
  &nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0__get_type_description_sources,
};

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace nlink_parser_ros2_interfaces

namespace rosidl_typesupport_fastrtps_cpp
{

template<>
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_EXPORT_nlink_parser_ros2_interfaces
const rosidl_message_type_support_t *
get_message_type_support_handle<nlink_parser_ros2_interfaces::msg::LinktrackAoaNode0>()
{
  return &nlink_parser_ros2_interfaces::msg::typesupport_fastrtps_cpp::_LinktrackAoaNode0__handle;
}

}  // namespace rosidl_typesupport_fastrtps_cpp

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, nlink_parser_ros2_interfaces, msg, LinktrackAoaNode0)() {
  return &nlink_parser_ros2_interfaces::msg::typesupport_fastrtps_cpp::_LinktrackAoaNode0__handle;
}

#ifdef __cplusplus
}
#endif
