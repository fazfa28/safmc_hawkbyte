// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from nlink_parser_ros2_interfaces:msg/LinktrackNode1.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser_ros2_interfaces/msg/linktrack_node1.hpp"


#ifndef NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_NODE1__BUILDER_HPP_
#define NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_NODE1__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_node1__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace nlink_parser_ros2_interfaces
{

namespace msg
{

namespace builder
{

class Init_LinktrackNode1_pos_3d
{
public:
  explicit Init_LinktrackNode1_pos_3d(::nlink_parser_ros2_interfaces::msg::LinktrackNode1 & msg)
  : msg_(msg)
  {}
  ::nlink_parser_ros2_interfaces::msg::LinktrackNode1 pos_3d(::nlink_parser_ros2_interfaces::msg::LinktrackNode1::_pos_3d_type arg)
  {
    msg_.pos_3d = std::move(arg);
    return std::move(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackNode1 msg_;
};

class Init_LinktrackNode1_id
{
public:
  explicit Init_LinktrackNode1_id(::nlink_parser_ros2_interfaces::msg::LinktrackNode1 & msg)
  : msg_(msg)
  {}
  Init_LinktrackNode1_pos_3d id(::nlink_parser_ros2_interfaces::msg::LinktrackNode1::_id_type arg)
  {
    msg_.id = std::move(arg);
    return Init_LinktrackNode1_pos_3d(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackNode1 msg_;
};

class Init_LinktrackNode1_role
{
public:
  Init_LinktrackNode1_role()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LinktrackNode1_id role(::nlink_parser_ros2_interfaces::msg::LinktrackNode1::_role_type arg)
  {
    msg_.role = std::move(arg);
    return Init_LinktrackNode1_id(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackNode1 msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::nlink_parser_ros2_interfaces::msg::LinktrackNode1>()
{
  return nlink_parser_ros2_interfaces::msg::builder::Init_LinktrackNode1_role();
}

}  // namespace nlink_parser_ros2_interfaces

#endif  // NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_NODE1__BUILDER_HPP_
