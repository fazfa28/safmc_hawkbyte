// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from nlink_parser:msg/LinktrackNode4Tag.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser/msg/linktrack_node4_tag.hpp"


#ifndef NLINK_PARSER__MSG__DETAIL__LINKTRACK_NODE4_TAG__BUILDER_HPP_
#define NLINK_PARSER__MSG__DETAIL__LINKTRACK_NODE4_TAG__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "nlink_parser/msg/detail/linktrack_node4_tag__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace nlink_parser
{

namespace msg
{

namespace builder
{

class Init_LinktrackNode4Tag_anchors
{
public:
  explicit Init_LinktrackNode4Tag_anchors(::nlink_parser::msg::LinktrackNode4Tag & msg)
  : msg_(msg)
  {}
  ::nlink_parser::msg::LinktrackNode4Tag anchors(::nlink_parser::msg::LinktrackNode4Tag::_anchors_type arg)
  {
    msg_.anchors = std::move(arg);
    return std::move(msg_);
  }

private:
  ::nlink_parser::msg::LinktrackNode4Tag msg_;
};

class Init_LinktrackNode4Tag_voltage
{
public:
  explicit Init_LinktrackNode4Tag_voltage(::nlink_parser::msg::LinktrackNode4Tag & msg)
  : msg_(msg)
  {}
  Init_LinktrackNode4Tag_anchors voltage(::nlink_parser::msg::LinktrackNode4Tag::_voltage_type arg)
  {
    msg_.voltage = std::move(arg);
    return Init_LinktrackNode4Tag_anchors(msg_);
  }

private:
  ::nlink_parser::msg::LinktrackNode4Tag msg_;
};

class Init_LinktrackNode4Tag_id
{
public:
  Init_LinktrackNode4Tag_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LinktrackNode4Tag_voltage id(::nlink_parser::msg::LinktrackNode4Tag::_id_type arg)
  {
    msg_.id = std::move(arg);
    return Init_LinktrackNode4Tag_voltage(msg_);
  }

private:
  ::nlink_parser::msg::LinktrackNode4Tag msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::nlink_parser::msg::LinktrackNode4Tag>()
{
  return nlink_parser::msg::builder::Init_LinktrackNode4Tag_id();
}

}  // namespace nlink_parser

#endif  // NLINK_PARSER__MSG__DETAIL__LINKTRACK_NODE4_TAG__BUILDER_HPP_
