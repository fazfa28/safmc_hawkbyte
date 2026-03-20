// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from nlink_parser:msg/LinktrackNode4Tag.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser/msg/linktrack_node4_tag.hpp"


#ifndef NLINK_PARSER__MSG__DETAIL__LINKTRACK_NODE4_TAG__TRAITS_HPP_
#define NLINK_PARSER__MSG__DETAIL__LINKTRACK_NODE4_TAG__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "nlink_parser/msg/detail/linktrack_node4_tag__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'anchors'
#include "nlink_parser/msg/detail/linktrack_node4_anchor__traits.hpp"

namespace nlink_parser
{

namespace msg
{

inline void to_flow_style_yaml(
  const LinktrackNode4Tag & msg,
  std::ostream & out)
{
  out << "{";
  // member: id
  {
    out << "id: ";
    rosidl_generator_traits::value_to_yaml(msg.id, out);
    out << ", ";
  }

  // member: voltage
  {
    out << "voltage: ";
    rosidl_generator_traits::value_to_yaml(msg.voltage, out);
    out << ", ";
  }

  // member: anchors
  {
    if (msg.anchors.size() == 0) {
      out << "anchors: []";
    } else {
      out << "anchors: [";
      size_t pending_items = msg.anchors.size();
      for (auto item : msg.anchors) {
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
  const LinktrackNode4Tag & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "id: ";
    rosidl_generator_traits::value_to_yaml(msg.id, out);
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

  // member: anchors
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.anchors.size() == 0) {
      out << "anchors: []\n";
    } else {
      out << "anchors:\n";
      for (auto item : msg.anchors) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const LinktrackNode4Tag & msg, bool use_flow_style = false)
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
  const nlink_parser::msg::LinktrackNode4Tag & msg,
  std::ostream & out, size_t indentation = 0)
{
  nlink_parser::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use nlink_parser::msg::to_yaml() instead")]]
inline std::string to_yaml(const nlink_parser::msg::LinktrackNode4Tag & msg)
{
  return nlink_parser::msg::to_yaml(msg);
}

template<>
inline const char * data_type<nlink_parser::msg::LinktrackNode4Tag>()
{
  return "nlink_parser::msg::LinktrackNode4Tag";
}

template<>
inline const char * name<nlink_parser::msg::LinktrackNode4Tag>()
{
  return "nlink_parser/msg/LinktrackNode4Tag";
}

template<>
struct has_fixed_size<nlink_parser::msg::LinktrackNode4Tag>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<nlink_parser::msg::LinktrackNode4Tag>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<nlink_parser::msg::LinktrackNode4Tag>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // NLINK_PARSER__MSG__DETAIL__LINKTRACK_NODE4_TAG__TRAITS_HPP_
