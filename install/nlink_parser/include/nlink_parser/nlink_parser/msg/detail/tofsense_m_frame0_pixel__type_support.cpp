// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from nlink_parser:msg/TofsenseMFrame0Pixel.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "nlink_parser/msg/detail/tofsense_m_frame0_pixel__functions.h"
#include "nlink_parser/msg/detail/tofsense_m_frame0_pixel__struct.hpp"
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

void TofsenseMFrame0Pixel_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) nlink_parser::msg::TofsenseMFrame0Pixel(_init);
}

void TofsenseMFrame0Pixel_fini_function(void * message_memory)
{
  auto typed_message = static_cast<nlink_parser::msg::TofsenseMFrame0Pixel *>(message_memory);
  typed_message->~TofsenseMFrame0Pixel();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember TofsenseMFrame0Pixel_message_member_array[3] = {
  {
    "dis",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(nlink_parser::msg::TofsenseMFrame0Pixel, dis),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "dis_status",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(nlink_parser::msg::TofsenseMFrame0Pixel, dis_status),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "signal_strength",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT16,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(nlink_parser::msg::TofsenseMFrame0Pixel, signal_strength),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers TofsenseMFrame0Pixel_message_members = {
  "nlink_parser::msg",  // message namespace
  "TofsenseMFrame0Pixel",  // message name
  3,  // number of fields
  sizeof(nlink_parser::msg::TofsenseMFrame0Pixel),
  false,  // has_any_key_member_
  TofsenseMFrame0Pixel_message_member_array,  // message members
  TofsenseMFrame0Pixel_init_function,  // function to initialize message memory (memory has to be allocated)
  TofsenseMFrame0Pixel_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t TofsenseMFrame0Pixel_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &TofsenseMFrame0Pixel_message_members,
  get_message_typesupport_handle_function,
  &nlink_parser__msg__TofsenseMFrame0Pixel__get_type_hash,
  &nlink_parser__msg__TofsenseMFrame0Pixel__get_type_description,
  &nlink_parser__msg__TofsenseMFrame0Pixel__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace nlink_parser


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<nlink_parser::msg::TofsenseMFrame0Pixel>()
{
  return &::nlink_parser::msg::rosidl_typesupport_introspection_cpp::TofsenseMFrame0Pixel_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, nlink_parser, msg, TofsenseMFrame0Pixel)() {
  return &::nlink_parser::msg::rosidl_typesupport_introspection_cpp::TofsenseMFrame0Pixel_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
