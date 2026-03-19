// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from nlink_parser_ros2_interfaces:msg/TofsenseFrame0.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser_ros2_interfaces/msg/tofsense_frame0.hpp"


#ifndef NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__TOFSENSE_FRAME0__STRUCT_HPP_
#define NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__TOFSENSE_FRAME0__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__nlink_parser_ros2_interfaces__msg__TofsenseFrame0 __attribute__((deprecated))
#else
# define DEPRECATED__nlink_parser_ros2_interfaces__msg__TofsenseFrame0 __declspec(deprecated)
#endif

namespace nlink_parser_ros2_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct TofsenseFrame0_
{
  using Type = TofsenseFrame0_<ContainerAllocator>;

  explicit TofsenseFrame0_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->id = 0;
      this->system_time = 0ul;
      this->dis = 0.0f;
      this->dis_status = 0;
      this->signal_strength = 0;
    }
  }

  explicit TofsenseFrame0_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->id = 0;
      this->system_time = 0ul;
      this->dis = 0.0f;
      this->dis_status = 0;
      this->signal_strength = 0;
    }
  }

  // field types and members
  using _id_type =
    uint8_t;
  _id_type id;
  using _system_time_type =
    uint32_t;
  _system_time_type system_time;
  using _dis_type =
    float;
  _dis_type dis;
  using _dis_status_type =
    uint8_t;
  _dis_status_type dis_status;
  using _signal_strength_type =
    uint16_t;
  _signal_strength_type signal_strength;

  // setters for named parameter idiom
  Type & set__id(
    const uint8_t & _arg)
  {
    this->id = _arg;
    return *this;
  }
  Type & set__system_time(
    const uint32_t & _arg)
  {
    this->system_time = _arg;
    return *this;
  }
  Type & set__dis(
    const float & _arg)
  {
    this->dis = _arg;
    return *this;
  }
  Type & set__dis_status(
    const uint8_t & _arg)
  {
    this->dis_status = _arg;
    return *this;
  }
  Type & set__signal_strength(
    const uint16_t & _arg)
  {
    this->signal_strength = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    nlink_parser_ros2_interfaces::msg::TofsenseFrame0_<ContainerAllocator> *;
  using ConstRawPtr =
    const nlink_parser_ros2_interfaces::msg::TofsenseFrame0_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<nlink_parser_ros2_interfaces::msg::TofsenseFrame0_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<nlink_parser_ros2_interfaces::msg::TofsenseFrame0_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      nlink_parser_ros2_interfaces::msg::TofsenseFrame0_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<nlink_parser_ros2_interfaces::msg::TofsenseFrame0_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      nlink_parser_ros2_interfaces::msg::TofsenseFrame0_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<nlink_parser_ros2_interfaces::msg::TofsenseFrame0_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<nlink_parser_ros2_interfaces::msg::TofsenseFrame0_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<nlink_parser_ros2_interfaces::msg::TofsenseFrame0_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__nlink_parser_ros2_interfaces__msg__TofsenseFrame0
    std::shared_ptr<nlink_parser_ros2_interfaces::msg::TofsenseFrame0_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__nlink_parser_ros2_interfaces__msg__TofsenseFrame0
    std::shared_ptr<nlink_parser_ros2_interfaces::msg::TofsenseFrame0_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const TofsenseFrame0_ & other) const
  {
    if (this->id != other.id) {
      return false;
    }
    if (this->system_time != other.system_time) {
      return false;
    }
    if (this->dis != other.dis) {
      return false;
    }
    if (this->dis_status != other.dis_status) {
      return false;
    }
    if (this->signal_strength != other.signal_strength) {
      return false;
    }
    return true;
  }
  bool operator!=(const TofsenseFrame0_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct TofsenseFrame0_

// alias to use template instance with default allocator
using TofsenseFrame0 =
  nlink_parser_ros2_interfaces::msg::TofsenseFrame0_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace nlink_parser_ros2_interfaces

#endif  // NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__TOFSENSE_FRAME0__STRUCT_HPP_
