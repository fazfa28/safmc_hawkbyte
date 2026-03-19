// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from nlink_parser_ros2_interfaces:msg/LinktrackNodeframe6.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser_ros2_interfaces/msg/linktrack_nodeframe6.hpp"


#ifndef NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_NODEFRAME6__BUILDER_HPP_
#define NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_NODEFRAME6__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_nodeframe6__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace nlink_parser_ros2_interfaces
{

namespace msg
{

namespace builder
{

class Init_LinktrackNodeframe6_nodes
{
public:
  explicit Init_LinktrackNodeframe6_nodes(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe6 & msg)
  : msg_(msg)
  {}
  ::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe6 nodes(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe6::_nodes_type arg)
  {
    msg_.nodes = std::move(arg);
    return std::move(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe6 msg_;
};

class Init_LinktrackNodeframe6_id
{
public:
  explicit Init_LinktrackNodeframe6_id(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe6 & msg)
  : msg_(msg)
  {}
  Init_LinktrackNodeframe6_nodes id(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe6::_id_type arg)
  {
    msg_.id = std::move(arg);
    return Init_LinktrackNodeframe6_nodes(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe6 msg_;
};

class Init_LinktrackNodeframe6_role
{
public:
  Init_LinktrackNodeframe6_role()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LinktrackNodeframe6_id role(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe6::_role_type arg)
  {
    msg_.role = std::move(arg);
    return Init_LinktrackNodeframe6_id(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe6 msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe6>()
{
  return nlink_parser_ros2_interfaces::msg::builder::Init_LinktrackNodeframe6_role();
}

}  // namespace nlink_parser_ros2_interfaces

#endif  // NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_NODEFRAME6__BUILDER_HPP_
