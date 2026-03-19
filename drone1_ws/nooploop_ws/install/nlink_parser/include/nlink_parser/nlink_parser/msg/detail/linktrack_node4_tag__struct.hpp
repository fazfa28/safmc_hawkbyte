// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from nlink_parser:msg/LinktrackNode4Tag.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser/msg/linktrack_node4_tag.hpp"


#ifndef NLINK_PARSER__MSG__DETAIL__LINKTRACK_NODE4_TAG__STRUCT_HPP_
#define NLINK_PARSER__MSG__DETAIL__LINKTRACK_NODE4_TAG__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'anchors'
#include "nlink_parser/msg/detail/linktrack_node4_anchor__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__nlink_parser__msg__LinktrackNode4Tag __attribute__((deprecated))
#else
# define DEPRECATED__nlink_parser__msg__LinktrackNode4Tag __declspec(deprecated)
#endif

namespace nlink_parser
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct LinktrackNode4Tag_
{
  using Type = LinktrackNode4Tag_<ContainerAllocator>;

  explicit LinktrackNode4Tag_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->id = 0;
      this->voltage = 0.0f;
    }
  }

  explicit LinktrackNode4Tag_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->id = 0;
      this->voltage = 0.0f;
    }
  }

  // field types and members
  using _id_type =
    uint8_t;
  _id_type id;
  using _voltage_type =
    float;
  _voltage_type voltage;
  using _anchors_type =
    std::vector<nlink_parser::msg::LinktrackNode4Anchor_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<nlink_parser::msg::LinktrackNode4Anchor_<ContainerAllocator>>>;
  _anchors_type anchors;

  // setters for named parameter idiom
  Type & set__id(
    const uint8_t & _arg)
  {
    this->id = _arg;
    return *this;
  }
  Type & set__voltage(
    const float & _arg)
  {
    this->voltage = _arg;
    return *this;
  }
  Type & set__anchors(
    const std::vector<nlink_parser::msg::LinktrackNode4Anchor_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<nlink_parser::msg::LinktrackNode4Anchor_<ContainerAllocator>>> & _arg)
  {
    this->anchors = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    nlink_parser::msg::LinktrackNode4Tag_<ContainerAllocator> *;
  using ConstRawPtr =
    const nlink_parser::msg::LinktrackNode4Tag_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<nlink_parser::msg::LinktrackNode4Tag_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<nlink_parser::msg::LinktrackNode4Tag_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      nlink_parser::msg::LinktrackNode4Tag_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<nlink_parser::msg::LinktrackNode4Tag_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      nlink_parser::msg::LinktrackNode4Tag_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<nlink_parser::msg::LinktrackNode4Tag_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<nlink_parser::msg::LinktrackNode4Tag_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<nlink_parser::msg::LinktrackNode4Tag_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__nlink_parser__msg__LinktrackNode4Tag
    std::shared_ptr<nlink_parser::msg::LinktrackNode4Tag_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__nlink_parser__msg__LinktrackNode4Tag
    std::shared_ptr<nlink_parser::msg::LinktrackNode4Tag_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const LinktrackNode4Tag_ & other) const
  {
    if (this->id != other.id) {
      return false;
    }
    if (this->voltage != other.voltage) {
      return false;
    }
    if (this->anchors != other.anchors) {
      return false;
    }
    return true;
  }
  bool operator!=(const LinktrackNode4Tag_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct LinktrackNode4Tag_

// alias to use template instance with default allocator
using LinktrackNode4Tag =
  nlink_parser::msg::LinktrackNode4Tag_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace nlink_parser

#endif  // NLINK_PARSER__MSG__DETAIL__LINKTRACK_NODE4_TAG__STRUCT_HPP_
