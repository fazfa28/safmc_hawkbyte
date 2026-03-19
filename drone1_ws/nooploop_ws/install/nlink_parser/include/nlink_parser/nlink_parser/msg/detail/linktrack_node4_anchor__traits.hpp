// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from nlink_parser:msg/LinktrackNode4Anchor.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser/msg/linktrack_node4_anchor.hpp"


#ifndef NLINK_PARSER__MSG__DETAIL__LINKTRACK_NODE4_ANCHOR__TRAITS_HPP_
#define NLINK_PARSER__MSG__DETAIL__LINKTRACK_NODE4_ANCHOR__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "nlink_parser/msg/detail/linktrack_node4_anchor__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace nlink_parser
{

namespace msg
{

inline void to_flow_style_yaml(
  const LinktrackNode4Anchor & msg,
  std::ostream & out)
{
  out << "{";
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
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const LinktrackNode4Anchor & msg,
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

  // member: dis
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "dis: ";
    rosidl_generator_traits::value_to_yaml(msg.dis, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const LinktrackNode4Anchor & msg, bool use_flow_style = false)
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
  const nlink_parser::msg::LinktrackNode4Anchor & msg,
  std::ostream & out, size_t indentation = 0)
{
  nlink_parser::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use nlink_parser::msg::to_yaml() instead")]]
inline std::string to_yaml(const nlink_parser::msg::LinktrackNode4Anchor & msg)
{
  return nlink_parser::msg::to_yaml(msg);
}

template<>
inline const char * data_type<nlink_parser::msg::LinktrackNode4Anchor>()
{
  return "nlink_parser::msg::LinktrackNode4Anchor";
}

template<>
inline const char * name<nlink_parser::msg::LinktrackNode4Anchor>()
{
  return "nlink_parser/msg/LinktrackNode4Anchor";
}

template<>
struct has_fixed_size<nlink_parser::msg::LinktrackNode4Anchor>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<nlink_parser::msg::LinktrackNode4Anchor>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<nlink_parser::msg::LinktrackNode4Anchor>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // NLINK_PARSER__MSG__DETAIL__LINKTRACK_NODE4_ANCHOR__TRAITS_HPP_
