// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from utmrbc_msgs:msg/Point.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/point.hpp"


#ifndef UTMRBC_MSGS__MSG__DETAIL__POINT__BUILDER_HPP_
#define UTMRBC_MSGS__MSG__DETAIL__POINT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "utmrbc_msgs/msg/detail/point__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace utmrbc_msgs
{

namespace msg
{

namespace builder
{

class Init_Point_x
{
public:
  explicit Init_Point_x(::utmrbc_msgs::msg::Point & msg)
  : msg_(msg)
  {}
  ::utmrbc_msgs::msg::Point x(::utmrbc_msgs::msg::Point::_x_type arg)
  {
    msg_.x = std::move(arg);
    return std::move(msg_);
  }

private:
  ::utmrbc_msgs::msg::Point msg_;
};

class Init_Point_y
{
public:
  Init_Point_y()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Point_x y(::utmrbc_msgs::msg::Point::_y_type arg)
  {
    msg_.y = std::move(arg);
    return Init_Point_x(msg_);
  }

private:
  ::utmrbc_msgs::msg::Point msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::utmrbc_msgs::msg::Point>()
{
  return utmrbc_msgs::msg::builder::Init_Point_y();
}

}  // namespace utmrbc_msgs

#endif  // UTMRBC_MSGS__MSG__DETAIL__POINT__BUILDER_HPP_
