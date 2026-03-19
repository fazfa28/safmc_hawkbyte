// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from nlink_parser_ros2_interfaces:msg/TofsenseCascade.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser_ros2_interfaces/msg/tofsense_cascade.hpp"


#ifndef NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__TOFSENSE_CASCADE__BUILDER_HPP_
#define NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__TOFSENSE_CASCADE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "nlink_parser_ros2_interfaces/msg/detail/tofsense_cascade__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace nlink_parser_ros2_interfaces
{

namespace msg
{

namespace builder
{

class Init_TofsenseCascade_nodes
{
public:
  Init_TofsenseCascade_nodes()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::nlink_parser_ros2_interfaces::msg::TofsenseCascade nodes(::nlink_parser_ros2_interfaces::msg::TofsenseCascade::_nodes_type arg)
  {
    msg_.nodes = std::move(arg);
    return std::move(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::TofsenseCascade msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::nlink_parser_ros2_interfaces::msg::TofsenseCascade>()
{
  return nlink_parser_ros2_interfaces::msg::builder::Init_TofsenseCascade_nodes();
}

}  // namespace nlink_parser_ros2_interfaces

#endif  // NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__TOFSENSE_CASCADE__BUILDER_HPP_
