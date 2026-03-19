// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from nlink_parser_ros2_interfaces:msg/LinktrackNodeframe3.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser_ros2_interfaces/msg/linktrack_nodeframe3.hpp"


#ifndef NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_NODEFRAME3__BUILDER_HPP_
#define NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_NODEFRAME3__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_nodeframe3__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace nlink_parser_ros2_interfaces
{

namespace msg
{

namespace builder
{

class Init_LinktrackNodeframe3_nodes
{
public:
  explicit Init_LinktrackNodeframe3_nodes(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe3 & msg)
  : msg_(msg)
  {}
  ::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe3 nodes(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe3::_nodes_type arg)
  {
    msg_.nodes = std::move(arg);
    return std::move(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe3 msg_;
};

class Init_LinktrackNodeframe3_voltage
{
public:
  explicit Init_LinktrackNodeframe3_voltage(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe3 & msg)
  : msg_(msg)
  {}
  Init_LinktrackNodeframe3_nodes voltage(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe3::_voltage_type arg)
  {
    msg_.voltage = std::move(arg);
    return Init_LinktrackNodeframe3_nodes(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe3 msg_;
};

class Init_LinktrackNodeframe3_system_time
{
public:
  explicit Init_LinktrackNodeframe3_system_time(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe3 & msg)
  : msg_(msg)
  {}
  Init_LinktrackNodeframe3_voltage system_time(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe3::_system_time_type arg)
  {
    msg_.system_time = std::move(arg);
    return Init_LinktrackNodeframe3_voltage(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe3 msg_;
};

class Init_LinktrackNodeframe3_local_time
{
public:
  explicit Init_LinktrackNodeframe3_local_time(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe3 & msg)
  : msg_(msg)
  {}
  Init_LinktrackNodeframe3_system_time local_time(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe3::_local_time_type arg)
  {
    msg_.local_time = std::move(arg);
    return Init_LinktrackNodeframe3_system_time(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe3 msg_;
};

class Init_LinktrackNodeframe3_id
{
public:
  explicit Init_LinktrackNodeframe3_id(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe3 & msg)
  : msg_(msg)
  {}
  Init_LinktrackNodeframe3_local_time id(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe3::_id_type arg)
  {
    msg_.id = std::move(arg);
    return Init_LinktrackNodeframe3_local_time(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe3 msg_;
};

class Init_LinktrackNodeframe3_role
{
public:
  Init_LinktrackNodeframe3_role()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LinktrackNodeframe3_id role(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe3::_role_type arg)
  {
    msg_.role = std::move(arg);
    return Init_LinktrackNodeframe3_id(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe3 msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe3>()
{
  return nlink_parser_ros2_interfaces::msg::builder::Init_LinktrackNodeframe3_role();
}

}  // namespace nlink_parser_ros2_interfaces

#endif  // NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_NODEFRAME3__BUILDER_HPP_
