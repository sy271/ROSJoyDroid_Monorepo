// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from utmrbc_msgs:msg/DwaOutput.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/dwa_output.hpp"


#ifndef UTMRBC_MSGS__MSG__DETAIL__DWA_OUTPUT__BUILDER_HPP_
#define UTMRBC_MSGS__MSG__DETAIL__DWA_OUTPUT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "utmrbc_msgs/msg/detail/dwa_output__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace utmrbc_msgs
{

namespace msg
{

namespace builder
{

class Init_DwaOutput_yvel
{
public:
  explicit Init_DwaOutput_yvel(::utmrbc_msgs::msg::DwaOutput & msg)
  : msg_(msg)
  {}
  ::utmrbc_msgs::msg::DwaOutput yvel(::utmrbc_msgs::msg::DwaOutput::_yvel_type arg)
  {
    msg_.yvel = std::move(arg);
    return std::move(msg_);
  }

private:
  ::utmrbc_msgs::msg::DwaOutput msg_;
};

class Init_DwaOutput_xvel
{
public:
  Init_DwaOutput_xvel()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DwaOutput_yvel xvel(::utmrbc_msgs::msg::DwaOutput::_xvel_type arg)
  {
    msg_.xvel = std::move(arg);
    return Init_DwaOutput_yvel(msg_);
  }

private:
  ::utmrbc_msgs::msg::DwaOutput msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::utmrbc_msgs::msg::DwaOutput>()
{
  return utmrbc_msgs::msg::builder::Init_DwaOutput_xvel();
}

}  // namespace utmrbc_msgs

#endif  // UTMRBC_MSGS__MSG__DETAIL__DWA_OUTPUT__BUILDER_HPP_
