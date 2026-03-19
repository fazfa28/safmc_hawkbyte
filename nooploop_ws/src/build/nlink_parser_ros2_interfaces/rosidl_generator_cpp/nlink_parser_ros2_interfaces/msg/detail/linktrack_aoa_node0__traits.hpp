// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from nlink_parser_ros2_interfaces:msg/LinktrackAoaNode0.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser_ros2_interfaces/msg/linktrack_aoa_node0.hpp"


#ifndef NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_AOA_NODE0__TRAITS_HPP_
#define NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_AOA_NODE0__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_aoa_node0__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace nlink_parser_ros2_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const LinktrackAoaNode0 & msg,
  std::ostream & out)
{
  out << "{";
  // member: role
  {
    out << "role: ";
    rosidl_generator_traits::value_to_yaml(msg.role, out);
    out << ", ";
  }

  // member: id
  {
    out << "id: ";
    rosidl_generator_traits::value_to_yaml(msg.id, out);
    out << ", ";
  }

  // member: dis
  {
    out << "dis: ";
    rosidl_generator_traits::value_to_yaml(msg.dis, out);
    out << ", ";
  }

  // member: angle
  {
    out << "angle: ";
    rosidl_generator_traits::value_to_yaml(msg.angle, out);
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
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const LinktrackAoaNode0 & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: role
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "role: ";
    rosidl_generator_traits::value_to_yaml(msg.role, out);
    out << "\n";
  }

  // member: id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "id: ";
    rosidl_generator_traits::value_to_yaml(msg.id, out);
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

  // member: angle
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "angle: ";
    rosidl_generator_traits::value_to_yaml(msg.angle, out);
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
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const LinktrackAoaNode0 & msg, bool use_flow_style = false)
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
  const nlink_parser_ros2_interfaces::msg::LinktrackAoaNode0 & msg,
  std::ostream & out, size_t indentation = 0)
{
  nlink_parser_ros2_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use nlink_parser_ros2_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const nlink_parser_ros2_interfaces::msg::LinktrackAoaNode0 & msg)
{
  return nlink_parser_ros2_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<nlink_parser_ros2_interfaces::msg::LinktrackAoaNode0>()
{
  return "nlink_parser_ros2_interfaces::msg::LinktrackAoaNode0";
}

template<>
inline const char * name<nlink_parser_ros2_interfaces::msg::LinktrackAoaNode0>()
{
  return "nlink_parser_ros2_interfaces/msg/LinktrackAoaNode0";
}

template<>
struct has_fixed_size<nlink_parser_ros2_interfaces::msg::LinktrackAoaNode0>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<nlink_parser_ros2_interfaces::msg::LinktrackAoaNode0>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<nlink_parser_ros2_interfaces::msg::LinktrackAoaNode0>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_AOA_NODE0__TRAITS_HPP_
