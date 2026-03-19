// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from nlink_parser_ros2_interfaces:msg/LinktrackNodeframe2.idl
// generated code does not contain a copyright notice
#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_nodeframe2__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <cstddef>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/serialization_helpers.hpp"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "nlink_parser_ros2_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_nodeframe2__struct.h"
#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_nodeframe2__functions.h"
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

#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_node2__functions.h"  // nodes

// forward declare type support functions

bool cdr_serialize_nlink_parser_ros2_interfaces__msg__LinktrackNode2(
  const nlink_parser_ros2_interfaces__msg__LinktrackNode2 * ros_message,
  eprosima::fastcdr::Cdr & cdr);

bool cdr_deserialize_nlink_parser_ros2_interfaces__msg__LinktrackNode2(
  eprosima::fastcdr::Cdr & cdr,
  nlink_parser_ros2_interfaces__msg__LinktrackNode2 * ros_message);

size_t get_serialized_size_nlink_parser_ros2_interfaces__msg__LinktrackNode2(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_nlink_parser_ros2_interfaces__msg__LinktrackNode2(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

bool cdr_serialize_key_nlink_parser_ros2_interfaces__msg__LinktrackNode2(
  const nlink_parser_ros2_interfaces__msg__LinktrackNode2 * ros_message,
  eprosima::fastcdr::Cdr & cdr);

size_t get_serialized_size_key_nlink_parser_ros2_interfaces__msg__LinktrackNode2(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_key_nlink_parser_ros2_interfaces__msg__LinktrackNode2(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, nlink_parser_ros2_interfaces, msg, LinktrackNode2)();


using _LinktrackNodeframe2__ros_msg_type = nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2;


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_nlink_parser_ros2_interfaces
bool cdr_serialize_nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2(
  const nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2 * ros_message,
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

  // Field name: local_time
  {
    cdr << ros_message->local_time;
  }

  // Field name: system_time
  {
    cdr << ros_message->system_time;
  }

  // Field name: voltage
  {
    cdr << ros_message->voltage;
  }

  // Field name: pos_3d
  {
    size_t size = 3;
    auto array_ptr = ros_message->pos_3d;
    cdr.serialize_array(array_ptr, size);
  }

  // Field name: eop_3d
  {
    size_t size = 3;
    auto array_ptr = ros_message->eop_3d;
    cdr.serialize_array(array_ptr, size);
  }

  // Field name: vel_3d
  {
    size_t size = 3;
    auto array_ptr = ros_message->vel_3d;
    cdr.serialize_array(array_ptr, size);
  }

  // Field name: angle_3d
  {
    size_t size = 3;
    auto array_ptr = ros_message->angle_3d;
    cdr.serialize_array(array_ptr, size);
  }

  // Field name: quaternion
  {
    size_t size = 4;
    auto array_ptr = ros_message->quaternion;
    cdr.serialize_array(array_ptr, size);
  }

  // Field name: imu_gyro_3d
  {
    size_t size = 3;
    auto array_ptr = ros_message->imu_gyro_3d;
    cdr.serialize_array(array_ptr, size);
  }

  // Field name: imu_acc_3d
  {
    size_t size = 3;
    auto array_ptr = ros_message->imu_acc_3d;
    cdr.serialize_array(array_ptr, size);
  }

  // Field name: nodes
  {
    size_t size = ros_message->nodes.size;
    auto array_ptr = ros_message->nodes.data;
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; ++i) {
      cdr_serialize_nlink_parser_ros2_interfaces__msg__LinktrackNode2(
        &array_ptr[i], cdr);
    }
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_nlink_parser_ros2_interfaces
bool cdr_deserialize_nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2(
  eprosima::fastcdr::Cdr & cdr,
  nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2 * ros_message)
{
  // Field name: role
  {
    cdr >> ros_message->role;
  }

  // Field name: id
  {
    cdr >> ros_message->id;
  }

  // Field name: local_time
  {
    cdr >> ros_message->local_time;
  }

  // Field name: system_time
  {
    cdr >> ros_message->system_time;
  }

  // Field name: voltage
  {
    cdr >> ros_message->voltage;
  }

  // Field name: pos_3d
  {
    size_t size = 3;
    auto array_ptr = ros_message->pos_3d;
    cdr.deserialize_array(array_ptr, size);
  }

  // Field name: eop_3d
  {
    size_t size = 3;
    auto array_ptr = ros_message->eop_3d;
    cdr.deserialize_array(array_ptr, size);
  }

  // Field name: vel_3d
  {
    size_t size = 3;
    auto array_ptr = ros_message->vel_3d;
    cdr.deserialize_array(array_ptr, size);
  }

  // Field name: angle_3d
  {
    size_t size = 3;
    auto array_ptr = ros_message->angle_3d;
    cdr.deserialize_array(array_ptr, size);
  }

  // Field name: quaternion
  {
    size_t size = 4;
    auto array_ptr = ros_message->quaternion;
    cdr.deserialize_array(array_ptr, size);
  }

  // Field name: imu_gyro_3d
  {
    size_t size = 3;
    auto array_ptr = ros_message->imu_gyro_3d;
    cdr.deserialize_array(array_ptr, size);
  }

  // Field name: imu_acc_3d
  {
    size_t size = 3;
    auto array_ptr = ros_message->imu_acc_3d;
    cdr.deserialize_array(array_ptr, size);
  }

  // Field name: nodes
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);

    // Check there are at least 'size' remaining bytes in the CDR stream before resizing
    auto old_state = cdr.get_state();
    bool correct_size = cdr.jump(size);
    cdr.set_state(old_state);
    if (!correct_size) {
      fprintf(stderr, "sequence size exceeds remaining buffer\n");
      return false;
    }

    if (ros_message->nodes.data) {
      nlink_parser_ros2_interfaces__msg__LinktrackNode2__Sequence__fini(&ros_message->nodes);
    }
    if (!nlink_parser_ros2_interfaces__msg__LinktrackNode2__Sequence__init(&ros_message->nodes, size)) {
      fprintf(stderr, "failed to create array for field 'nodes'");
      return false;
    }
    auto array_ptr = ros_message->nodes.data;
    for (size_t i = 0; i < size; ++i) {
      cdr_deserialize_nlink_parser_ros2_interfaces__msg__LinktrackNode2(cdr, &array_ptr[i]);
    }
  }

  return true;
}  // NOLINT(readability/fn_size)


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_nlink_parser_ros2_interfaces
size_t get_serialized_size_nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _LinktrackNodeframe2__ros_msg_type * ros_message = static_cast<const _LinktrackNodeframe2__ros_msg_type *>(untyped_ros_message);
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

  // Field name: local_time
  {
    size_t item_size = sizeof(ros_message->local_time);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: system_time
  {
    size_t item_size = sizeof(ros_message->system_time);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: voltage
  {
    size_t item_size = sizeof(ros_message->voltage);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: pos_3d
  {
    size_t array_size = 3;
    auto array_ptr = ros_message->pos_3d;
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: eop_3d
  {
    size_t array_size = 3;
    auto array_ptr = ros_message->eop_3d;
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: vel_3d
  {
    size_t array_size = 3;
    auto array_ptr = ros_message->vel_3d;
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: angle_3d
  {
    size_t array_size = 3;
    auto array_ptr = ros_message->angle_3d;
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: quaternion
  {
    size_t array_size = 4;
    auto array_ptr = ros_message->quaternion;
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: imu_gyro_3d
  {
    size_t array_size = 3;
    auto array_ptr = ros_message->imu_gyro_3d;
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: imu_acc_3d
  {
    size_t array_size = 3;
    auto array_ptr = ros_message->imu_acc_3d;
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: nodes
  {
    size_t array_size = ros_message->nodes.size;
    auto array_ptr = ros_message->nodes.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += get_serialized_size_nlink_parser_ros2_interfaces__msg__LinktrackNode2(
        &array_ptr[index], current_alignment);
    }
  }

  return current_alignment - initial_alignment;
}


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_nlink_parser_ros2_interfaces
size_t max_serialized_size_nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2(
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

  // Field name: local_time
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: system_time
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: voltage
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: pos_3d
  {
    size_t array_size = 3;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: eop_3d
  {
    size_t array_size = 3;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: vel_3d
  {
    size_t array_size = 3;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: angle_3d
  {
    size_t array_size = 3;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: quaternion
  {
    size_t array_size = 4;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: imu_gyro_3d
  {
    size_t array_size = 3;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: imu_acc_3d
  {
    size_t array_size = 3;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: nodes
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_nlink_parser_ros2_interfaces__msg__LinktrackNode2(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }


  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2;
    is_plain =
      (
      offsetof(DataType, nodes) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_nlink_parser_ros2_interfaces
bool cdr_serialize_key_nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2(
  const nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2 * ros_message,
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

  // Field name: local_time
  {
    cdr << ros_message->local_time;
  }

  // Field name: system_time
  {
    cdr << ros_message->system_time;
  }

  // Field name: voltage
  {
    cdr << ros_message->voltage;
  }

  // Field name: pos_3d
  {
    size_t size = 3;
    auto array_ptr = ros_message->pos_3d;
    cdr.serialize_array(array_ptr, size);
  }

  // Field name: eop_3d
  {
    size_t size = 3;
    auto array_ptr = ros_message->eop_3d;
    cdr.serialize_array(array_ptr, size);
  }

  // Field name: vel_3d
  {
    size_t size = 3;
    auto array_ptr = ros_message->vel_3d;
    cdr.serialize_array(array_ptr, size);
  }

  // Field name: angle_3d
  {
    size_t size = 3;
    auto array_ptr = ros_message->angle_3d;
    cdr.serialize_array(array_ptr, size);
  }

  // Field name: quaternion
  {
    size_t size = 4;
    auto array_ptr = ros_message->quaternion;
    cdr.serialize_array(array_ptr, size);
  }

  // Field name: imu_gyro_3d
  {
    size_t size = 3;
    auto array_ptr = ros_message->imu_gyro_3d;
    cdr.serialize_array(array_ptr, size);
  }

  // Field name: imu_acc_3d
  {
    size_t size = 3;
    auto array_ptr = ros_message->imu_acc_3d;
    cdr.serialize_array(array_ptr, size);
  }

  // Field name: nodes
  {
    size_t size = ros_message->nodes.size;
    auto array_ptr = ros_message->nodes.data;
    cdr << static_cast<uint32_t>(size);
    for (size_t i = 0; i < size; ++i) {
      cdr_serialize_key_nlink_parser_ros2_interfaces__msg__LinktrackNode2(
        &array_ptr[i], cdr);
    }
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_nlink_parser_ros2_interfaces
size_t get_serialized_size_key_nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _LinktrackNodeframe2__ros_msg_type * ros_message = static_cast<const _LinktrackNodeframe2__ros_msg_type *>(untyped_ros_message);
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

  // Field name: local_time
  {
    size_t item_size = sizeof(ros_message->local_time);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: system_time
  {
    size_t item_size = sizeof(ros_message->system_time);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: voltage
  {
    size_t item_size = sizeof(ros_message->voltage);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: pos_3d
  {
    size_t array_size = 3;
    auto array_ptr = ros_message->pos_3d;
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: eop_3d
  {
    size_t array_size = 3;
    auto array_ptr = ros_message->eop_3d;
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: vel_3d
  {
    size_t array_size = 3;
    auto array_ptr = ros_message->vel_3d;
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: angle_3d
  {
    size_t array_size = 3;
    auto array_ptr = ros_message->angle_3d;
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: quaternion
  {
    size_t array_size = 4;
    auto array_ptr = ros_message->quaternion;
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: imu_gyro_3d
  {
    size_t array_size = 3;
    auto array_ptr = ros_message->imu_gyro_3d;
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: imu_acc_3d
  {
    size_t array_size = 3;
    auto array_ptr = ros_message->imu_acc_3d;
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: nodes
  {
    size_t array_size = ros_message->nodes.size;
    auto array_ptr = ros_message->nodes.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += get_serialized_size_key_nlink_parser_ros2_interfaces__msg__LinktrackNode2(
        &array_ptr[index], current_alignment);
    }
  }

  return current_alignment - initial_alignment;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_nlink_parser_ros2_interfaces
size_t max_serialized_size_key_nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2(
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

  // Field name: local_time
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: system_time
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: voltage
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: pos_3d
  {
    size_t array_size = 3;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: eop_3d
  {
    size_t array_size = 3;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: vel_3d
  {
    size_t array_size = 3;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: angle_3d
  {
    size_t array_size = 3;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: quaternion
  {
    size_t array_size = 4;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: imu_gyro_3d
  {
    size_t array_size = 3;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: imu_acc_3d
  {
    size_t array_size = 3;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: nodes
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_nlink_parser_ros2_interfaces__msg__LinktrackNode2(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2;
    is_plain =
      (
      offsetof(DataType, nodes) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}


static bool _LinktrackNodeframe2__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2 * ros_message = static_cast<const nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2 *>(untyped_ros_message);
  (void)ros_message;
  return cdr_serialize_nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2(ros_message, cdr);
}

static bool _LinktrackNodeframe2__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2 * ros_message = static_cast<nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2 *>(untyped_ros_message);
  (void)ros_message;
  return cdr_deserialize_nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2(cdr, ros_message);
}

static uint32_t _LinktrackNodeframe2__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2(
      untyped_ros_message, 0));
}

static size_t _LinktrackNodeframe2__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_LinktrackNodeframe2 = {
  "nlink_parser_ros2_interfaces::msg",
  "LinktrackNodeframe2",
  _LinktrackNodeframe2__cdr_serialize,
  _LinktrackNodeframe2__cdr_deserialize,
  _LinktrackNodeframe2__get_serialized_size,
  _LinktrackNodeframe2__max_serialized_size,
  nullptr
};

static rosidl_message_type_support_t _LinktrackNodeframe2__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_LinktrackNodeframe2,
  get_message_typesupport_handle_function,
  &nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2__get_type_hash,
  &nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2__get_type_description,
  &nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2__get_type_description_sources,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, nlink_parser_ros2_interfaces, msg, LinktrackNodeframe2)() {
  return &_LinktrackNodeframe2__type_support;
}

#if defined(__cplusplus)
}
#endif
