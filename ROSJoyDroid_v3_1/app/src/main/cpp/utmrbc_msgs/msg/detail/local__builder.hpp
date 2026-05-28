// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from utmrbc_msgs:msg/Local.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/local.hpp"


#ifndef UTMRBC_MSGS__MSG__DETAIL__LOCAL__BUILDER_HPP_
#define UTMRBC_MSGS__MSG__DETAIL__LOCAL__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "utmrbc_msgs/msg/detail/local__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace utmrbc_msgs
{

namespace msg
{

namespace builder
{

class Init_Local_local_y
{
public:
  explicit Init_Local_local_y(::utmrbc_msgs::msg::Local & msg)
  : msg_(msg)
  {}
  ::utmrbc_msgs::msg::Local local_y(::utmrbc_msgs::msg::Local::_local_y_type arg)
  {
    msg_.local_y = std::move(arg);
    return std::move(msg_);
  }

private:
  ::utmrbc_msgs::msg::Local msg_;
};

class Init_Local_local_x
{
public:
  Init_Local_local_x()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Local_local_y local_x(::utmrbc_msgs::msg::Local::_local_x_type arg)
  {
    msg_.local_x = std::move(arg);
    return Init_Local_local_y(msg_);
  }

private:
  ::utmrbc_msgs::msg::Local msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::utmrbc_msgs::msg::Local>()
{
  return utmrbc_msgs::msg::builder::Init_Local_local_x();
}

}  // namespace utmrbc_msgs

#endif  // UTMRBC_MSGS__MSG__DETAIL__LOCAL__BUILDER_HPP_
