// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from nlink_parser_ros2_interfaces:msg/TofsenseCascade.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser_ros2_interfaces/msg/tofsense_cascade.hpp"


#ifndef NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__TOFSENSE_CASCADE__TRAITS_HPP_
#define NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__TOFSENSE_CASCADE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "nlink_parser_ros2_interfaces/msg/detail/tofsense_cascade__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'nodes'
#include "nlink_parser_ros2_interfaces/msg/detail/tofsense_frame0__traits.hpp"

namespace nlink_parser_ros2_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const TofsenseCascade & msg,
  std::ostream & out)
{
  out << "{";
  // member: nodes
  {
    if (msg.nodes.size() == 0) {
      out << "nodes: []";
    } else {
      out << "nodes: [";
      size_t pending_items = msg.nodes.size();
      for (auto item : msg.nodes) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const TofsenseCascade & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: nodes
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.nodes.size() == 0) {
      out << "nodes: []\n";
    } else {
      out << "nodes:\n";
      for (auto item : msg.nodes) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const TofsenseCascade & msg, bool use_flow_style = false)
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

}  // namespace nlink_parser_ros2_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use nlink_parser_ros2_interfaces::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const nlink_parser_ros2_interfaces::msg::TofsenseCascade & msg,
  std::ostream & out, size_t indentation = 0)
{
  nlink_parser_ros2_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use nlink_parser_ros2_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const nlink_parser_ros2_interfaces::msg::TofsenseCascade & msg)
{
  return nlink_parser_ros2_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<nlink_parser_ros2_interfaces::msg::TofsenseCascade>()
{
  return "nlink_parser_ros2_interfaces::msg::TofsenseCascade";
}

template<>
inline const char * name<nlink_parser_ros2_interfaces::msg::TofsenseCascade>()
{
  return "nlink_parser_ros2_interfaces/msg/TofsenseCascade";
}

template<>
struct has_fixed_size<nlink_parser_ros2_interfaces::msg::TofsenseCascade>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<nlink_parser_ros2_interfaces::msg::TofsenseCascade>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<nlink_parser_ros2_interfaces::msg::TofsenseCascade>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__TOFSENSE_CASCADE__TRAITS_HPP_
