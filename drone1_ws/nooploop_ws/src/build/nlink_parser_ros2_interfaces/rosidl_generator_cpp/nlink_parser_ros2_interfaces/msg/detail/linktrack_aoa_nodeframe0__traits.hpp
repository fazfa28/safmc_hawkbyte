// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from nlink_parser_ros2_interfaces:msg/LinktrackAoaNodeframe0.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser_ros2_interfaces/msg/linktrack_aoa_nodeframe0.hpp"


#ifndef NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_AOA_NODEFRAME0__TRAITS_HPP_
#define NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_AOA_NODEFRAME0__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_aoa_nodeframe0__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'nodes'
#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_aoa_node0__traits.hpp"

namespace nlink_parser_ros2_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const LinktrackAoaNodeframe0 & msg,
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

  // member: local_time
  {
    out << "local_time: ";
    rosidl_generator_traits::value_to_yaml(msg.local_time, out);
    out << ", ";
  }

  // member: system_time
  {
    out << "system_time: ";
    rosidl_generator_traits::value_to_yaml(msg.system_time, out);
    out << ", ";
  }

  // member: voltage
  {
    out << "voltage: ";
    rosidl_generator_traits::value_to_yaml(msg.voltage, out);
    out << ", ";
  }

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
  const LinktrackAoaNodeframe0 & msg,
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

  // member: local_time
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "local_time: ";
    rosidl_generator_traits::value_to_yaml(msg.local_time, out);
    out << "\n";
  }

  // member: system_time
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "system_time: ";
    rosidl_generator_traits::value_to_yaml(msg.system_time, out);
    out << "\n";
  }

  // member: voltage
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "voltage: ";
    rosidl_generator_traits::value_to_yaml(msg.voltage, out);
    out << "\n";
  }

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

inline std::string to_yaml(const LinktrackAoaNodeframe0 & msg, bool use_flow_style = false)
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
  const nlink_parser_ros2_interfaces::msg::LinktrackAoaNodeframe0 & msg,
  std::ostream & out, size_t indentation = 0)
{
  nlink_parser_ros2_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use nlink_parser_ros2_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const nlink_parser_ros2_interfaces::msg::LinktrackAoaNodeframe0 & msg)
{
  return nlink_parser_ros2_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<nlink_parser_ros2_interfaces::msg::LinktrackAoaNodeframe0>()
{
  return "nlink_parser_ros2_interfaces::msg::LinktrackAoaNodeframe0";
}

template<>
inline const char * name<nlink_parser_ros2_interfaces::msg::LinktrackAoaNodeframe0>()
{
  return "nlink_parser_ros2_interfaces/msg/LinktrackAoaNodeframe0";
}

template<>
struct has_fixed_size<nlink_parser_ros2_interfaces::msg::LinktrackAoaNodeframe0>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<nlink_parser_ros2_interfaces::msg::LinktrackAoaNodeframe0>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<nlink_parser_ros2_interfaces::msg::LinktrackAoaNodeframe0>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_AOA_NODEFRAME0__TRAITS_HPP_
