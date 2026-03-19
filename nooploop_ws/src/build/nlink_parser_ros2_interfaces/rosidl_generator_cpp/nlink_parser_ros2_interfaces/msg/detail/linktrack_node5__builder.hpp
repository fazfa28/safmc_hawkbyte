// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from nlink_parser_ros2_interfaces:msg/LinktrackNode5.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser_ros2_interfaces/msg/linktrack_node5.hpp"


#ifndef NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_NODE5__BUILDER_HPP_
#define NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_NODE5__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_node5__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace nlink_parser_ros2_interfaces
{

namespace msg
{

namespace builder
{

class Init_LinktrackNode5_rx_rssi
{
public:
  explicit Init_LinktrackNode5_rx_rssi(::nlink_parser_ros2_interfaces::msg::LinktrackNode5 & msg)
  : msg_(msg)
  {}
  ::nlink_parser_ros2_interfaces::msg::LinktrackNode5 rx_rssi(::nlink_parser_ros2_interfaces::msg::LinktrackNode5::_rx_rssi_type arg)
  {
    msg_.rx_rssi = std::move(arg);
    return std::move(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackNode5 msg_;
};

class Init_LinktrackNode5_fp_rssi
{
public:
  explicit Init_LinktrackNode5_fp_rssi(::nlink_parser_ros2_interfaces::msg::LinktrackNode5 & msg)
  : msg_(msg)
  {}
  Init_LinktrackNode5_rx_rssi fp_rssi(::nlink_parser_ros2_interfaces::msg::LinktrackNode5::_fp_rssi_type arg)
  {
    msg_.fp_rssi = std::move(arg);
    return Init_LinktrackNode5_rx_rssi(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackNode5 msg_;
};

class Init_LinktrackNode5_dis
{
public:
  explicit Init_LinktrackNode5_dis(::nlink_parser_ros2_interfaces::msg::LinktrackNode5 & msg)
  : msg_(msg)
  {}
  Init_LinktrackNode5_fp_rssi dis(::nlink_parser_ros2_interfaces::msg::LinktrackNode5::_dis_type arg)
  {
    msg_.dis = std::move(arg);
    return Init_LinktrackNode5_fp_rssi(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackNode5 msg_;
};

class Init_LinktrackNode5_id
{
public:
  explicit Init_LinktrackNode5_id(::nlink_parser_ros2_interfaces::msg::LinktrackNode5 & msg)
  : msg_(msg)
  {}
  Init_LinktrackNode5_dis id(::nlink_parser_ros2_interfaces::msg::LinktrackNode5::_id_type arg)
  {
    msg_.id = std::move(arg);
    return Init_LinktrackNode5_dis(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackNode5 msg_;
};

class Init_LinktrackNode5_role
{
public:
  Init_LinktrackNode5_role()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LinktrackNode5_id role(::nlink_parser_ros2_interfaces::msg::LinktrackNode5::_role_type arg)
  {
    msg_.role = std::move(arg);
    return Init_LinktrackNode5_id(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackNode5 msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::nlink_parser_ros2_interfaces::msg::LinktrackNode5>()
{
  return nlink_parser_ros2_interfaces::msg::builder::Init_LinktrackNode5_role();
}

}  // namespace nlink_parser_ros2_interfaces

#endif  // NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_NODE5__BUILDER_HPP_
