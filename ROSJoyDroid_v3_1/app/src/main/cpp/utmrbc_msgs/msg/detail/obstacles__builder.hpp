// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from utmrbc_msgs:msg/Obstacles.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/obstacles.hpp"


#ifndef UTMRBC_MSGS__MSG__DETAIL__OBSTACLES__BUILDER_HPP_
#define UTMRBC_MSGS__MSG__DETAIL__OBSTACLES__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "utmrbc_msgs/msg/detail/obstacles__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace utmrbc_msgs
{

namespace msg
{

namespace builder
{

class Init_Obstacles_obs3y
{
public:
  explicit Init_Obstacles_obs3y(::utmrbc_msgs::msg::Obstacles & msg)
  : msg_(msg)
  {}
  ::utmrbc_msgs::msg::Obstacles obs3y(::utmrbc_msgs::msg::Obstacles::_obs3y_type arg)
  {
    msg_.obs3y = std::move(arg);
    return std::move(msg_);
  }

private:
  ::utmrbc_msgs::msg::Obstacles msg_;
};

class Init_Obstacles_obs3x
{
public:
  explicit Init_Obstacles_obs3x(::utmrbc_msgs::msg::Obstacles & msg)
  : msg_(msg)
  {}
  Init_Obstacles_obs3y obs3x(::utmrbc_msgs::msg::Obstacles::_obs3x_type arg)
  {
    msg_.obs3x = std::move(arg);
    return Init_Obstacles_obs3y(msg_);
  }

private:
  ::utmrbc_msgs::msg::Obstacles msg_;
};

class Init_Obstacles_obs2y
{
public:
  explicit Init_Obstacles_obs2y(::utmrbc_msgs::msg::Obstacles & msg)
  : msg_(msg)
  {}
  Init_Obstacles_obs3x obs2y(::utmrbc_msgs::msg::Obstacles::_obs2y_type arg)
  {
    msg_.obs2y = std::move(arg);
    return Init_Obstacles_obs3x(msg_);
  }

private:
  ::utmrbc_msgs::msg::Obstacles msg_;
};

class Init_Obstacles_obs2x
{
public:
  explicit Init_Obstacles_obs2x(::utmrbc_msgs::msg::Obstacles & msg)
  : msg_(msg)
  {}
  Init_Obstacles_obs2y obs2x(::utmrbc_msgs::msg::Obstacles::_obs2x_type arg)
  {
    msg_.obs2x = std::move(arg);
    return Init_Obstacles_obs2y(msg_);
  }

private:
  ::utmrbc_msgs::msg::Obstacles msg_;
};

class Init_Obstacles_obs1y
{
public:
  explicit Init_Obstacles_obs1y(::utmrbc_msgs::msg::Obstacles & msg)
  : msg_(msg)
  {}
  Init_Obstacles_obs2x obs1y(::utmrbc_msgs::msg::Obstacles::_obs1y_type arg)
  {
    msg_.obs1y = std::move(arg);
    return Init_Obstacles_obs2x(msg_);
  }

private:
  ::utmrbc_msgs::msg::Obstacles msg_;
};

class Init_Obstacles_obs1x
{
public:
  explicit Init_Obstacles_obs1x(::utmrbc_msgs::msg::Obstacles & msg)
  : msg_(msg)
  {}
  Init_Obstacles_obs1y obs1x(::utmrbc_msgs::msg::Obstacles::_obs1x_type arg)
  {
    msg_.obs1x = std::move(arg);
    return Init_Obstacles_obs1y(msg_);
  }

private:
  ::utmrbc_msgs::msg::Obstacles msg_;
};

class Init_Obstacles_obsnum
{
public:
  Init_Obstacles_obsnum()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Obstacles_obs1x obsnum(::utmrbc_msgs::msg::Obstacles::_obsnum_type arg)
  {
    msg_.obsnum = std::move(arg);
    return Init_Obstacles_obs1x(msg_);
  }

private:
  ::utmrbc_msgs::msg::Obstacles msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::utmrbc_msgs::msg::Obstacles>()
{
  return utmrbc_msgs::msg::builder::Init_Obstacles_obsnum();
}

}  // namespace utmrbc_msgs

#endif  // UTMRBC_MSGS__MSG__DETAIL__OBSTACLES__BUILDER_HPP_
