// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from nlink_parser_ros2_interfaces:msg/LinktrackNode6.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser_ros2_interfaces/msg/linktrack_node6.hpp"


#ifndef NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_NODE6__BUILDER_HPP_
#define NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_NODE6__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_node6__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace nlink_parser_ros2_interfaces
{

namespace msg
{

namespace builder
{

class Init_LinktrackNode6_data
{
public:
  explicit Init_LinktrackNode6_data(::nlink_parser_ros2_interfaces::msg::LinktrackNode6 & msg)
  : msg_(msg)
  {}
  ::nlink_parser_ros2_interfaces::msg::LinktrackNode6 data(::nlink_parser_ros2_interfaces::msg::LinktrackNode6::_data_type arg)
  {
    msg_.data = std::move(arg);
    return std::move(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackNode6 msg_;
};

class Init_LinktrackNode6_id
{
public:
  explicit Init_LinktrackNode6_id(::nlink_parser_ros2_interfaces::msg::LinktrackNode6 & msg)
  : msg_(msg)
  {}
  Init_LinktrackNode6_data id(::nlink_parser_ros2_interfaces::msg::LinktrackNode6::_id_type arg)
  {
    msg_.id = std::move(arg);
    return Init_LinktrackNode6_data(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackNode6 msg_;
};

class Init_LinktrackNode6_role
{
public:
  Init_LinktrackNode6_role()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LinktrackNode6_id role(::nlink_parser_ros2_interfaces::msg::LinktrackNode6::_role_type arg)
  {
    msg_.role = std::move(arg);
    return Init_LinktrackNode6_id(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackNode6 msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::nlink_parser_ros2_interfaces::msg::LinktrackNode6>()
{
  return nlink_parser_ros2_interfaces::msg::builder::Init_LinktrackNode6_role();
}

}  // namespace nlink_parser_ros2_interfaces

#endif  // NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_NODE6__BUILDER_HPP_
