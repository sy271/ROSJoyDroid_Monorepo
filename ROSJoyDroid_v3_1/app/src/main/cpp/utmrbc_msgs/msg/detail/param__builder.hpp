// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from utmrbc_msgs:msg/Param.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/param.hpp"


#ifndef UTMRBC_MSGS__MSG__DETAIL__PARAM__BUILDER_HPP_
#define UTMRBC_MSGS__MSG__DETAIL__PARAM__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "utmrbc_msgs/msg/detail/param__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace utmrbc_msgs
{

namespace msg
{

namespace builder
{

class Init_Param_param5
{
public:
  explicit Init_Param_param5(::utmrbc_msgs::msg::Param & msg)
  : msg_(msg)
  {}
  ::utmrbc_msgs::msg::Param param5(::utmrbc_msgs::msg::Param::_param5_type arg)
  {
    msg_.param5 = std::move(arg);
    return std::move(msg_);
  }

private:
  ::utmrbc_msgs::msg::Param msg_;
};

class Init_Param_param4
{
public:
  explicit Init_Param_param4(::utmrbc_msgs::msg::Param & msg)
  : msg_(msg)
  {}
  Init_Param_param5 param4(::utmrbc_msgs::msg::Param::_param4_type arg)
  {
    msg_.param4 = std::move(arg);
    return Init_Param_param5(msg_);
  }

private:
  ::utmrbc_msgs::msg::Param msg_;
};

class Init_Param_param3
{
public:
  explicit Init_Param_param3(::utmrbc_msgs::msg::Param & msg)
  : msg_(msg)
  {}
  Init_Param_param4 param3(::utmrbc_msgs::msg::Param::_param3_type arg)
  {
    msg_.param3 = std::move(arg);
    return Init_Param_param4(msg_);
  }

private:
  ::utmrbc_msgs::msg::Param msg_;
};

class Init_Param_param2
{
public:
  explicit Init_Param_param2(::utmrbc_msgs::msg::Param & msg)
  : msg_(msg)
  {}
  Init_Param_param3 param2(::utmrbc_msgs::msg::Param::_param2_type arg)
  {
    msg_.param2 = std::move(arg);
    return Init_Param_param3(msg_);
  }

private:
  ::utmrbc_msgs::msg::Param msg_;
};

class Init_Param_param1
{
public:
  Init_Param_param1()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Param_param2 param1(::utmrbc_msgs::msg::Param::_param1_type arg)
  {
    msg_.param1 = std::move(arg);
    return Init_Param_param2(msg_);
  }

private:
  ::utmrbc_msgs::msg::Param msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::utmrbc_msgs::msg::Param>()
{
  return utmrbc_msgs::msg::builder::Init_Param_param1();
}

}  // namespace utmrbc_msgs

#endif  // UTMRBC_MSGS__MSG__DETAIL__PARAM__BUILDER_HPP_
