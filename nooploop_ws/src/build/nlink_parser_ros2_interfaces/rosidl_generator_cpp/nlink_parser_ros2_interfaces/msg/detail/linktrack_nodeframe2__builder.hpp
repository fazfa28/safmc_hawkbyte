// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from nlink_parser_ros2_interfaces:msg/LinktrackNodeframe2.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser_ros2_interfaces/msg/linktrack_nodeframe2.hpp"


#ifndef NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_NODEFRAME2__BUILDER_HPP_
#define NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_NODEFRAME2__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_nodeframe2__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace nlink_parser_ros2_interfaces
{

namespace msg
{

namespace builder
{

class Init_LinktrackNodeframe2_nodes
{
public:
  explicit Init_LinktrackNodeframe2_nodes(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2 & msg)
  : msg_(msg)
  {}
  ::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2 nodes(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2::_nodes_type arg)
  {
    msg_.nodes = std::move(arg);
    return std::move(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2 msg_;
};

class Init_LinktrackNodeframe2_imu_acc_3d
{
public:
  explicit Init_LinktrackNodeframe2_imu_acc_3d(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2 & msg)
  : msg_(msg)
  {}
  Init_LinktrackNodeframe2_nodes imu_acc_3d(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2::_imu_acc_3d_type arg)
  {
    msg_.imu_acc_3d = std::move(arg);
    return Init_LinktrackNodeframe2_nodes(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2 msg_;
};

class Init_LinktrackNodeframe2_imu_gyro_3d
{
public:
  explicit Init_LinktrackNodeframe2_imu_gyro_3d(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2 & msg)
  : msg_(msg)
  {}
  Init_LinktrackNodeframe2_imu_acc_3d imu_gyro_3d(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2::_imu_gyro_3d_type arg)
  {
    msg_.imu_gyro_3d = std::move(arg);
    return Init_LinktrackNodeframe2_imu_acc_3d(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2 msg_;
};

class Init_LinktrackNodeframe2_quaternion
{
public:
  explicit Init_LinktrackNodeframe2_quaternion(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2 & msg)
  : msg_(msg)
  {}
  Init_LinktrackNodeframe2_imu_gyro_3d quaternion(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2::_quaternion_type arg)
  {
    msg_.quaternion = std::move(arg);
    return Init_LinktrackNodeframe2_imu_gyro_3d(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2 msg_;
};

class Init_LinktrackNodeframe2_angle_3d
{
public:
  explicit Init_LinktrackNodeframe2_angle_3d(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2 & msg)
  : msg_(msg)
  {}
  Init_LinktrackNodeframe2_quaternion angle_3d(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2::_angle_3d_type arg)
  {
    msg_.angle_3d = std::move(arg);
    return Init_LinktrackNodeframe2_quaternion(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2 msg_;
};

class Init_LinktrackNodeframe2_vel_3d
{
public:
  explicit Init_LinktrackNodeframe2_vel_3d(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2 & msg)
  : msg_(msg)
  {}
  Init_LinktrackNodeframe2_angle_3d vel_3d(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2::_vel_3d_type arg)
  {
    msg_.vel_3d = std::move(arg);
    return Init_LinktrackNodeframe2_angle_3d(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2 msg_;
};

class Init_LinktrackNodeframe2_eop_3d
{
public:
  explicit Init_LinktrackNodeframe2_eop_3d(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2 & msg)
  : msg_(msg)
  {}
  Init_LinktrackNodeframe2_vel_3d eop_3d(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2::_eop_3d_type arg)
  {
    msg_.eop_3d = std::move(arg);
    return Init_LinktrackNodeframe2_vel_3d(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2 msg_;
};

class Init_LinktrackNodeframe2_pos_3d
{
public:
  explicit Init_LinktrackNodeframe2_pos_3d(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2 & msg)
  : msg_(msg)
  {}
  Init_LinktrackNodeframe2_eop_3d pos_3d(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2::_pos_3d_type arg)
  {
    msg_.pos_3d = std::move(arg);
    return Init_LinktrackNodeframe2_eop_3d(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2 msg_;
};

class Init_LinktrackNodeframe2_voltage
{
public:
  explicit Init_LinktrackNodeframe2_voltage(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2 & msg)
  : msg_(msg)
  {}
  Init_LinktrackNodeframe2_pos_3d voltage(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2::_voltage_type arg)
  {
    msg_.voltage = std::move(arg);
    return Init_LinktrackNodeframe2_pos_3d(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2 msg_;
};

class Init_LinktrackNodeframe2_system_time
{
public:
  explicit Init_LinktrackNodeframe2_system_time(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2 & msg)
  : msg_(msg)
  {}
  Init_LinktrackNodeframe2_voltage system_time(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2::_system_time_type arg)
  {
    msg_.system_time = std::move(arg);
    return Init_LinktrackNodeframe2_voltage(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2 msg_;
};

class Init_LinktrackNodeframe2_local_time
{
public:
  explicit Init_LinktrackNodeframe2_local_time(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2 & msg)
  : msg_(msg)
  {}
  Init_LinktrackNodeframe2_system_time local_time(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2::_local_time_type arg)
  {
    msg_.local_time = std::move(arg);
    return Init_LinktrackNodeframe2_system_time(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2 msg_;
};

class Init_LinktrackNodeframe2_id
{
public:
  explicit Init_LinktrackNodeframe2_id(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2 & msg)
  : msg_(msg)
  {}
  Init_LinktrackNodeframe2_local_time id(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2::_id_type arg)
  {
    msg_.id = std::move(arg);
    return Init_LinktrackNodeframe2_local_time(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2 msg_;
};

class Init_LinktrackNodeframe2_role
{
public:
  Init_LinktrackNodeframe2_role()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LinktrackNodeframe2_id role(::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2::_role_type arg)
  {
    msg_.role = std::move(arg);
    return Init_LinktrackNodeframe2_id(msg_);
  }

private:
  ::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2 msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2>()
{
  return nlink_parser_ros2_interfaces::msg::builder::Init_LinktrackNodeframe2_role();
}

}  // namespace nlink_parser_ros2_interfaces

#endif  // NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_NODEFRAME2__BUILDER_HPP_
