// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from nlink_parser:msg/TofsenseCascade.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser/msg/tofsense_cascade.hpp"


#ifndef NLINK_PARSER__MSG__DETAIL__TOFSENSE_CASCADE__BUILDER_HPP_
#define NLINK_PARSER__MSG__DETAIL__TOFSENSE_CASCADE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "nlink_parser/msg/detail/tofsense_cascade__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace nlink_parser
{

namespace msg
{

namespace builder
{

class Init_TofsenseCascade_nodes
{
public:
  Init_TofsenseCascade_nodes()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::nlink_parser::msg::TofsenseCascade nodes(::nlink_parser::msg::TofsenseCascade::_nodes_type arg)
  {
    msg_.nodes = std::move(arg);
    return std::move(msg_);
  }

private:
  ::nlink_parser::msg::TofsenseCascade msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::nlink_parser::msg::TofsenseCascade>()
{
  return nlink_parser::msg::builder::Init_TofsenseCascade_nodes();
}

}  // namespace nlink_parser

#endif  // NLINK_PARSER__MSG__DETAIL__TOFSENSE_CASCADE__BUILDER_HPP_
