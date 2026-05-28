// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from utmrbc_msgs:msg/JoyDroid.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/joy_droid.hpp"


#ifndef UTMRBC_MSGS__MSG__DETAIL__JOY_DROID__BUILDER_HPP_
#define UTMRBC_MSGS__MSG__DETAIL__JOY_DROID__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "utmrbc_msgs/msg/detail/joy_droid__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace utmrbc_msgs
{

namespace msg
{

namespace builder
{

class Init_JoyDroid_touchy
{
public:
  explicit Init_JoyDroid_touchy(::utmrbc_msgs::msg::JoyDroid & msg)
  : msg_(msg)
  {}
  ::utmrbc_msgs::msg::JoyDroid touchy(::utmrbc_msgs::msg::JoyDroid::_touchy_type arg)
  {
    msg_.touchy = std::move(arg);
    return std::move(msg_);
  }

private:
  ::utmrbc_msgs::msg::JoyDroid msg_;
};

class Init_JoyDroid_touchx
{
public:
  explicit Init_JoyDroid_touchx(::utmrbc_msgs::msg::JoyDroid & msg)
  : msg_(msg)
  {}
  Init_JoyDroid_touchy touchx(::utmrbc_msgs::msg::JoyDroid::_touchx_type arg)
  {
    msg_.touchx = std::move(arg);
    return Init_JoyDroid_touchy(msg_);
  }

private:
  ::utmrbc_msgs::msg::JoyDroid msg_;
};

class Init_JoyDroid_buttons
{
public:
  explicit Init_JoyDroid_buttons(::utmrbc_msgs::msg::JoyDroid & msg)
  : msg_(msg)
  {}
  Init_JoyDroid_touchx buttons(::utmrbc_msgs::msg::JoyDroid::_buttons_type arg)
  {
    msg_.buttons = std::move(arg);
    return Init_JoyDroid_touchx(msg_);
  }

private:
  ::utmrbc_msgs::msg::JoyDroid msg_;
};

class Init_JoyDroid_mode
{
public:
  explicit Init_JoyDroid_mode(::utmrbc_msgs::msg::JoyDroid & msg)
  : msg_(msg)
  {}
  Init_JoyDroid_buttons mode(::utmrbc_msgs::msg::JoyDroid::_mode_type arg)
  {
    msg_.mode = std::move(arg);
    return Init_JoyDroid_buttons(msg_);
  }

private:
  ::utmrbc_msgs::msg::JoyDroid msg_;
};

class Init_JoyDroid_l2
{
public:
  explicit Init_JoyDroid_l2(::utmrbc_msgs::msg::JoyDroid & msg)
  : msg_(msg)
  {}
  Init_JoyDroid_mode l2(::utmrbc_msgs::msg::JoyDroid::_l2_type arg)
  {
    msg_.l2 = std::move(arg);
    return Init_JoyDroid_mode(msg_);
  }

private:
  ::utmrbc_msgs::msg::JoyDroid msg_;
};

class Init_JoyDroid_r2
{
public:
  explicit Init_JoyDroid_r2(::utmrbc_msgs::msg::JoyDroid & msg)
  : msg_(msg)
  {}
  Init_JoyDroid_l2 r2(::utmrbc_msgs::msg::JoyDroid::_r2_type arg)
  {
    msg_.r2 = std::move(arg);
    return Init_JoyDroid_l2(msg_);
  }

private:
  ::utmrbc_msgs::msg::JoyDroid msg_;
};

class Init_JoyDroid_joy_ly
{
public:
  explicit Init_JoyDroid_joy_ly(::utmrbc_msgs::msg::JoyDroid & msg)
  : msg_(msg)
  {}
  Init_JoyDroid_r2 joy_ly(::utmrbc_msgs::msg::JoyDroid::_joy_ly_type arg)
  {
    msg_.joy_ly = std::move(arg);
    return Init_JoyDroid_r2(msg_);
  }

private:
  ::utmrbc_msgs::msg::JoyDroid msg_;
};

class Init_JoyDroid_joy_lx
{
public:
  explicit Init_JoyDroid_joy_lx(::utmrbc_msgs::msg::JoyDroid & msg)
  : msg_(msg)
  {}
  Init_JoyDroid_joy_ly joy_lx(::utmrbc_msgs::msg::JoyDroid::_joy_lx_type arg)
  {
    msg_.joy_lx = std::move(arg);
    return Init_JoyDroid_joy_ly(msg_);
  }

private:
  ::utmrbc_msgs::msg::JoyDroid msg_;
};

class Init_JoyDroid_joy_ry
{
public:
  explicit Init_JoyDroid_joy_ry(::utmrbc_msgs::msg::JoyDroid & msg)
  : msg_(msg)
  {}
  Init_JoyDroid_joy_lx joy_ry(::utmrbc_msgs::msg::JoyDroid::_joy_ry_type arg)
  {
    msg_.joy_ry = std::move(arg);
    return Init_JoyDroid_joy_lx(msg_);
  }

private:
  ::utmrbc_msgs::msg::JoyDroid msg_;
};

class Init_JoyDroid_joy_rx
{
public:
  Init_JoyDroid_joy_rx()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_JoyDroid_joy_ry joy_rx(::utmrbc_msgs::msg::JoyDroid::_joy_rx_type arg)
  {
    msg_.joy_rx = std::move(arg);
    return Init_JoyDroid_joy_ry(msg_);
  }

private:
  ::utmrbc_msgs::msg::JoyDroid msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::utmrbc_msgs::msg::JoyDroid>()
{
  return utmrbc_msgs::msg::builder::Init_JoyDroid_joy_rx();
}

}  // namespace utmrbc_msgs

#endif  // UTMRBC_MSGS__MSG__DETAIL__JOY_DROID__BUILDER_HPP_
