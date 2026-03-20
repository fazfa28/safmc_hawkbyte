// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__type_support.cpp.em
// with input from nlink_parser:msg/IotFrame0Node.idl
// generated code does not contain a copyright notice
#include "nlink_parser/msg/detail/iot_frame0_node__rosidl_typesupport_fastrtps_cpp.hpp"
#include "nlink_parser/msg/detail/iot_frame0_node__functions.h"
#include "nlink_parser/msg/detail/iot_frame0_node__struct.hpp"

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

namespace nlink_parser
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{


bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_nlink_parser
cdr_serialize(
  const nlink_parser::msg::IotFrame0Node & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: uid
  cdr << ros_message.uid;

  // Member: dis
  cdr << ros_message.dis;

  // Member: aoa_angle_horizontal
  cdr << ros_message.aoa_angle_horizontal;

  // Member: aoa_angle_vertical
  cdr << ros_message.aoa_angle_vertical;

  // Member: fp_rssi
  cdr << ros_message.fp_rssi;

  // Member: rx_rssi
  cdr << ros_message.rx_rssi;

  // Member: user_data
  cdr << ros_message.user_data;

  return true;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_nlink_parser
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  nlink_parser::msg::IotFrame0Node & ros_message)
{
  // Member: uid
  cdr >> ros_message.uid;

  // Member: dis
  cdr >> ros_message.dis;

  // Member: aoa_angle_horizontal
  cdr >> ros_message.aoa_angle_horizontal;

  // Member: aoa_angle_vertical
  cdr >> ros_message.aoa_angle_vertical;

  // Member: fp_rssi
  cdr >> ros_message.fp_rssi;

  // Member: rx_rssi
  cdr >> ros_message.rx_rssi;

  // Member: user_data
  cdr >> ros_message.user_data;

  return true;
}  // NOLINT(readability/fn_size)


size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_nlink_parser
get_serialized_size(
  const nlink_parser::msg::IotFrame0Node & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: uid
  {
    size_t item_size = sizeof(ros_message.uid);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: dis
  {
    size_t item_size = sizeof(ros_message.dis);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: aoa_angle_horizontal
  {
    size_t item_size = sizeof(ros_message.aoa_angle_horizontal);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: aoa_angle_vertical
  {
    size_t item_size = sizeof(ros_message.aoa_angle_vertical);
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

  // Member: user_data
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message.user_data.size() + 1);

  return current_alignment - initial_alignment;
}


size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_nlink_parser
max_serialized_size_IotFrame0Node(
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

  // Member: uid
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // Member: dis
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // Member: aoa_angle_horizontal
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // Member: aoa_angle_vertical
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
  // Member: user_data
  {
    size_t array_size = 1;
    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = nlink_parser::msg::IotFrame0Node;
    is_plain =
      (
      offsetof(DataType, user_data) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_nlink_parser
cdr_serialize_key(
  const nlink_parser::msg::IotFrame0Node & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: uid
  cdr << ros_message.uid;

  // Member: dis
  cdr << ros_message.dis;

  // Member: aoa_angle_horizontal
  cdr << ros_message.aoa_angle_horizontal;

  // Member: aoa_angle_vertical
  cdr << ros_message.aoa_angle_vertical;

  // Member: fp_rssi
  cdr << ros_message.fp_rssi;

  // Member: rx_rssi
  cdr << ros_message.rx_rssi;

  // Member: user_data
  cdr << ros_message.user_data;

  return true;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_nlink_parser
get_serialized_size_key(
  const nlink_parser::msg::IotFrame0Node & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: uid
  {
    size_t item_size = sizeof(ros_message.uid);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: dis
  {
    size_t item_size = sizeof(ros_message.dis);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: aoa_angle_horizontal
  {
    size_t item_size = sizeof(ros_message.aoa_angle_horizontal);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: aoa_angle_vertical
  {
    size_t item_size = sizeof(ros_message.aoa_angle_vertical);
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

  // Member: user_data
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message.user_data.size() + 1);

  return current_alignment - initial_alignment;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_nlink_parser
max_serialized_size_key_IotFrame0Node(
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

  // Member: uid
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: dis
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: aoa_angle_horizontal
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: aoa_angle_vertical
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

  // Member: user_data
  {
    size_t array_size = 1;
    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = nlink_parser::msg::IotFrame0Node;
    is_plain =
      (
      offsetof(DataType, user_data) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}


static bool _IotFrame0Node__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  auto typed_message =
    static_cast<const nlink_parser::msg::IotFrame0Node *>(
    untyped_ros_message);
  return cdr_serialize(*typed_message, cdr);
}

static bool _IotFrame0Node__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  auto typed_message =
    static_cast<nlink_parser::msg::IotFrame0Node *>(
    untyped_ros_message);
  return cdr_deserialize(cdr, *typed_message);
}

static uint32_t _IotFrame0Node__get_serialized_size(
  const void * untyped_ros_message)
{
  auto typed_message =
    static_cast<const nlink_parser::msg::IotFrame0Node *>(
    untyped_ros_message);
  return static_cast<uint32_t>(get_serialized_size(*typed_message, 0));
}

static size_t _IotFrame0Node__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_IotFrame0Node(full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}

static message_type_support_callbacks_t _IotFrame0Node__callbacks = {
  "nlink_parser::msg",
  "IotFrame0Node",
  _IotFrame0Node__cdr_serialize,
  _IotFrame0Node__cdr_deserialize,
  _IotFrame0Node__get_serialized_size,
  _IotFrame0Node__max_serialized_size,
  nullptr
};

static rosidl_message_type_support_t _IotFrame0Node__handle = {
  rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
  &_IotFrame0Node__callbacks,
  get_message_typesupport_handle_function,
  &nlink_parser__msg__IotFrame0Node__get_type_hash,
  &nlink_parser__msg__IotFrame0Node__get_type_description,
  &nlink_parser__msg__IotFrame0Node__get_type_description_sources,
};

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace nlink_parser

namespace rosidl_typesupport_fastrtps_cpp
{

template<>
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_EXPORT_nlink_parser
const rosidl_message_type_support_t *
get_message_type_support_handle<nlink_parser::msg::IotFrame0Node>()
{
  return &nlink_parser::msg::typesupport_fastrtps_cpp::_IotFrame0Node__handle;
}

}  // namespace rosidl_typesupport_fastrtps_cpp

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, nlink_parser, msg, IotFrame0Node)() {
  return &nlink_parser::msg::typesupport_fastrtps_cpp::_IotFrame0Node__handle;
}

#ifdef __cplusplus
}
#endif
