// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from nlink_parser:msg/IotFrame0Node.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser/msg/iot_frame0_node.hpp"


#ifndef NLINK_PARSER__MSG__DETAIL__IOT_FRAME0_NODE__TRAITS_HPP_
#define NLINK_PARSER__MSG__DETAIL__IOT_FRAME0_NODE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "nlink_parser/msg/detail/iot_frame0_node__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace nlink_parser
{

namespace msg
{

inline void to_flow_style_yaml(
  const IotFrame0Node & msg,
  std::ostream & out)
{
  out << "{";
  // member: uid
  {
    out << "uid: ";
    rosidl_generator_traits::value_to_yaml(msg.uid, out);
    out << ", ";
  }

  // member: dis
  {
    out << "dis: ";
    rosidl_generator_traits::value_to_yaml(msg.dis, out);
    out << ", ";
  }

  // member: aoa_angle_horizontal
  {
    out << "aoa_angle_horizontal: ";
    rosidl_generator_traits::value_to_yaml(msg.aoa_angle_horizontal, out);
    out << ", ";
  }

  // member: aoa_angle_vertical
  {
    out << "aoa_angle_vertical: ";
    rosidl_generator_traits::value_to_yaml(msg.aoa_angle_vertical, out);
    out << ", ";
  }

  // member: fp_rssi
  {
    out << "fp_rssi: ";
    rosidl_generator_traits::value_to_yaml(msg.fp_rssi, out);
    out << ", ";
  }

  // member: rx_rssi
  {
    out << "rx_rssi: ";
    rosidl_generator_traits::value_to_yaml(msg.rx_rssi, out);
    out << ", ";
  }

  // member: user_data
  {
    out << "user_data: ";
    rosidl_generator_traits::value_to_yaml(msg.user_data, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const IotFrame0Node & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: uid
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "uid: ";
    rosidl_generator_traits::value_to_yaml(msg.uid, out);
    out << "\n";
  }

  // member: dis
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "dis: ";
    rosidl_generator_traits::value_to_yaml(msg.dis, out);
    out << "\n";
  }

  // member: aoa_angle_horizontal
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "aoa_angle_horizontal: ";
    rosidl_generator_traits::value_to_yaml(msg.aoa_angle_horizontal, out);
    out << "\n";
  }

  // member: aoa_angle_vertical
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "aoa_angle_vertical: ";
    rosidl_generator_traits::value_to_yaml(msg.aoa_angle_vertical, out);
    out << "\n";
  }

  // member: fp_rssi
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "fp_rssi: ";
    rosidl_generator_traits::value_to_yaml(msg.fp_rssi, out);
    out << "\n";
  }

  // member: rx_rssi
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "rx_rssi: ";
    rosidl_generator_traits::value_to_yaml(msg.rx_rssi, out);
    out << "\n";
  }

  // member: user_data
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "user_data: ";
    rosidl_generator_traits::value_to_yaml(msg.user_data, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const IotFrame0Node & msg, bool use_flow_style = false)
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
  const nlink_parser::msg::IotFrame0Node & msg,
  std::ostream & out, size_t indentation = 0)
{
  nlink_parser::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use nlink_parser::msg::to_yaml() instead")]]
inline std::string to_yaml(const nlink_parser::msg::IotFrame0Node & msg)
{
  return nlink_parser::msg::to_yaml(msg);
}

template<>
inline const char * data_type<nlink_parser::msg::IotFrame0Node>()
{
  return "nlink_parser::msg::IotFrame0Node";
}

template<>
inline const char * name<nlink_parser::msg::IotFrame0Node>()
{
  return "nlink_parser/msg/IotFrame0Node";
}

template<>
struct has_fixed_size<nlink_parser::msg::IotFrame0Node>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<nlink_parser::msg::IotFrame0Node>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<nlink_parser::msg::IotFrame0Node>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // NLINK_PARSER__MSG__DETAIL__IOT_FRAME0_NODE__TRAITS_HPP_
