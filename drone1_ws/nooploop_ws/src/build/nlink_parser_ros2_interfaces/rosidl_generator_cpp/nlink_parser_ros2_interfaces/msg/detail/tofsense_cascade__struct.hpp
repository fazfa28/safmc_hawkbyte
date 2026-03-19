// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from nlink_parser_ros2_interfaces:msg/TofsenseCascade.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser_ros2_interfaces/msg/tofsense_cascade.hpp"


#ifndef NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__TOFSENSE_CASCADE__STRUCT_HPP_
#define NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__TOFSENSE_CASCADE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'nodes'
#include "nlink_parser_ros2_interfaces/msg/detail/tofsense_frame0__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__nlink_parser_ros2_interfaces__msg__TofsenseCascade __attribute__((deprecated))
#else
# define DEPRECATED__nlink_parser_ros2_interfaces__msg__TofsenseCascade __declspec(deprecated)
#endif

namespace nlink_parser_ros2_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct TofsenseCascade_
{
  using Type = TofsenseCascade_<ContainerAllocator>;

  explicit TofsenseCascade_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_init;
  }

  explicit TofsenseCascade_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_init;
    (void)_alloc;
  }

  // field types and members
  using _nodes_type =
    std::vector<nlink_parser_ros2_interfaces::msg::TofsenseFrame0_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<nlink_parser_ros2_interfaces::msg::TofsenseFrame0_<ContainerAllocator>>>;
  _nodes_type nodes;

  // setters for named parameter idiom
  Type & set__nodes(
    const std::vector<nlink_parser_ros2_interfaces::msg::TofsenseFrame0_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<nlink_parser_ros2_interfaces::msg::TofsenseFrame0_<ContainerAllocator>>> & _arg)
  {
    this->nodes = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    nlink_parser_ros2_interfaces::msg::TofsenseCascade_<ContainerAllocator> *;
  using ConstRawPtr =
    const nlink_parser_ros2_interfaces::msg::TofsenseCascade_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<nlink_parser_ros2_interfaces::msg::TofsenseCascade_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<nlink_parser_ros2_interfaces::msg::TofsenseCascade_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      nlink_parser_ros2_interfaces::msg::TofsenseCascade_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<nlink_parser_ros2_interfaces::msg::TofsenseCascade_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      nlink_parser_ros2_interfaces::msg::TofsenseCascade_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<nlink_parser_ros2_interfaces::msg::TofsenseCascade_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<nlink_parser_ros2_interfaces::msg::TofsenseCascade_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<nlink_parser_ros2_interfaces::msg::TofsenseCascade_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__nlink_parser_ros2_interfaces__msg__TofsenseCascade
    std::shared_ptr<nlink_parser_ros2_interfaces::msg::TofsenseCascade_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__nlink_parser_ros2_interfaces__msg__TofsenseCascade
    std::shared_ptr<nlink_parser_ros2_interfaces::msg::TofsenseCascade_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const TofsenseCascade_ & other) const
  {
    if (this->nodes != other.nodes) {
      return false;
    }
    return true;
  }
  bool operator!=(const TofsenseCascade_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct TofsenseCascade_

// alias to use template instance with default allocator
using TofsenseCascade =
  nlink_parser_ros2_interfaces::msg::TofsenseCascade_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace nlink_parser_ros2_interfaces

#endif  // NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__TOFSENSE_CASCADE__STRUCT_HPP_
