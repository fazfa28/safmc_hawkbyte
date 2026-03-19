// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from nlink_parser:msg/TofsenseCascade.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "nlink_parser/msg/detail/tofsense_cascade__functions.h"
#include "nlink_parser/msg/detail/tofsense_cascade__struct.hpp"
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

void TofsenseCascade_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) nlink_parser::msg::TofsenseCascade(_init);
}

void TofsenseCascade_fini_function(void * message_memory)
{
  auto typed_message = static_cast<nlink_parser::msg::TofsenseCascade *>(message_memory);
  typed_message->~TofsenseCascade();
}

size_t size_function__TofsenseCascade__nodes(const void * untyped_member)
{
  const auto * member = reinterpret_cast<const std::vector<nlink_parser::msg::TofsenseFrame0> *>(untyped_member);
  return member->size();
}

const void * get_const_function__TofsenseCascade__nodes(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::vector<nlink_parser::msg::TofsenseFrame0> *>(untyped_member);
  return &member[index];
}

void * get_function__TofsenseCascade__nodes(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::vector<nlink_parser::msg::TofsenseFrame0> *>(untyped_member);
  return &member[index];
}

void fetch_function__TofsenseCascade__nodes(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const nlink_parser::msg::TofsenseFrame0 *>(
    get_const_function__TofsenseCascade__nodes(untyped_member, index));
  auto & value = *reinterpret_cast<nlink_parser::msg::TofsenseFrame0 *>(untyped_value);
  value = item;
}

void assign_function__TofsenseCascade__nodes(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<nlink_parser::msg::TofsenseFrame0 *>(
    get_function__TofsenseCascade__nodes(untyped_member, index));
  const auto & value = *reinterpret_cast<const nlink_parser::msg::TofsenseFrame0 *>(untyped_value);
  item = value;
}

void resize_function__TofsenseCascade__nodes(void * untyped_member, size_t size)
{
  auto * member =
    reinterpret_cast<std::vector<nlink_parser::msg::TofsenseFrame0> *>(untyped_member);
  member->resize(size);
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember TofsenseCascade_message_member_array[1] = {
  {
    "nodes",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<nlink_parser::msg::TofsenseFrame0>(),  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(nlink_parser::msg::TofsenseCascade, nodes),  // bytes offset in struct
    nullptr,  // default value
    size_function__TofsenseCascade__nodes,  // size() function pointer
    get_const_function__TofsenseCascade__nodes,  // get_const(index) function pointer
    get_function__TofsenseCascade__nodes,  // get(index) function pointer
    fetch_function__TofsenseCascade__nodes,  // fetch(index, &value) function pointer
    assign_function__TofsenseCascade__nodes,  // assign(index, value) function pointer
    resize_function__TofsenseCascade__nodes  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers TofsenseCascade_message_members = {
  "nlink_parser::msg",  // message namespace
  "TofsenseCascade",  // message name
  1,  // number of fields
  sizeof(nlink_parser::msg::TofsenseCascade),
  false,  // has_any_key_member_
  TofsenseCascade_message_member_array,  // message members
  TofsenseCascade_init_function,  // function to initialize message memory (memory has to be allocated)
  TofsenseCascade_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t TofsenseCascade_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &TofsenseCascade_message_members,
  get_message_typesupport_handle_function,
  &nlink_parser__msg__TofsenseCascade__get_type_hash,
  &nlink_parser__msg__TofsenseCascade__get_type_description,
  &nlink_parser__msg__TofsenseCascade__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace nlink_parser


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<nlink_parser::msg::TofsenseCascade>()
{
  return &::nlink_parser::msg::rosidl_typesupport_introspection_cpp::TofsenseCascade_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, nlink_parser, msg, TofsenseCascade)() {
  return &::nlink_parser::msg::rosidl_typesupport_introspection_cpp::TofsenseCascade_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
