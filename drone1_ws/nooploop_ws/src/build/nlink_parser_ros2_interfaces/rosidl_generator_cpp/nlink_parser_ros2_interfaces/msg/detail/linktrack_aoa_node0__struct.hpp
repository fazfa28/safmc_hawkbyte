// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from nlink_parser_ros2_interfaces:msg/LinktrackAoaNode0.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser_ros2_interfaces/msg/linktrack_aoa_node0.hpp"


#ifndef NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_AOA_NODE0__STRUCT_HPP_
#define NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_AOA_NODE0__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0 __attribute__((deprecated))
#else
# define DEPRECATED__nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0 __declspec(deprecated)
#endif

namespace nlink_parser_ros2_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct LinktrackAoaNode0_
{
  using Type = LinktrackAoaNode0_<ContainerAllocator>;

  explicit LinktrackAoaNode0_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->role = 0;
      this->id = 0;
      this->dis = 0.0f;
      this->angle = 0.0f;
      this->fp_rssi = 0.0f;
      this->rx_rssi = 0.0f;
    }
  }

  explicit LinktrackAoaNode0_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->role = 0;
      this->id = 0;
      this->dis = 0.0f;
      this->angle = 0.0f;
      this->fp_rssi = 0.0f;
      this->rx_rssi = 0.0f;
    }
  }

  // field types and members
  using _role_type =
    uint8_t;
  _role_type role;
  using _id_type =
    uint8_t;
  _id_type id;
  using _dis_type =
    float;
  _dis_type dis;
  using _angle_type =
    float;
  _angle_type angle;
  using _fp_rssi_type =
    float;
  _fp_rssi_type fp_rssi;
  using _rx_rssi_type =
    float;
  _rx_rssi_type rx_rssi;

  // setters for named parameter idiom
  Type & set__role(
    const uint8_t & _arg)
  {
    this->role = _arg;
    return *this;
  }
  Type & set__id(
    const uint8_t & _arg)
  {
    this->id = _arg;
    return *this;
  }
  Type & set__dis(
    const float & _arg)
  {
    this->dis = _arg;
    return *this;
  }
  Type & set__angle(
    const float & _arg)
  {
    this->angle = _arg;
    return *this;
  }
  Type & set__fp_rssi(
    const float & _arg)
  {
    this->fp_rssi = _arg;
    return *this;
  }
  Type & set__rx_rssi(
    const float & _arg)
  {
    this->rx_rssi = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    nlink_parser_ros2_interfaces::msg::LinktrackAoaNode0_<ContainerAllocator> *;
  using ConstRawPtr =
    const nlink_parser_ros2_interfaces::msg::LinktrackAoaNode0_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<nlink_parser_ros2_interfaces::msg::LinktrackAoaNode0_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<nlink_parser_ros2_interfaces::msg::LinktrackAoaNode0_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      nlink_parser_ros2_interfaces::msg::LinktrackAoaNode0_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<nlink_parser_ros2_interfaces::msg::LinktrackAoaNode0_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      nlink_parser_ros2_interfaces::msg::LinktrackAoaNode0_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<nlink_parser_ros2_interfaces::msg::LinktrackAoaNode0_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<nlink_parser_ros2_interfaces::msg::LinktrackAoaNode0_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<nlink_parser_ros2_interfaces::msg::LinktrackAoaNode0_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0
    std::shared_ptr<nlink_parser_ros2_interfaces::msg::LinktrackAoaNode0_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__nlink_parser_ros2_interfaces__msg__LinktrackAoaNode0
    std::shared_ptr<nlink_parser_ros2_interfaces::msg::LinktrackAoaNode0_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const LinktrackAoaNode0_ & other) const
  {
    if (this->role != other.role) {
      return false;
    }
    if (this->id != other.id) {
      return false;
    }
    if (this->dis != other.dis) {
      return false;
    }
    if (this->angle != other.angle) {
      return false;
    }
    if (this->fp_rssi != other.fp_rssi) {
      return false;
    }
    if (this->rx_rssi != other.rx_rssi) {
      return false;
    }
    return true;
  }
  bool operator!=(const LinktrackAoaNode0_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct LinktrackAoaNode0_

// alias to use template instance with default allocator
using LinktrackAoaNode0 =
  nlink_parser_ros2_interfaces::msg::LinktrackAoaNode0_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace nlink_parser_ros2_interfaces

#endif  // NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_AOA_NODE0__STRUCT_HPP_
