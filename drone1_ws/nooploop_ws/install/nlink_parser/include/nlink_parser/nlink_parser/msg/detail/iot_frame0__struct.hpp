// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from nlink_parser:msg/IotFrame0.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser/msg/iot_frame0.hpp"


#ifndef NLINK_PARSER__MSG__DETAIL__IOT_FRAME0__STRUCT_HPP_
#define NLINK_PARSER__MSG__DETAIL__IOT_FRAME0__STRUCT_HPP_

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
#include "nlink_parser/msg/detail/iot_frame0_node__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__nlink_parser__msg__IotFrame0 __attribute__((deprecated))
#else
# define DEPRECATED__nlink_parser__msg__IotFrame0 __declspec(deprecated)
#endif

namespace nlink_parser
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct IotFrame0_
{
  using Type = IotFrame0_<ContainerAllocator>;

  explicit IotFrame0_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->uid = 0ul;
      this->system_time = 0ul;
      this->io_status = 0;
    }
  }

  explicit IotFrame0_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->uid = 0ul;
      this->system_time = 0ul;
      this->io_status = 0;
    }
  }

  // field types and members
  using _uid_type =
    uint32_t;
  _uid_type uid;
  using _system_time_type =
    uint32_t;
  _system_time_type system_time;
  using _io_status_type =
    uint8_t;
  _io_status_type io_status;
  using _nodes_type =
    std::vector<nlink_parser::msg::IotFrame0Node_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<nlink_parser::msg::IotFrame0Node_<ContainerAllocator>>>;
  _nodes_type nodes;

  // setters for named parameter idiom
  Type & set__uid(
    const uint32_t & _arg)
  {
    this->uid = _arg;
    return *this;
  }
  Type & set__system_time(
    const uint32_t & _arg)
  {
    this->system_time = _arg;
    return *this;
  }
  Type & set__io_status(
    const uint8_t & _arg)
  {
    this->io_status = _arg;
    return *this;
  }
  Type & set__nodes(
    const std::vector<nlink_parser::msg::IotFrame0Node_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<nlink_parser::msg::IotFrame0Node_<ContainerAllocator>>> & _arg)
  {
    this->nodes = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    nlink_parser::msg::IotFrame0_<ContainerAllocator> *;
  using ConstRawPtr =
    const nlink_parser::msg::IotFrame0_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<nlink_parser::msg::IotFrame0_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<nlink_parser::msg::IotFrame0_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      nlink_parser::msg::IotFrame0_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<nlink_parser::msg::IotFrame0_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      nlink_parser::msg::IotFrame0_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<nlink_parser::msg::IotFrame0_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<nlink_parser::msg::IotFrame0_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<nlink_parser::msg::IotFrame0_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__nlink_parser__msg__IotFrame0
    std::shared_ptr<nlink_parser::msg::IotFrame0_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__nlink_parser__msg__IotFrame0
    std::shared_ptr<nlink_parser::msg::IotFrame0_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const IotFrame0_ & other) const
  {
    if (this->uid != other.uid) {
      return false;
    }
    if (this->system_time != other.system_time) {
      return false;
    }
    if (this->io_status != other.io_status) {
      return false;
    }
    if (this->nodes != other.nodes) {
      return false;
    }
    return true;
  }
  bool operator!=(const IotFrame0_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct IotFrame0_

// alias to use template instance with default allocator
using IotFrame0 =
  nlink_parser::msg::IotFrame0_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace nlink_parser

#endif  // NLINK_PARSER__MSG__DETAIL__IOT_FRAME0__STRUCT_HPP_
