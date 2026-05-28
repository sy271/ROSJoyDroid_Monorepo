// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from utmrbc_msgs:msg/DwaInput.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/dwa_input.hpp"


#ifndef UTMRBC_MSGS__MSG__DETAIL__DWA_INPUT__BUILDER_HPP_
#define UTMRBC_MSGS__MSG__DETAIL__DWA_INPUT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "utmrbc_msgs/msg/detail/dwa_input__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace utmrbc_msgs
{

namespace msg
{

namespace builder
{

class Init_DwaInput_yvel
{
public:
  explicit Init_DwaInput_yvel(::utmrbc_msgs::msg::DwaInput & msg)
  : msg_(msg)
  {}
  ::utmrbc_msgs::msg::DwaInput yvel(::utmrbc_msgs::msg::DwaInput::_yvel_type arg)
  {
    msg_.yvel = std::move(arg);
    return std::move(msg_);
  }

private:
  ::utmrbc_msgs::msg::DwaInput msg_;
};

class Init_DwaInput_xvel
{
public:
  explicit Init_DwaInput_xvel(::utmrbc_msgs::msg::DwaInput & msg)
  : msg_(msg)
  {}
  Init_DwaInput_yvel xvel(::utmrbc_msgs::msg::DwaInput::_xvel_type arg)
  {
    msg_.xvel = std::move(arg);
    return Init_DwaInput_yvel(msg_);
  }

private:
  ::utmrbc_msgs::msg::DwaInput msg_;
};

class Init_DwaInput_yposition
{
public:
  explicit Init_DwaInput_yposition(::utmrbc_msgs::msg::DwaInput & msg)
  : msg_(msg)
  {}
  Init_DwaInput_xvel yposition(::utmrbc_msgs::msg::DwaInput::_yposition_type arg)
  {
    msg_.yposition = std::move(arg);
    return Init_DwaInput_xvel(msg_);
  }

private:
  ::utmrbc_msgs::msg::DwaInput msg_;
};

class Init_DwaInput_xposition
{
public:
  explicit Init_DwaInput_xposition(::utmrbc_msgs::msg::DwaInput & msg)
  : msg_(msg)
  {}
  Init_DwaInput_yposition xposition(::utmrbc_msgs::msg::DwaInput::_xposition_type arg)
  {
    msg_.xposition = std::move(arg);
    return Init_DwaInput_yposition(msg_);
  }

private:
  ::utmrbc_msgs::msg::DwaInput msg_;
};

class Init_DwaInput_flags
{
public:
  Init_DwaInput_flags()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DwaInput_xposition flags(::utmrbc_msgs::msg::DwaInput::_flags_type arg)
  {
    msg_.flags = std::move(arg);
    return Init_DwaInput_xposition(msg_);
  }

private:
  ::utmrbc_msgs::msg::DwaInput msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::utmrbc_msgs::msg::DwaInput>()
{
  return utmrbc_msgs::msg::builder::Init_DwaInput_flags();
}

}  // namespace utmrbc_msgs

#endif  // UTMRBC_MSGS__MSG__DETAIL__DWA_INPUT__BUILDER_HPP_
