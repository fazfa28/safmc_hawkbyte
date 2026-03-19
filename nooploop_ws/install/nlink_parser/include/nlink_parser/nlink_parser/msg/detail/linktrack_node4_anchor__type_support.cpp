// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from nlink_parser:msg/LinktrackNode4Anchor.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "nlink_parser/msg/detail/linktrack_node4_anchor__functions.h"
#include "nlink_parser/msg/detail/linktrack_node4_anchor__struct.hpp"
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

void LinktrackNode4Anchor_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) nlink_parser::msg::LinktrackNode4Anchor(_init);
}

void LinktrackNode4Anchor_fini_function(void * message_memory)
{
  auto typed_message = static_cast<nlink_parser::msg::LinktrackNode4Anchor *>(message_memory);
  typed_message->~LinktrackNode4Anchor();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember LinktrackNode4Anchor_message_member_array[2] = {
  {
    "id",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(nlink_parser::msg::LinktrackNode4Anchor, id),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "dis",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(nlink_parser::msg::LinktrackNode4Anchor, dis),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers LinktrackNode4Anchor_message_members = {
  "nlink_parser::msg",  // message namespace
  "LinktrackNode4Anchor",  // message name
  2,  // number of fields
  sizeof(nlink_parser::msg::LinktrackNode4Anchor),
  false,  // has_any_key_member_
  LinktrackNode4Anchor_message_member_array,  // message members
  LinktrackNode4Anchor_init_function,  // function to initialize message memory (memory has to be allocated)
  LinktrackNode4Anchor_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t LinktrackNode4Anchor_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &LinktrackNode4Anchor_message_members,
  get_message_typesupport_handle_function,
  &nlink_parser__msg__LinktrackNode4Anchor__get_type_hash,
  &nlink_parser__msg__LinktrackNode4Anchor__get_type_description,
  &nlink_parser__msg__LinktrackNode4Anchor__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace nlink_parser


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<nlink_parser::msg::LinktrackNode4Anchor>()
{
  return &::nlink_parser::msg::rosidl_typesupport_introspection_cpp::LinktrackNode4Anchor_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, nlink_parser, msg, LinktrackNode4Anchor)() {
  return &::nlink_parser::msg::rosidl_typesupport_introspection_cpp::LinktrackNode4Anchor_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
