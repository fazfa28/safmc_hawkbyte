// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from nlink_parser:msg/IotFrame0Node.idl
// generated code does not contain a copyright notice
#include "nlink_parser/msg/detail/iot_frame0_node__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <cstddef>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/serialization_helpers.hpp"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "nlink_parser/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "nlink_parser/msg/detail/iot_frame0_node__struct.h"
#include "nlink_parser/msg/detail/iot_frame0_node__functions.h"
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

#include "rosidl_runtime_c/string.h"  // user_data
#include "rosidl_runtime_c/string_functions.h"  // user_data

// forward declare type support functions


using _IotFrame0Node__ros_msg_type = nlink_parser__msg__IotFrame0Node;


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_nlink_parser
bool cdr_serialize_nlink_parser__msg__IotFrame0Node(
  const nlink_parser__msg__IotFrame0Node * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: uid
  {
    cdr << ros_message->uid;
  }

  // Field name: dis
  {
    cdr << ros_message->dis;
  }

  // Field name: aoa_angle_horizontal
  {
    cdr << ros_message->aoa_angle_horizontal;
  }

  // Field name: aoa_angle_vertical
  {
    cdr << ros_message->aoa_angle_vertical;
  }

  // Field name: fp_rssi
  {
    cdr << ros_message->fp_rssi;
  }

  // Field name: rx_rssi
  {
    cdr << ros_message->rx_rssi;
  }

  // Field name: user_data
  {
    const rosidl_runtime_c__String * str = &ros_message->user_data;
    if (str->capacity == 0 || str->capacity <= str->size) {
      fprintf(stderr, "string capacity not greater than size\n");
      return false;
    }
    if (str->data[str->size] != '\0') {
      fprintf(stderr, "string not null-terminated\n");
      return false;
    }
    cdr << str->data;
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_nlink_parser
bool cdr_deserialize_nlink_parser__msg__IotFrame0Node(
  eprosima::fastcdr::Cdr & cdr,
  nlink_parser__msg__IotFrame0Node * ros_message)
{
  // Field name: uid
  {
    cdr >> ros_message->uid;
  }

  // Field name: dis
  {
    cdr >> ros_message->dis;
  }

  // Field name: aoa_angle_horizontal
  {
    cdr >> ros_message->aoa_angle_horizontal;
  }

  // Field name: aoa_angle_vertical
  {
    cdr >> ros_message->aoa_angle_vertical;
  }

  // Field name: fp_rssi
  {
    cdr >> ros_message->fp_rssi;
  }

  // Field name: rx_rssi
  {
    cdr >> ros_message->rx_rssi;
  }

  // Field name: user_data
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->user_data.data) {
      rosidl_runtime_c__String__init(&ros_message->user_data);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->user_data,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'user_data'\n");
      return false;
    }
  }

  return true;
}  // NOLINT(readability/fn_size)


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_nlink_parser
size_t get_serialized_size_nlink_parser__msg__IotFrame0Node(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _IotFrame0Node__ros_msg_type * ros_message = static_cast<const _IotFrame0Node__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: uid
  {
    size_t item_size = sizeof(ros_message->uid);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: dis
  {
    size_t item_size = sizeof(ros_message->dis);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: aoa_angle_horizontal
  {
    size_t item_size = sizeof(ros_message->aoa_angle_horizontal);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: aoa_angle_vertical
  {
    size_t item_size = sizeof(ros_message->aoa_angle_vertical);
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

  // Field name: user_data
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->user_data.size + 1);

  return current_alignment - initial_alignment;
}


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_nlink_parser
size_t max_serialized_size_nlink_parser__msg__IotFrame0Node(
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

  // Field name: uid
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: dis
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: aoa_angle_horizontal
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: aoa_angle_vertical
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

  // Field name: user_data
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
    using DataType = nlink_parser__msg__IotFrame0Node;
    is_plain =
      (
      offsetof(DataType, user_data) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_nlink_parser
bool cdr_serialize_key_nlink_parser__msg__IotFrame0Node(
  const nlink_parser__msg__IotFrame0Node * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: uid
  {
    cdr << ros_message->uid;
  }

  // Field name: dis
  {
    cdr << ros_message->dis;
  }

  // Field name: aoa_angle_horizontal
  {
    cdr << ros_message->aoa_angle_horizontal;
  }

  // Field name: aoa_angle_vertical
  {
    cdr << ros_message->aoa_angle_vertical;
  }

  // Field name: fp_rssi
  {
    cdr << ros_message->fp_rssi;
  }

  // Field name: rx_rssi
  {
    cdr << ros_message->rx_rssi;
  }

  // Field name: user_data
  {
    const rosidl_runtime_c__String * str = &ros_message->user_data;
    if (str->capacity == 0 || str->capacity <= str->size) {
      fprintf(stderr, "string capacity not greater than size\n");
      return false;
    }
    if (str->data[str->size] != '\0') {
      fprintf(stderr, "string not null-terminated\n");
      return false;
    }
    cdr << str->data;
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_nlink_parser
size_t get_serialized_size_key_nlink_parser__msg__IotFrame0Node(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _IotFrame0Node__ros_msg_type * ros_message = static_cast<const _IotFrame0Node__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;

  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: uid
  {
    size_t item_size = sizeof(ros_message->uid);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: dis
  {
    size_t item_size = sizeof(ros_message->dis);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: aoa_angle_horizontal
  {
    size_t item_size = sizeof(ros_message->aoa_angle_horizontal);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: aoa_angle_vertical
  {
    size_t item_size = sizeof(ros_message->aoa_angle_vertical);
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

  // Field name: user_data
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->user_data.size + 1);

  return current_alignment - initial_alignment;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_nlink_parser
size_t max_serialized_size_key_nlink_parser__msg__IotFrame0Node(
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
  // Field name: uid
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: dis
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: aoa_angle_horizontal
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: aoa_angle_vertical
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

  // Field name: user_data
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
    using DataType = nlink_parser__msg__IotFrame0Node;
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
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const nlink_parser__msg__IotFrame0Node * ros_message = static_cast<const nlink_parser__msg__IotFrame0Node *>(untyped_ros_message);
  (void)ros_message;
  return cdr_serialize_nlink_parser__msg__IotFrame0Node(ros_message, cdr);
}

static bool _IotFrame0Node__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  nlink_parser__msg__IotFrame0Node * ros_message = static_cast<nlink_parser__msg__IotFrame0Node *>(untyped_ros_message);
  (void)ros_message;
  return cdr_deserialize_nlink_parser__msg__IotFrame0Node(cdr, ros_message);
}

static uint32_t _IotFrame0Node__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_nlink_parser__msg__IotFrame0Node(
      untyped_ros_message, 0));
}

static size_t _IotFrame0Node__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_nlink_parser__msg__IotFrame0Node(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_IotFrame0Node = {
  "nlink_parser::msg",
  "IotFrame0Node",
  _IotFrame0Node__cdr_serialize,
  _IotFrame0Node__cdr_deserialize,
  _IotFrame0Node__get_serialized_size,
  _IotFrame0Node__max_serialized_size,
  nullptr
};

static rosidl_message_type_support_t _IotFrame0Node__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_IotFrame0Node,
  get_message_typesupport_handle_function,
  &nlink_parser__msg__IotFrame0Node__get_type_hash,
  &nlink_parser__msg__IotFrame0Node__get_type_description,
  &nlink_parser__msg__IotFrame0Node__get_type_description_sources,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, nlink_parser, msg, IotFrame0Node)() {
  return &_IotFrame0Node__type_support;
}

#if defined(__cplusplus)
}
#endif
