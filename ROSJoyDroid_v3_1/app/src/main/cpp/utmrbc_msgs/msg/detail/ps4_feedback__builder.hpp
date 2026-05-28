// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from utmrbc_msgs:msg/Ps4Feedback.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/ps4_feedback.hpp"


#ifndef UTMRBC_MSGS__MSG__DETAIL__PS4_FEEDBACK__BUILDER_HPP_
#define UTMRBC_MSGS__MSG__DETAIL__PS4_FEEDBACK__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "utmrbc_msgs/msg/detail/ps4_feedback__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace utmrbc_msgs
{

namespace msg
{

namespace builder
{

class Init_Ps4Feedback_intensity
{
public:
  explicit Init_Ps4Feedback_intensity(::utmrbc_msgs::msg::Ps4Feedback & msg)
  : msg_(msg)
  {}
  ::utmrbc_msgs::msg::Ps4Feedback intensity(::utmrbc_msgs::msg::Ps4Feedback::_intensity_type arg)
  {
    msg_.intensity = std::move(arg);
    return std::move(msg_);
  }

private:
  ::utmrbc_msgs::msg::Ps4Feedback msg_;
};

class Init_Ps4Feedback_id
{
public:
  explicit Init_Ps4Feedback_id(::utmrbc_msgs::msg::Ps4Feedback & msg)
  : msg_(msg)
  {}
  Init_Ps4Feedback_intensity id(::utmrbc_msgs::msg::Ps4Feedback::_id_type arg)
  {
    msg_.id = std::move(arg);
    return Init_Ps4Feedback_intensity(msg_);
  }

private:
  ::utmrbc_msgs::msg::Ps4Feedback msg_;
};

class Init_Ps4Feedback_type
{
public:
  Init_Ps4Feedback_type()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Ps4Feedback_id type(::utmrbc_msgs::msg::Ps4Feedback::_type_type arg)
  {
    msg_.type = std::move(arg);
    return Init_Ps4Feedback_id(msg_);
  }

private:
  ::utmrbc_msgs::msg::Ps4Feedback msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::utmrbc_msgs::msg::Ps4Feedback>()
{
  return utmrbc_msgs::msg::builder::Init_Ps4Feedback_type();
}

}  // namespace utmrbc_msgs

#endif  // UTMRBC_MSGS__MSG__DETAIL__PS4_FEEDBACK__BUILDER_HPP_
