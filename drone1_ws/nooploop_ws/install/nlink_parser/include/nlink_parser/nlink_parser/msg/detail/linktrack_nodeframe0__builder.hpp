// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from nlink_parser:msg/LinktrackNodeframe0.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser/msg/linktrack_nodeframe0.hpp"


#ifndef NLINK_PARSER__MSG__DETAIL__LINKTRACK_NODEFRAME0__BUILDER_HPP_
#define NLINK_PARSER__MSG__DETAIL__LINKTRACK_NODEFRAME0__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "nlink_parser/msg/detail/linktrack_nodeframe0__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace nlink_parser
{

namespace msg
{

namespace builder
{

class Init_LinktrackNodeframe0_nodes
{
public:
  explicit Init_LinktrackNodeframe0_nodes(::nlink_parser::msg::LinktrackNodeframe0 & msg)
  : msg_(msg)
  {}
  ::nlink_parser::msg::LinktrackNodeframe0 nodes(::nlink_parser::msg::LinktrackNodeframe0::_nodes_type arg)
  {
    msg_.nodes = std::move(arg);
    return std::move(msg_);
  }

private:
  ::nlink_parser::msg::LinktrackNodeframe0 msg_;
};

class Init_LinktrackNodeframe0_id
{
public:
  explicit Init_LinktrackNodeframe0_id(::nlink_parser::msg::LinktrackNodeframe0 & msg)
  : msg_(msg)
  {}
  Init_LinktrackNodeframe0_nodes id(::nlink_parser::msg::LinktrackNodeframe0::_id_type arg)
  {
    msg_.id = std::move(arg);
    return Init_LinktrackNodeframe0_nodes(msg_);
  }

private:
  ::nlink_parser::msg::LinktrackNodeframe0 msg_;
};

class Init_LinktrackNodeframe0_role
{
public:
  Init_LinktrackNodeframe0_role()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LinktrackNodeframe0_id role(::nlink_parser::msg::LinktrackNodeframe0::_role_type arg)
  {
    msg_.role = std::move(arg);
    return Init_LinktrackNodeframe0_id(msg_);
  }

private:
  ::nlink_parser::msg::LinktrackNodeframe0 msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::nlink_parser::msg::LinktrackNodeframe0>()
{
  return nlink_parser::msg::builder::Init_LinktrackNodeframe0_role();
}

}  // namespace nlink_parser

#endif  // NLINK_PARSER__MSG__DETAIL__LINKTRACK_NODEFRAME0__BUILDER_HPP_
