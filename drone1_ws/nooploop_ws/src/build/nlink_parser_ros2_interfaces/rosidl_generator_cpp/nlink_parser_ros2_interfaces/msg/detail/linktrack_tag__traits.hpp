// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from nlink_parser_ros2_interfaces:msg/LinktrackTag.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser_ros2_interfaces/msg/linktrack_tag.hpp"


#ifndef NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_TAG__TRAITS_HPP_
#define NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_TAG__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_tag__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace nlink_parser_ros2_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const LinktrackTag & msg,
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

  // member: pos_3d
  {
    if (msg.pos_3d.size() == 0) {
      out << "pos_3d: []";
    } else {
      out << "pos_3d: [";
      size_t pending_items = msg.pos_3d.size();
      for (auto item : msg.pos_3d) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: dis_arr
  {
    if (msg.dis_arr.size() == 0) {
      out << "dis_arr: []";
    } else {
      out << "dis_arr: [";
      size_t pending_items = msg.dis_arr.size();
      for (auto item : msg.dis_arr) {
        rosidl_generator_traits::value_to_yaml(item, out);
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
  const LinktrackTag & msg,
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

  // member: pos_3d
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.pos_3d.size() == 0) {
      out << "pos_3d: []\n";
    } else {
      out << "pos_3d:\n";
      for (auto item : msg.pos_3d) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: dis_arr
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.dis_arr.size() == 0) {
      out << "dis_arr: []\n";
    } else {
      out << "dis_arr:\n";
      for (auto item : msg.dis_arr) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const LinktrackTag & msg, bool use_flow_style = false)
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
  const nlink_parser_ros2_interfaces::msg::LinktrackTag & msg,
  std::ostream & out, size_t indentation = 0)
{
  nlink_parser_ros2_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use nlink_parser_ros2_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const nlink_parser_ros2_interfaces::msg::LinktrackTag & msg)
{
  return nlink_parser_ros2_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<nlink_parser_ros2_interfaces::msg::LinktrackTag>()
{
  return "nlink_parser_ros2_interfaces::msg::LinktrackTag";
}

template<>
inline const char * name<nlink_parser_ros2_interfaces::msg::LinktrackTag>()
{
  return "nlink_parser_ros2_interfaces/msg/LinktrackTag";
}

template<>
struct has_fixed_size<nlink_parser_ros2_interfaces::msg::LinktrackTag>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<nlink_parser_ros2_interfaces::msg::LinktrackTag>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<nlink_parser_ros2_interfaces::msg::LinktrackTag>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_TAG__TRAITS_HPP_
