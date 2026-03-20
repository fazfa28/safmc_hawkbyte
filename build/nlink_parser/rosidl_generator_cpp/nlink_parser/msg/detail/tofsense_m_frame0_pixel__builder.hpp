// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from nlink_parser:msg/TofsenseMFrame0Pixel.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser/msg/tofsense_m_frame0_pixel.hpp"


#ifndef NLINK_PARSER__MSG__DETAIL__TOFSENSE_M_FRAME0_PIXEL__BUILDER_HPP_
#define NLINK_PARSER__MSG__DETAIL__TOFSENSE_M_FRAME0_PIXEL__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "nlink_parser/msg/detail/tofsense_m_frame0_pixel__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace nlink_parser
{

namespace msg
{

namespace builder
{

class Init_TofsenseMFrame0Pixel_signal_strength
{
public:
  explicit Init_TofsenseMFrame0Pixel_signal_strength(::nlink_parser::msg::TofsenseMFrame0Pixel & msg)
  : msg_(msg)
  {}
  ::nlink_parser::msg::TofsenseMFrame0Pixel signal_strength(::nlink_parser::msg::TofsenseMFrame0Pixel::_signal_strength_type arg)
  {
    msg_.signal_strength = std::move(arg);
    return std::move(msg_);
  }

private:
  ::nlink_parser::msg::TofsenseMFrame0Pixel msg_;
};

class Init_TofsenseMFrame0Pixel_dis_status
{
public:
  explicit Init_TofsenseMFrame0Pixel_dis_status(::nlink_parser::msg::TofsenseMFrame0Pixel & msg)
  : msg_(msg)
  {}
  Init_TofsenseMFrame0Pixel_signal_strength dis_status(::nlink_parser::msg::TofsenseMFrame0Pixel::_dis_status_type arg)
  {
    msg_.dis_status = std::move(arg);
    return Init_TofsenseMFrame0Pixel_signal_strength(msg_);
  }

private:
  ::nlink_parser::msg::TofsenseMFrame0Pixel msg_;
};

class Init_TofsenseMFrame0Pixel_dis
{
public:
  Init_TofsenseMFrame0Pixel_dis()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TofsenseMFrame0Pixel_dis_status dis(::nlink_parser::msg::TofsenseMFrame0Pixel::_dis_type arg)
  {
    msg_.dis = std::move(arg);
    return Init_TofsenseMFrame0Pixel_dis_status(msg_);
  }

private:
  ::nlink_parser::msg::TofsenseMFrame0Pixel msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::nlink_parser::msg::TofsenseMFrame0Pixel>()
{
  return nlink_parser::msg::builder::Init_TofsenseMFrame0Pixel_dis();
}

}  // namespace nlink_parser

#endif  // NLINK_PARSER__MSG__DETAIL__TOFSENSE_M_FRAME0_PIXEL__BUILDER_HPP_
