// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from nlink_parser_ros2_interfaces:msg/LinktrackNodeframe6.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser_ros2_interfaces/msg/linktrack_nodeframe6.hpp"


#ifndef NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_NODEFRAME6__STRUCT_HPP_
#define NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_NODEFRAME6__STRUCT_HPP_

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
#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_node6__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6 __attribute__((deprecated))
#else
# define DEPRECATED__nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6 __declspec(deprecated)
#endif

namespace nlink_parser_ros2_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct LinktrackNodeframe6_
{
  using Type = LinktrackNodeframe6_<ContainerAllocator>;

  explicit LinktrackNodeframe6_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->role = 0;
      this->id = 0ul;
    }
  }

  explicit LinktrackNodeframe6_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->role = 0;
      this->id = 0ul;
    }
  }

  // field types and members
  using _role_type =
    uint8_t;
  _role_type role;
  using _id_type =
    uint32_t;
  _id_type id;
  using _nodes_type =
    std::vector<nlink_parser_ros2_interfaces::msg::LinktrackNode6_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<nlink_parser_ros2_interfaces::msg::LinktrackNode6_<ContainerAllocator>>>;
  _nodes_type nodes;

  // setters for named parameter idiom
  Type & set__role(
    const uint8_t & _arg)
  {
    this->role = _arg;
    return *this;
  }
  Type & set__id(
    const uint32_t & _arg)
  {
    this->id = _arg;
    return *this;
  }
  Type & set__nodes(
    const std::vector<nlink_parser_ros2_interfaces::msg::LinktrackNode6_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<nlink_parser_ros2_interfaces::msg::LinktrackNode6_<ContainerAllocator>>> & _arg)
  {
    this->nodes = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    nlink_parser_ros2_interfaces::msg::LinktrackNodeframe6_<ContainerAllocator> *;
  using ConstRawPtr =
    const nlink_parser_ros2_interfaces::msg::LinktrackNodeframe6_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<nlink_parser_ros2_interfaces::msg::LinktrackNodeframe6_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<nlink_parser_ros2_interfaces::msg::LinktrackNodeframe6_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      nlink_parser_ros2_interfaces::msg::LinktrackNodeframe6_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<nlink_parser_ros2_interfaces::msg::LinktrackNodeframe6_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      nlink_parser_ros2_interfaces::msg::LinktrackNodeframe6_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<nlink_parser_ros2_interfaces::msg::LinktrackNodeframe6_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<nlink_parser_ros2_interfaces::msg::LinktrackNodeframe6_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<nlink_parser_ros2_interfaces::msg::LinktrackNodeframe6_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6
    std::shared_ptr<nlink_parser_ros2_interfaces::msg::LinktrackNodeframe6_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6
    std::shared_ptr<nlink_parser_ros2_interfaces::msg::LinktrackNodeframe6_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const LinktrackNodeframe6_ & other) const
  {
    if (this->role != other.role) {
      return false;
    }
    if (this->id != other.id) {
      return false;
    }
    if (this->nodes != other.nodes) {
      return false;
    }
    return true;
  }
  bool operator!=(const LinktrackNodeframe6_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct LinktrackNodeframe6_

// alias to use template instance with default allocator
using LinktrackNodeframe6 =
  nlink_parser_ros2_interfaces::msg::LinktrackNodeframe6_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace nlink_parser_ros2_interfaces

#endif  // NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_NODEFRAME6__STRUCT_HPP_
