// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from nlink_parser:msg/TofsenseMFrame0.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser/msg/tofsense_m_frame0.hpp"


#ifndef NLINK_PARSER__MSG__DETAIL__TOFSENSE_M_FRAME0__BUILDER_HPP_
#define NLINK_PARSER__MSG__DETAIL__TOFSENSE_M_FRAME0__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "nlink_parser/msg/detail/tofsense_m_frame0__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace nlink_parser
{

namespace msg
{

namespace builder
{

class Init_TofsenseMFrame0_pixels
{
public:
  explicit Init_TofsenseMFrame0_pixels(::nlink_parser::msg::TofsenseMFrame0 & msg)
  : msg_(msg)
  {}
  ::nlink_parser::msg::TofsenseMFrame0 pixels(::nlink_parser::msg::TofsenseMFrame0::_pixels_type arg)
  {
    msg_.pixels = std::move(arg);
    return std::move(msg_);
  }

private:
  ::nlink_parser::msg::TofsenseMFrame0 msg_;
};

class Init_TofsenseMFrame0_pixel_count
{
public:
  explicit Init_TofsenseMFrame0_pixel_count(::nlink_parser::msg::TofsenseMFrame0 & msg)
  : msg_(msg)
  {}
  Init_TofsenseMFrame0_pixels pixel_count(::nlink_parser::msg::TofsenseMFrame0::_pixel_count_type arg)
  {
    msg_.pixel_count = std::move(arg);
    return Init_TofsenseMFrame0_pixels(msg_);
  }

private:
  ::nlink_parser::msg::TofsenseMFrame0 msg_;
};

class Init_TofsenseMFrame0_system_time
{
public:
  explicit Init_TofsenseMFrame0_system_time(::nlink_parser::msg::TofsenseMFrame0 & msg)
  : msg_(msg)
  {}
  Init_TofsenseMFrame0_pixel_count system_time(::nlink_parser::msg::TofsenseMFrame0::_system_time_type arg)
  {
    msg_.system_time = std::move(arg);
    return Init_TofsenseMFrame0_pixel_count(msg_);
  }

private:
  ::nlink_parser::msg::TofsenseMFrame0 msg_;
};

class Init_TofsenseMFrame0_id
{
public:
  Init_TofsenseMFrame0_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TofsenseMFrame0_system_time id(::nlink_parser::msg::TofsenseMFrame0::_id_type arg)
  {
    msg_.id = std::move(arg);
    return Init_TofsenseMFrame0_system_time(msg_);
  }

private:
  ::nlink_parser::msg::TofsenseMFrame0 msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::nlink_parser::msg::TofsenseMFrame0>()
{
  return nlink_parser::msg::builder::Init_TofsenseMFrame0_id();
}

}  // namespace nlink_parser

#endif  // NLINK_PARSER__MSG__DETAIL__TOFSENSE_M_FRAME0__BUILDER_HPP_
