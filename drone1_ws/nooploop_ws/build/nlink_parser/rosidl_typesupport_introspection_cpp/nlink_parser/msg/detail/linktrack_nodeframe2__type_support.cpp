// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from nlink_parser:msg/LinktrackNodeframe2.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "nlink_parser/msg/detail/linktrack_nodeframe2__functions.h"
#include "nlink_parser/msg/detail/linktrack_nodeframe2__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace nlink_parser
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void LinktrackNodeframe2_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) nlink_parser::msg::LinktrackNodeframe2(_init);
}

void LinktrackNodeframe2_fini_function(void * message_memory)
{
  auto typed_message = static_cast<nlink_parser::msg::LinktrackNodeframe2 *>(message_memory);
  typed_message->~LinktrackNodeframe2();
}

size_t size_function__LinktrackNodeframe2__pos_3d(const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * get_const_function__LinktrackNodeframe2__pos_3d(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 3> *>(untyped_member);
  return &member[index];
}

void * get_function__LinktrackNodeframe2__pos_3d(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 3> *>(untyped_member);
  return &member[index];
}

void fetch_function__LinktrackNodeframe2__pos_3d(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__LinktrackNodeframe2__pos_3d(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__LinktrackNodeframe2__pos_3d(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__LinktrackNodeframe2__pos_3d(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

size_t size_function__LinktrackNodeframe2__eop_3d(const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * get_const_function__LinktrackNodeframe2__eop_3d(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 3> *>(untyped_member);
  return &member[index];
}

void * get_function__LinktrackNodeframe2__eop_3d(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 3> *>(untyped_member);
  return &member[index];
}

void fetch_function__LinktrackNodeframe2__eop_3d(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__LinktrackNodeframe2__eop_3d(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__LinktrackNodeframe2__eop_3d(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__LinktrackNodeframe2__eop_3d(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

size_t size_function__LinktrackNodeframe2__vel_3d(const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * get_const_function__LinktrackNodeframe2__vel_3d(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 3> *>(untyped_member);
  return &member[index];
}

void * get_function__LinktrackNodeframe2__vel_3d(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 3> *>(untyped_member);
  return &member[index];
}

void fetch_function__LinktrackNodeframe2__vel_3d(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__LinktrackNodeframe2__vel_3d(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__LinktrackNodeframe2__vel_3d(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__LinktrackNodeframe2__vel_3d(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

size_t size_function__LinktrackNodeframe2__angle_3d(const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * get_const_function__LinktrackNodeframe2__angle_3d(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 3> *>(untyped_member);
  return &member[index];
}

void * get_function__LinktrackNodeframe2__angle_3d(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 3> *>(untyped_member);
  return &member[index];
}

void fetch_function__LinktrackNodeframe2__angle_3d(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__LinktrackNodeframe2__angle_3d(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__LinktrackNodeframe2__angle_3d(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__LinktrackNodeframe2__angle_3d(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

size_t size_function__LinktrackNodeframe2__quaternion(const void * untyped_member)
{
  (void)untyped_member;
  return 4;
}

const void * get_const_function__LinktrackNodeframe2__quaternion(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 4> *>(untyped_member);
  return &member[index];
}

void * get_function__LinktrackNodeframe2__quaternion(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 4> *>(untyped_member);
  return &member[index];
}

void fetch_function__LinktrackNodeframe2__quaternion(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__LinktrackNodeframe2__quaternion(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__LinktrackNodeframe2__quaternion(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__LinktrackNodeframe2__quaternion(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

size_t size_function__LinktrackNodeframe2__imu_gyro_3d(const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * get_const_function__LinktrackNodeframe2__imu_gyro_3d(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 3> *>(untyped_member);
  return &member[index];
}

void * get_function__LinktrackNodeframe2__imu_gyro_3d(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 3> *>(untyped_member);
  return &member[index];
}

void fetch_function__LinktrackNodeframe2__imu_gyro_3d(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__LinktrackNodeframe2__imu_gyro_3d(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__LinktrackNodeframe2__imu_gyro_3d(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__LinktrackNodeframe2__imu_gyro_3d(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

size_t size_function__LinktrackNodeframe2__imu_acc_3d(const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * get_const_function__LinktrackNodeframe2__imu_acc_3d(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<float, 3> *>(untyped_member);
  return &member[index];
}

void * get_function__LinktrackNodeframe2__imu_acc_3d(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<float, 3> *>(untyped_member);
  return &member[index];
}

void fetch_function__LinktrackNodeframe2__imu_acc_3d(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const float *>(
    get_const_function__LinktrackNodeframe2__imu_acc_3d(untyped_member, index));
  auto & value = *reinterpret_cast<float *>(untyped_value);
  value = item;
}

void assign_function__LinktrackNodeframe2__imu_acc_3d(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<float *>(
    get_function__LinktrackNodeframe2__imu_acc_3d(untyped_member, index));
  const auto & value = *reinterpret_cast<const float *>(untyped_value);
  item = value;
}

size_t size_function__LinktrackNodeframe2__nodes(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<nlink_parser::msg::LinktrackNode2> *>(untyped_member);
  return member->size();
}

const void * get_const_function__LinktrackNodeframe2__nodes(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<nlink_parser::msg::LinktrackNode2> *>(untyped_member);
  return &member[index];
}

void * get_function__LinktrackNodeframe2__nodes(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<nlink_parser::msg::LinktrackNode2> *>(untyped_member);
  return &member[index];
}

void fetch_function__LinktrackNodeframe2__nodes(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const nlink_parser::msg::LinktrackNode2 *>(
    get_const_function__LinktrackNodeframe2__nodes(untyped_member, index));
  auto & value = *reinterpret_cast<nlink_parser::msg::LinktrackNode2 *>(untyped_value);
  value = item;
}

void assign_function__LinktrackNodeframe2__nodes(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<nlink_parser::msg::LinktrackNode2 *>(
    get_function__LinktrackNodeframe2__nodes(untyped_member, index));
  const auto & value = *reinterpret_cast<const nlink_parser::msg::LinktrackNode2 *>(untyped_value);
  item = value;
}

void resize_function__LinktrackNodeframe2__nodes(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<nlink_parser::msg::LinktrackNode2> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember LinktrackNodeframe2_message_member_array[13] = {
  {
    "role",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(nlink_parser::msg::LinktrackNodeframe2, role),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "id",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(nlink_parser::msg::LinktrackNodeframe2, id),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "local_time",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(nlink_parser::msg::LinktrackNodeframe2, local_time),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "system_time",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(nlink_parser::msg::LinktrackNodeframe2, system_time),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "voltage",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(nlink_parser::msg::LinktrackNodeframe2, voltage),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "pos_3d",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(nlink_parser::msg::LinktrackNodeframe2, pos_3d),  // bytes offset in struct
    nullptr,  // default value
    size_function__LinktrackNodeframe2__pos_3d,  // size() function pointer
    get_const_function__LinktrackNodeframe2__pos_3d,  // get_const(index) function pointer
    get_function__LinktrackNodeframe2__pos_3d,  // get(index) function pointer
    fetch_function__LinktrackNodeframe2__pos_3d,  // fetch(index, &value) function pointer
    assign_function__LinktrackNodeframe2__pos_3d,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "eop_3d",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(nlink_parser::msg::LinktrackNodeframe2, eop_3d),  // bytes offset in struct
    nullptr,  // default value
    size_function__LinktrackNodeframe2__eop_3d,  // size() function pointer
    get_const_function__LinktrackNodeframe2__eop_3d,  // get_const(index) function pointer
    get_function__LinktrackNodeframe2__eop_3d,  // get(index) function pointer
    fetch_function__LinktrackNodeframe2__eop_3d,  // fetch(index, &value) function pointer
    assign_function__LinktrackNodeframe2__eop_3d,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "vel_3d",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(nlink_parser::msg::LinktrackNodeframe2, vel_3d),  // bytes offset in struct
    nullptr,  // default value
    size_function__LinktrackNodeframe2__vel_3d,  // size() function pointer
    get_const_function__LinktrackNodeframe2__vel_3d,  // get_const(index) function pointer
    get_function__LinktrackNodeframe2__vel_3d,  // get(index) function pointer
    fetch_function__LinktrackNodeframe2__vel_3d,  // fetch(index, &value) function pointer
    assign_function__LinktrackNodeframe2__vel_3d,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "angle_3d",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(nlink_parser::msg::LinktrackNodeframe2, angle_3d),  // bytes offset in struct
    nullptr,  // default value
    size_function__LinktrackNodeframe2__angle_3d,  // size() function pointer
    get_const_function__LinktrackNodeframe2__angle_3d,  // get_const(index) function pointer
    get_function__LinktrackNodeframe2__angle_3d,  // get(index) function pointer
    fetch_function__LinktrackNodeframe2__angle_3d,  // fetch(index, &value) function pointer
    assign_function__LinktrackNodeframe2__angle_3d,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "quaternion",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    true,  // is array
    4,  // array size
    false,  // is upper bound
    offsetof(nlink_parser::msg::LinktrackNodeframe2, quaternion),  // bytes offset in struct
    nullptr,  // default value
    size_function__LinktrackNodeframe2__quaternion,  // size() function pointer
    get_const_function__LinktrackNodeframe2__quaternion,  // get_const(index) function pointer
    get_function__LinktrackNodeframe2__quaternion,  // get(index) function pointer
    fetch_function__LinktrackNodeframe2__quaternion,  // fetch(index, &value) function pointer
    assign_function__LinktrackNodeframe2__quaternion,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "imu_gyro_3d",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(nlink_parser::msg::LinktrackNodeframe2, imu_gyro_3d),  // bytes offset in struct
    nullptr,  // default value
    size_function__LinktrackNodeframe2__imu_gyro_3d,  // size() function pointer
    get_const_function__LinktrackNodeframe2__imu_gyro_3d,  // get_const(index) function pointer
    get_function__LinktrackNodeframe2__imu_gyro_3d,  // get(index) function pointer
    fetch_function__LinktrackNodeframe2__imu_gyro_3d,  // fetch(index, &value) function pointer
    assign_function__LinktrackNodeframe2__imu_gyro_3d,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "imu_acc_3d",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(nlink_parser::msg::LinktrackNodeframe2, imu_acc_3d),  // bytes offset in struct
    nullptr,  // default value
    size_function__LinktrackNodeframe2__imu_acc_3d,  // size() function pointer
    get_const_function__LinktrackNodeframe2__imu_acc_3d,  // get_const(index) function pointer
    get_function__LinktrackNodeframe2__imu_acc_3d,  // get(index) function pointer
    fetch_function__LinktrackNodeframe2__imu_acc_3d,  // fetch(index, &value) function pointer
    assign_function__LinktrackNodeframe2__imu_acc_3d,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "nodes",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<nlink_parser::msg::LinktrackNode2>(),  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(nlink_parser::msg::LinktrackNodeframe2, nodes),  // bytes offset in struct
    nullptr,  // default value
    size_function__LinktrackNodeframe2__nodes,  // size() function pointer
    get_const_function__LinktrackNodeframe2__nodes,  // get_const(index) function pointer
    get_function__LinktrackNodeframe2__nodes,  // get(index) function pointer
    fetch_function__LinktrackNodeframe2__nodes,  // fetch(index, &value) function pointer
    assign_function__LinktrackNodeframe2__nodes,  // assign(index, value) function pointer
    resize_function__LinktrackNodeframe2__nodes  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers LinktrackNodeframe2_message_members = {
  "nlink_parser::msg",  // message namespace
  "LinktrackNodeframe2",  // message name
  13,  // number of fields
  sizeof(nlink_parser::msg::LinktrackNodeframe2),
  false,  // has_any_key_member_
  LinktrackNodeframe2_message_member_array,  // message members
  LinktrackNodeframe2_init_function,  // function to initialize message memory (memory has to be allocated)
  LinktrackNodeframe2_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t LinktrackNodeframe2_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &LinktrackNodeframe2_message_members,
  get_message_typesupport_handle_function,
  &nlink_parser__msg__LinktrackNodeframe2__get_type_hash,
  &nlink_parser__msg__LinktrackNodeframe2__get_type_description,
  &nlink_parser__msg__LinktrackNodeframe2__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace nlink_parser


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<nlink_parser::msg::LinktrackNodeframe2>()
{
  return &::nlink_parser::msg::rosidl_typesupport_introspection_cpp::LinktrackNodeframe2_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, nlink_parser, msg, LinktrackNodeframe2)() {
  return &::nlink_parser::msg::rosidl_typesupport_introspection_cpp::LinktrackNodeframe2_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
