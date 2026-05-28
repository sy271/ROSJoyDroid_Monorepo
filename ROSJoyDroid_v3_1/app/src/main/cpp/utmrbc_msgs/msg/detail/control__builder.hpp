// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from utmrbc_msgs:msg/Control.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/control.hpp"


#ifndef UTMRBC_MSGS__MSG__DETAIL__CONTROL__BUILDER_HPP_
#define UTMRBC_MSGS__MSG__DETAIL__CONTROL__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "utmrbc_msgs/msg/detail/control__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace utmrbc_msgs
{

namespace msg
{

namespace builder
{

class Init_Control_flags
{
public:
  explicit Init_Control_flags(::utmrbc_msgs::msg::Control & msg)
  : msg_(msg)
  {}
  ::utmrbc_msgs::msg::Control flags(::utmrbc_msgs::msg::Control::_flags_type arg)
  {
    msg_.flags = std::move(arg);
    return std::move(msg_);
  }

private:
  ::utmrbc_msgs::msg::Control msg_;
};

class Init_Control_variable4
{
public:
  explicit Init_Control_variable4(::utmrbc_msgs::msg::Control & msg)
  : msg_(msg)
  {}
  Init_Control_flags variable4(::utmrbc_msgs::msg::Control::_variable4_type arg)
  {
    msg_.variable4 = std::move(arg);
    return Init_Control_flags(msg_);
  }

private:
  ::utmrbc_msgs::msg::Control msg_;
};

class Init_Control_variable3
{
public:
  explicit Init_Control_variable3(::utmrbc_msgs::msg::Control & msg)
  : msg_(msg)
  {}
  Init_Control_variable4 variable3(::utmrbc_msgs::msg::Control::_variable3_type arg)
  {
    msg_.variable3 = std::move(arg);
    return Init_Control_variable4(msg_);
  }

private:
  ::utmrbc_msgs::msg::Control msg_;
};

class Init_Control_variable2
{
public:
  explicit Init_Control_variable2(::utmrbc_msgs::msg::Control & msg)
  : msg_(msg)
  {}
  Init_Control_variable3 variable2(::utmrbc_msgs::msg::Control::_variable2_type arg)
  {
    msg_.variable2 = std::move(arg);
    return Init_Control_variable3(msg_);
  }

private:
  ::utmrbc_msgs::msg::Control msg_;
};

class Init_Control_variable1
{
public:
  Init_Control_variable1()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Control_variable2 variable1(::utmrbc_msgs::msg::Control::_variable1_type arg)
  {
    msg_.variable1 = std::move(arg);
    return Init_Control_variable2(msg_);
  }

private:
  ::utmrbc_msgs::msg::Control msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::utmrbc_msgs::msg::Control>()
{
  return utmrbc_msgs::msg::builder::Init_Control_variable1();
}

}  // namespace utmrbc_msgs

#endif  // UTMRBC_MSGS__MSG__DETAIL__CONTROL__BUILDER_HPP_
