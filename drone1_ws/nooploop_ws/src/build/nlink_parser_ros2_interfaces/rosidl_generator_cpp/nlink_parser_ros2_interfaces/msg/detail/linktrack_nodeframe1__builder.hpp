// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from nlink_parser_ros2_interfaces:msg/LinktrackNodeframe1.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser_ros2_interfaces/msg/linktrack_nodeframe1.hpp"


#ifndef NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_NODEFRAME1__BUILDER_HPP_
#define NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_NODEFRAME1__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_nodeframe1__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace nlink_parser_ros2_interfaces
{

namespace msg
{

namespace builder
{

class Init_LinktrackNodeframe1_nodes
{
public:
  explicit Init_LinktrackNodeframe1_nodes(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe1 & msg)
  : msg_(msg)
  {}
  ::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe1 nodes(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe1::_nodes_type arg)
  {
    msg_.nodes = std::move(arg);
    return std::move(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe1 msg_;
};

class Init_LinktrackNodeframe1_voltage
{
public:
  explicit Init_LinktrackNodeframe1_voltage(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe1 & msg)
  : msg_(msg)
  {}
  Init_LinktrackNodeframe1_nodes voltage(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe1::_voltage_type arg)
  {
    msg_.voltage = std::move(arg);
    return Init_LinktrackNodeframe1_nodes(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe1 msg_;
};

class Init_LinktrackNodeframe1_system_time
{
public:
  explicit Init_LinktrackNodeframe1_system_time(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe1 & msg)
  : msg_(msg)
  {}
  Init_LinktrackNodeframe1_voltage system_time(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe1::_system_time_type arg)
  {
    msg_.system_time = std::move(arg);
    return Init_LinktrackNodeframe1_voltage(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe1 msg_;
};

class Init_LinktrackNodeframe1_local_time
{
public:
  explicit Init_LinktrackNodeframe1_local_time(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe1 & msg)
  : msg_(msg)
  {}
  Init_LinktrackNodeframe1_system_time local_time(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe1::_local_time_type arg)
  {
    msg_.local_time = std::move(arg);
    return Init_LinktrackNodeframe1_system_time(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe1 msg_;
};

class Init_LinktrackNodeframe1_id
{
public:
  explicit Init_LinktrackNodeframe1_id(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe1 & msg)
  : msg_(msg)
  {}
  Init_LinktrackNodeframe1_local_time id(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe1::_id_type arg)
  {
    msg_.id = std::move(arg);
    return Init_LinktrackNodeframe1_local_time(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe1 msg_;
};

class Init_LinktrackNodeframe1_role
{
public:
  Init_LinktrackNodeframe1_role()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LinktrackNodeframe1_id role(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe1::_role_type arg)
  {
    msg_.role = std::move(arg);
    return Init_LinktrackNodeframe1_id(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe1 msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe1>()
{
  return nlink_parser_ros2_interfaces::msg::builder::Init_LinktrackNodeframe1_role();
}

}  // namespace nlink_parser_ros2_interfaces

#endif  // NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_NODEFRAME1__BUILDER_HPP_
