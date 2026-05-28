// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from utmrbc_msgs:msg/KdLocal.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/kd_local.hpp"


#ifndef UTMRBC_MSGS__MSG__DETAIL__KD_LOCAL__BUILDER_HPP_
#define UTMRBC_MSGS__MSG__DETAIL__KD_LOCAL__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "utmrbc_msgs/msg/detail/kd_local__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace utmrbc_msgs
{

namespace msg
{

namespace builder
{

class Init_KdLocal_r_laser
{
public:
  explicit Init_KdLocal_r_laser(::utmrbc_msgs::msg::KdLocal & msg)
  : msg_(msg)
  {}
  ::utmrbc_msgs::msg::KdLocal r_laser(::utmrbc_msgs::msg::KdLocal::_r_laser_type arg)
  {
    msg_.r_laser = std::move(arg);
    return std::move(msg_);
  }

private:
  ::utmrbc_msgs::msg::KdLocal msg_;
};

class Init_KdLocal_l_laser
{
public:
  explicit Init_KdLocal_l_laser(::utmrbc_msgs::msg::KdLocal & msg)
  : msg_(msg)
  {}
  Init_KdLocal_r_laser l_laser(::utmrbc_msgs::msg::KdLocal::_l_laser_type arg)
  {
    msg_.l_laser = std::move(arg);
    return Init_KdLocal_r_laser(msg_);
  }

private:
  ::utmrbc_msgs::msg::KdLocal msg_;
};

class Init_KdLocal_local_y
{
public:
  explicit Init_KdLocal_local_y(::utmrbc_msgs::msg::KdLocal & msg)
  : msg_(msg)
  {}
  Init_KdLocal_l_laser local_y(::utmrbc_msgs::msg::KdLocal::_local_y_type arg)
  {
    msg_.local_y = std::move(arg);
    return Init_KdLocal_l_laser(msg_);
  }

private:
  ::utmrbc_msgs::msg::KdLocal msg_;
};

class Init_KdLocal_local_x
{
public:
  Init_KdLocal_local_x()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_KdLocal_local_y local_x(::utmrbc_msgs::msg::KdLocal::_local_x_type arg)
  {
    msg_.local_x = std::move(arg);
    return Init_KdLocal_local_y(msg_);
  }

private:
  ::utmrbc_msgs::msg::KdLocal msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::utmrbc_msgs::msg::KdLocal>()
{
  return utmrbc_msgs::msg::builder::Init_KdLocal_local_x();
}

}  // namespace utmrbc_msgs

#endif  // UTMRBC_MSGS__MSG__DETAIL__KD_LOCAL__BUILDER_HPP_
