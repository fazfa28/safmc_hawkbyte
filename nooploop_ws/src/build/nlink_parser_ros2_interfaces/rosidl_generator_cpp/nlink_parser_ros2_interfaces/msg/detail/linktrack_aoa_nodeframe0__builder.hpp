// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from nlink_parser_ros2_interfaces:msg/LinktrackAoaNodeframe0.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser_ros2_interfaces/msg/linktrack_aoa_nodeframe0.hpp"


#ifndef NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_AOA_NODEFRAME0__BUILDER_HPP_
#define NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_AOA_NODEFRAME0__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_aoa_nodeframe0__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace nlink_parser_ros2_interfaces
{

namespace msg
{

namespace builder
{

class Init_LinktrackAoaNodeframe0_nodes
{
public:
  explicit Init_LinktrackAoaNodeframe0_nodes(::nlink_parser_ros2_interfaces::msg::LinktrackAoaNodeframe0 & msg)
  : msg_(msg)
  {}
  ::nlink_parser_ros2_interfaces::msg::LinktrackAoaNodeframe0 nodes(::nlink_parser_ros2_interfaces::msg::LinktrackAoaNodeframe0::_nodes_type arg)
  {
    msg_.nodes = std::move(arg);
    return std::move(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackAoaNodeframe0 msg_;
};

class Init_LinktrackAoaNodeframe0_voltage
{
public:
  explicit Init_LinktrackAoaNodeframe0_voltage(::nlink_parser_ros2_interfaces::msg::LinktrackAoaNodeframe0 & msg)
  : msg_(msg)
  {}
  Init_LinktrackAoaNodeframe0_nodes voltage(::nlink_parser_ros2_interfaces::msg::LinktrackAoaNodeframe0::_voltage_type arg)
  {
    msg_.voltage = std::move(arg);
    return Init_LinktrackAoaNodeframe0_nodes(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackAoaNodeframe0 msg_;
};

class Init_LinktrackAoaNodeframe0_system_time
{
public:
  explicit Init_LinktrackAoaNodeframe0_system_time(::nlink_parser_ros2_interfaces::msg::LinktrackAoaNodeframe0 & msg)
  : msg_(msg)
  {}
  Init_LinktrackAoaNodeframe0_voltage system_time(::nlink_parser_ros2_interfaces::msg::LinktrackAoaNodeframe0::_system_time_type arg)
  {
    msg_.system_time = std::move(arg);
    return Init_LinktrackAoaNodeframe0_voltage(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackAoaNodeframe0 msg_;
};

class Init_LinktrackAoaNodeframe0_local_time
{
public:
  explicit Init_LinktrackAoaNodeframe0_local_time(::nlink_parser_ros2_interfaces::msg::LinktrackAoaNodeframe0 & msg)
  : msg_(msg)
  {}
  Init_LinktrackAoaNodeframe0_system_time local_time(::nlink_parser_ros2_interfaces::msg::LinktrackAoaNodeframe0::_local_time_type arg)
  {
    msg_.local_time = std::move(arg);
    return Init_LinktrackAoaNodeframe0_system_time(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackAoaNodeframe0 msg_;
};

class Init_LinktrackAoaNodeframe0_id
{
public:
  explicit Init_LinktrackAoaNodeframe0_id(::nlink_parser_ros2_interfaces::msg::LinktrackAoaNodeframe0 & msg)
  : msg_(msg)
  {}
  Init_LinktrackAoaNodeframe0_local_time id(::nlink_parser_ros2_interfaces::msg::LinktrackAoaNodeframe0::_id_type arg)
  {
    msg_.id = std::move(arg);
    return Init_LinktrackAoaNodeframe0_local_time(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackAoaNodeframe0 msg_;
};

class Init_LinktrackAoaNodeframe0_role
{
public:
  Init_LinktrackAoaNodeframe0_role()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LinktrackAoaNodeframe0_id role(::nlink_parser_ros2_interfaces::msg::LinktrackAoaNodeframe0::_role_type arg)
  {
    msg_.role = std::move(arg);
    return Init_LinktrackAoaNodeframe0_id(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackAoaNodeframe0 msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::nlink_parser_ros2_interfaces::msg::LinktrackAoaNodeframe0>()
{
  return nlink_parser_ros2_interfaces::msg::builder::Init_LinktrackAoaNodeframe0_role();
}

}  // namespace nlink_parser_ros2_interfaces

#endif  // NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_AOA_NODEFRAME0__BUILDER_HPP_
