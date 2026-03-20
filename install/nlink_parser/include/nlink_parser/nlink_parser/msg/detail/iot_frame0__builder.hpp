// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from nlink_parser:msg/IotFrame0.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser/msg/iot_frame0.hpp"


#ifndef NLINK_PARSER__MSG__DETAIL__IOT_FRAME0__BUILDER_HPP_
#define NLINK_PARSER__MSG__DETAIL__IOT_FRAME0__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "nlink_parser/msg/detail/iot_frame0__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace nlink_parser
{

namespace msg
{

namespace builder
{

class Init_IotFrame0_nodes
{
public:
  explicit Init_IotFrame0_nodes(::nlink_parser::msg::IotFrame0 & msg)
  : msg_(msg)
  {}
  ::nlink_parser::msg::IotFrame0 nodes(::nlink_parser::msg::IotFrame0::_nodes_type arg)
  {
    msg_.nodes = std::move(arg);
    return std::move(msg_);
  }

private:
  ::nlink_parser::msg::IotFrame0 msg_;
};

class Init_IotFrame0_io_status
{
public:
  explicit Init_IotFrame0_io_status(::nlink_parser::msg::IotFrame0 & msg)
  : msg_(msg)
  {}
  Init_IotFrame0_nodes io_status(::nlink_parser::msg::IotFrame0::_io_status_type arg)
  {
    msg_.io_status = std::move(arg);
    return Init_IotFrame0_nodes(msg_);
  }

private:
  ::nlink_parser::msg::IotFrame0 msg_;
};

class Init_IotFrame0_system_time
{
public:
  explicit Init_IotFrame0_system_time(::nlink_parser::msg::IotFrame0 & msg)
  : msg_(msg)
  {}
  Init_IotFrame0_io_status system_time(::nlink_parser::msg::IotFrame0::_system_time_type arg)
  {
    msg_.system_time = std::move(arg);
    return Init_IotFrame0_io_status(msg_);
  }

private:
  ::nlink_parser::msg::IotFrame0 msg_;
};

class Init_IotFrame0_uid
{
public:
  Init_IotFrame0_uid()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_IotFrame0_system_time uid(::nlink_parser::msg::IotFrame0::_uid_type arg)
  {
    msg_.uid = std::move(arg);
    return Init_IotFrame0_system_time(msg_);
  }

private:
  ::nlink_parser::msg::IotFrame0 msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::nlink_parser::msg::IotFrame0>()
{
  return nlink_parser::msg::builder::Init_IotFrame0_uid();
}

}  // namespace nlink_parser

#endif  // NLINK_PARSER__MSG__DETAIL__IOT_FRAME0__BUILDER_HPP_
