// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from nlink_parser:msg/LinktrackNode4Anchor.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser/msg/linktrack_node4_anchor.hpp"


#ifndef NLINK_PARSER__MSG__DETAIL__LINKTRACK_NODE4_ANCHOR__BUILDER_HPP_
#define NLINK_PARSER__MSG__DETAIL__LINKTRACK_NODE4_ANCHOR__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "nlink_parser/msg/detail/linktrack_node4_anchor__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace nlink_parser
{

namespace msg
{

namespace builder
{

class Init_LinktrackNode4Anchor_dis
{
public:
  explicit Init_LinktrackNode4Anchor_dis(::nlink_parser::msg::LinktrackNode4Anchor & msg)
  : msg_(msg)
  {}
  ::nlink_parser::msg::LinktrackNode4Anchor dis(::nlink_parser::msg::LinktrackNode4Anchor::_dis_type arg)
  {
    msg_.dis = std::move(arg);
    return std::move(msg_);
  }

private:
  ::nlink_parser::msg::LinktrackNode4Anchor msg_;
};

class Init_LinktrackNode4Anchor_id
{
public:
  Init_LinktrackNode4Anchor_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LinktrackNode4Anchor_dis id(::nlink_parser::msg::LinktrackNode4Anchor::_id_type arg)
  {
    msg_.id = std::move(arg);
    return Init_LinktrackNode4Anchor_dis(msg_);
  }

private:
  ::nlink_parser::msg::LinktrackNode4Anchor msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::nlink_parser::msg::LinktrackNode4Anchor>()
{
  return nlink_parser::msg::builder::Init_LinktrackNode4Anchor_id();
}

}  // namespace nlink_parser

#endif  // NLINK_PARSER__MSG__DETAIL__LINKTRACK_NODE4_ANCHOR__BUILDER_HPP_
