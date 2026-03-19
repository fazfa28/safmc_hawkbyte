// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from nlink_parser:msg/LinktrackNodeframe4.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser/msg/linktrack_nodeframe4.hpp"


#ifndef NLINK_PARSER__MSG__DETAIL__LINKTRACK_NODEFRAME4__BUILDER_HPP_
#define NLINK_PARSER__MSG__DETAIL__LINKTRACK_NODEFRAME4__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "nlink_parser/msg/detail/linktrack_nodeframe4__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace nlink_parser
{

namespace msg
{

namespace builder
{

class Init_LinktrackNodeframe4_tags
{
public:
  explicit Init_LinktrackNodeframe4_tags(::nlink_parser::msg::LinktrackNodeframe4 & msg)
  : msg_(msg)
  {}
  ::nlink_parser::msg::LinktrackNodeframe4 tags(::nlink_parser::msg::LinktrackNodeframe4::_tags_type arg)
  {
    msg_.tags = std::move(arg);
    return std::move(msg_);
  }

private:
  ::nlink_parser::msg::LinktrackNodeframe4 msg_;
};

class Init_LinktrackNodeframe4_voltage
{
public:
  explicit Init_LinktrackNodeframe4_voltage(::nlink_parser::msg::LinktrackNodeframe4 & msg)
  : msg_(msg)
  {}
  Init_LinktrackNodeframe4_tags voltage(::nlink_parser::msg::LinktrackNodeframe4::_voltage_type arg)
  {
    msg_.voltage = std::move(arg);
    return Init_LinktrackNodeframe4_tags(msg_);
  }

private:
  ::nlink_parser::msg::LinktrackNodeframe4 msg_;
};

class Init_LinktrackNodeframe4_system_time
{
public:
  explicit Init_LinktrackNodeframe4_system_time(::nlink_parser::msg::LinktrackNodeframe4 & msg)
  : msg_(msg)
  {}
  Init_LinktrackNodeframe4_voltage system_time(::nlink_parser::msg::LinktrackNodeframe4::_system_time_type arg)
  {
    msg_.system_time = std::move(arg);
    return Init_LinktrackNodeframe4_voltage(msg_);
  }

private:
  ::nlink_parser::msg::LinktrackNodeframe4 msg_;
};

class Init_LinktrackNodeframe4_local_time
{
public:
  explicit Init_LinktrackNodeframe4_local_time(::nlink_parser::msg::LinktrackNodeframe4 & msg)
  : msg_(msg)
  {}
  Init_LinktrackNodeframe4_system_time local_time(::nlink_parser::msg::LinktrackNodeframe4::_local_time_type arg)
  {
    msg_.local_time = std::move(arg);
    return Init_LinktrackNodeframe4_system_time(msg_);
  }

private:
  ::nlink_parser::msg::LinktrackNodeframe4 msg_;
};

class Init_LinktrackNodeframe4_id
{
public:
  explicit Init_LinktrackNodeframe4_id(::nlink_parser::msg::LinktrackNodeframe4 & msg)
  : msg_(msg)
  {}
  Init_LinktrackNodeframe4_local_time id(::nlink_parser::msg::LinktrackNodeframe4::_id_type arg)
  {
    msg_.id = std::move(arg);
    return Init_LinktrackNodeframe4_local_time(msg_);
  }

private:
  ::nlink_parser::msg::LinktrackNodeframe4 msg_;
};

class Init_LinktrackNodeframe4_role
{
public:
  Init_LinktrackNodeframe4_role()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LinktrackNodeframe4_id role(::nlink_parser::msg::LinktrackNodeframe4::_role_type arg)
  {
    msg_.role = std::move(arg);
    return Init_LinktrackNodeframe4_id(msg_);
  }

private:
  ::nlink_parser::msg::LinktrackNodeframe4 msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::nlink_parser::msg::LinktrackNodeframe4>()
{
  return nlink_parser::msg::builder::Init_LinktrackNodeframe4_role();
}

}  // namespace nlink_parser

#endif  // NLINK_PARSER__MSG__DETAIL__LINKTRACK_NODEFRAME4__BUILDER_HPP_
