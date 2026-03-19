// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from nlink_parser:msg/TofsenseMFrame0.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser/msg/tofsense_m_frame0.hpp"


#ifndef NLINK_PARSER__MSG__DETAIL__TOFSENSE_M_FRAME0__STRUCT_HPP_
#define NLINK_PARSER__MSG__DETAIL__TOFSENSE_M_FRAME0__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'pixels'
#include "nlink_parser/msg/detail/tofsense_m_frame0_pixel__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__nlink_parser__msg__TofsenseMFrame0 __attribute__((deprecated))
#else
# define DEPRECATED__nlink_parser__msg__TofsenseMFrame0 __declspec(deprecated)
#endif

namespace nlink_parser
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct TofsenseMFrame0_
{
  using Type = TofsenseMFrame0_<ContainerAllocator>;

  explicit TofsenseMFrame0_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->id = 0;
      this->system_time = 0ul;
      this->pixel_count = 0;
    }
  }

  explicit TofsenseMFrame0_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->id = 0;
      this->system_time = 0ul;
      this->pixel_count = 0;
    }
  }

  // field types and members
  using _id_type =
    uint8_t;
  _id_type id;
  using _system_time_type =
    uint32_t;
  _system_time_type system_time;
  using _pixel_count_type =
    uint8_t;
  _pixel_count_type pixel_count;
  using _pixels_type =
    std::vector<nlink_parser::msg::TofsenseMFrame0Pixel_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<nlink_parser::msg::TofsenseMFrame0Pixel_<ContainerAllocator>>>;
  _pixels_type pixels;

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
  Type & set__pixel_count(
    const uint8_t & _arg)
  {
    this->pixel_count = _arg;
    return *this;
  }
  Type & set__pixels(
    const std::vector<nlink_parser::msg::TofsenseMFrame0Pixel_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<nlink_parser::msg::TofsenseMFrame0Pixel_<ContainerAllocator>>> & _arg)
  {
    this->pixels = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    nlink_parser::msg::TofsenseMFrame0_<ContainerAllocator> *;
  using ConstRawPtr =
    const nlink_parser::msg::TofsenseMFrame0_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<nlink_parser::msg::TofsenseMFrame0_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<nlink_parser::msg::TofsenseMFrame0_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      nlink_parser::msg::TofsenseMFrame0_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<nlink_parser::msg::TofsenseMFrame0_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      nlink_parser::msg::TofsenseMFrame0_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<nlink_parser::msg::TofsenseMFrame0_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<nlink_parser::msg::TofsenseMFrame0_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<nlink_parser::msg::TofsenseMFrame0_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__nlink_parser__msg__TofsenseMFrame0
    std::shared_ptr<nlink_parser::msg::TofsenseMFrame0_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__nlink_parser__msg__TofsenseMFrame0
    std::shared_ptr<nlink_parser::msg::TofsenseMFrame0_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const TofsenseMFrame0_ & other) const
  {
    if (this->id != other.id) {
      return false;
    }
    if (this->system_time != other.system_time) {
      return false;
    }
    if (this->pixel_count != other.pixel_count) {
      return false;
    }
    if (this->pixels != other.pixels) {
      return false;
    }
    return true;
  }
  bool operator!=(const TofsenseMFrame0_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct TofsenseMFrame0_

// alias to use template instance with default allocator
using TofsenseMFrame0 =
  nlink_parser::msg::TofsenseMFrame0_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace nlink_parser

#endif  // NLINK_PARSER__MSG__DETAIL__TOFSENSE_M_FRAME0__STRUCT_HPP_
