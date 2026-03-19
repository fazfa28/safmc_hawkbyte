// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from nlink_parser_ros2_interfaces:msg/LinktrackTag.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser_ros2_interfaces/msg/linktrack_tag.hpp"


#ifndef NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_TAG__BUILDER_HPP_
#define NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_TAG__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_tag__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace nlink_parser_ros2_interfaces
{

namespace msg
{

namespace builder
{

class Init_LinktrackTag_dis_arr
{
public:
  explicit Init_LinktrackTag_dis_arr(::nlink_parser_ros2_interfaces::msg::LinktrackTag & msg)
  : msg_(msg)
  {}
  ::nlink_parser_ros2_interfaces::msg::LinktrackTag dis_arr(::nlink_parser_ros2_interfaces::msg::LinktrackTag::_dis_arr_type arg)
  {
    msg_.dis_arr = std::move(arg);
    return std::move(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackTag msg_;
};

class Init_LinktrackTag_pos_3d
{
public:
  explicit Init_LinktrackTag_pos_3d(::nlink_parser_ros2_interfaces::msg::LinktrackTag & msg)
  : msg_(msg)
  {}
  Init_LinktrackTag_dis_arr pos_3d(::nlink_parser_ros2_interfaces::msg::LinktrackTag::_pos_3d_type arg)
  {
    msg_.pos_3d = std::move(arg);
    return Init_LinktrackTag_dis_arr(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackTag msg_;
};

class Init_LinktrackTag_id
{
public:
  explicit Init_LinktrackTag_id(::nlink_parser_ros2_interfaces::msg::LinktrackTag & msg)
  : msg_(msg)
  {}
  Init_LinktrackTag_pos_3d id(::nlink_parser_ros2_interfaces::msg::LinktrackTag::_id_type arg)
  {
    msg_.id = std::move(arg);
    return Init_LinktrackTag_pos_3d(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackTag msg_;
};

class Init_LinktrackTag_role
{
public:
  Init_LinktrackTag_role()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LinktrackTag_id role(::nlink_parser_ros2_interfaces::msg::LinktrackTag::_role_type arg)
  {
    msg_.role = std::move(arg);
    return Init_LinktrackTag_id(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackTag msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::nlink_parser_ros2_interfaces::msg::LinktrackTag>()
{
  return nlink_parser_ros2_interfaces::msg::builder::Init_LinktrackTag_role();
}

}  // namespace nlink_parser_ros2_interfaces

#endif  // NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_TAG__BUILDER_HPP_
