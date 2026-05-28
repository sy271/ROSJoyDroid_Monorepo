// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from utmrbc_msgs:msg/Ps4.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/ps4.hpp"


#ifndef UTMRBC_MSGS__MSG__DETAIL__PS4__BUILDER_HPP_
#define UTMRBC_MSGS__MSG__DETAIL__PS4__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "utmrbc_msgs/msg/detail/ps4__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace utmrbc_msgs
{

namespace msg
{

namespace builder
{

class Init_Ps4_buttons
{
public:
  explicit Init_Ps4_buttons(::utmrbc_msgs::msg::Ps4 & msg)
  : msg_(msg)
  {}
  ::utmrbc_msgs::msg::Ps4 buttons(::utmrbc_msgs::msg::Ps4::_buttons_type arg)
  {
    msg_.buttons = std::move(arg);
    return std::move(msg_);
  }

private:
  ::utmrbc_msgs::msg::Ps4 msg_;
};

class Init_Ps4_axes8
{
public:
  explicit Init_Ps4_axes8(::utmrbc_msgs::msg::Ps4 & msg)
  : msg_(msg)
  {}
  Init_Ps4_buttons axes8(::utmrbc_msgs::msg::Ps4::_axes8_type arg)
  {
    msg_.axes8 = std::move(arg);
    return Init_Ps4_buttons(msg_);
  }

private:
  ::utmrbc_msgs::msg::Ps4 msg_;
};

class Init_Ps4_axes7
{
public:
  explicit Init_Ps4_axes7(::utmrbc_msgs::msg::Ps4 & msg)
  : msg_(msg)
  {}
  Init_Ps4_axes8 axes7(::utmrbc_msgs::msg::Ps4::_axes7_type arg)
  {
    msg_.axes7 = std::move(arg);
    return Init_Ps4_axes8(msg_);
  }

private:
  ::utmrbc_msgs::msg::Ps4 msg_;
};

class Init_Ps4_axes6
{
public:
  explicit Init_Ps4_axes6(::utmrbc_msgs::msg::Ps4 & msg)
  : msg_(msg)
  {}
  Init_Ps4_axes7 axes6(::utmrbc_msgs::msg::Ps4::_axes6_type arg)
  {
    msg_.axes6 = std::move(arg);
    return Init_Ps4_axes7(msg_);
  }

private:
  ::utmrbc_msgs::msg::Ps4 msg_;
};

class Init_Ps4_axes5
{
public:
  explicit Init_Ps4_axes5(::utmrbc_msgs::msg::Ps4 & msg)
  : msg_(msg)
  {}
  Init_Ps4_axes6 axes5(::utmrbc_msgs::msg::Ps4::_axes5_type arg)
  {
    msg_.axes5 = std::move(arg);
    return Init_Ps4_axes6(msg_);
  }

private:
  ::utmrbc_msgs::msg::Ps4 msg_;
};

class Init_Ps4_axes4
{
public:
  explicit Init_Ps4_axes4(::utmrbc_msgs::msg::Ps4 & msg)
  : msg_(msg)
  {}
  Init_Ps4_axes5 axes4(::utmrbc_msgs::msg::Ps4::_axes4_type arg)
  {
    msg_.axes4 = std::move(arg);
    return Init_Ps4_axes5(msg_);
  }

private:
  ::utmrbc_msgs::msg::Ps4 msg_;
};

class Init_Ps4_axes3
{
public:
  explicit Init_Ps4_axes3(::utmrbc_msgs::msg::Ps4 & msg)
  : msg_(msg)
  {}
  Init_Ps4_axes4 axes3(::utmrbc_msgs::msg::Ps4::_axes3_type arg)
  {
    msg_.axes3 = std::move(arg);
    return Init_Ps4_axes4(msg_);
  }

private:
  ::utmrbc_msgs::msg::Ps4 msg_;
};

class Init_Ps4_axes2
{
public:
  explicit Init_Ps4_axes2(::utmrbc_msgs::msg::Ps4 & msg)
  : msg_(msg)
  {}
  Init_Ps4_axes3 axes2(::utmrbc_msgs::msg::Ps4::_axes2_type arg)
  {
    msg_.axes2 = std::move(arg);
    return Init_Ps4_axes3(msg_);
  }

private:
  ::utmrbc_msgs::msg::Ps4 msg_;
};

class Init_Ps4_axes1
{
public:
  explicit Init_Ps4_axes1(::utmrbc_msgs::msg::Ps4 & msg)
  : msg_(msg)
  {}
  Init_Ps4_axes2 axes1(::utmrbc_msgs::msg::Ps4::_axes1_type arg)
  {
    msg_.axes1 = std::move(arg);
    return Init_Ps4_axes2(msg_);
  }

private:
  ::utmrbc_msgs::msg::Ps4 msg_;
};

class Init_Ps4_axes
{
public:
  Init_Ps4_axes()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Ps4_axes1 axes(::utmrbc_msgs::msg::Ps4::_axes_type arg)
  {
    msg_.axes = std::move(arg);
    return Init_Ps4_axes1(msg_);
  }

private:
  ::utmrbc_msgs::msg::Ps4 msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::utmrbc_msgs::msg::Ps4>()
{
  return utmrbc_msgs::msg::builder::Init_Ps4_axes();
}

}  // namespace utmrbc_msgs

#endif  // UTMRBC_MSGS__MSG__DETAIL__PS4__BUILDER_HPP_
