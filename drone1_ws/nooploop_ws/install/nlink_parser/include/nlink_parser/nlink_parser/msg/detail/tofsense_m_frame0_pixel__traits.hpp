// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from nlink_parser:msg/TofsenseMFrame0Pixel.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser/msg/tofsense_m_frame0_pixel.hpp"


#ifndef NLINK_PARSER__MSG__DETAIL__TOFSENSE_M_FRAME0_PIXEL__TRAITS_HPP_
#define NLINK_PARSER__MSG__DETAIL__TOFSENSE_M_FRAME0_PIXEL__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "nlink_parser/msg/detail/tofsense_m_frame0_pixel__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace nlink_parser
{

namespace msg
{

inline void to_flow_style_yaml(
  const TofsenseMFrame0Pixel & msg,
  std::ostream & out)
{
  out << "{";
  // member: dis
  {
    out << "dis: ";
    rosidl_generator_traits::value_to_yaml(msg.dis, out);
    out << ", ";
  }

  // member: dis_status
  {
    out << "dis_status: ";
    rosidl_generator_traits::value_to_yaml(msg.dis_status, out);
    out << ", ";
  }

  // member: signal_strength
  {
    out << "signal_strength: ";
    rosidl_generator_traits::value_to_yaml(msg.signal_strength, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const TofsenseMFrame0Pixel & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: dis
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "dis: ";
    rosidl_generator_traits::value_to_yaml(msg.dis, out);
    out << "\n";
  }

  // member: dis_status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "dis_status: ";
    rosidl_generator_traits::value_to_yaml(msg.dis_status, out);
    out << "\n";
  }

  // member: signal_strength
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "signal_strength: ";
    rosidl_generator_traits::value_to_yaml(msg.signal_strength, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const TofsenseMFrame0Pixel & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace nlink_parser

namespace rosidl_generator_traits
{

[[deprecated("use nlink_parser::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const nlink_parser::msg::TofsenseMFrame0Pixel & msg,
  std::ostream & out, size_t indentation = 0)
{
  nlink_parser::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use nlink_parser::msg::to_yaml() instead")]]
inline std::string to_yaml(const nlink_parser::msg::TofsenseMFrame0Pixel & msg)
{
  return nlink_parser::msg::to_yaml(msg);
}

template<>
inline const char * data_type<nlink_parser::msg::TofsenseMFrame0Pixel>()
{
  return "nlink_parser::msg::TofsenseMFrame0Pixel";
}

template<>
inline const char * name<nlink_parser::msg::TofsenseMFrame0Pixel>()
{
  return "nlink_parser/msg/TofsenseMFrame0Pixel";
}

template<>
struct has_fixed_size<nlink_parser::msg::TofsenseMFrame0Pixel>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<nlink_parser::msg::TofsenseMFrame0Pixel>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<nlink_parser::msg::TofsenseMFrame0Pixel>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // NLINK_PARSER__MSG__DETAIL__TOFSENSE_M_FRAME0_PIXEL__TRAITS_HPP_
