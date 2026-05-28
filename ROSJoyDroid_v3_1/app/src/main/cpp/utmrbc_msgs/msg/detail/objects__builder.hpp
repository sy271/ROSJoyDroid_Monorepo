// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from utmrbc_msgs:msg/Objects.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/objects.hpp"


#ifndef UTMRBC_MSGS__MSG__DETAIL__OBJECTS__BUILDER_HPP_
#define UTMRBC_MSGS__MSG__DETAIL__OBJECTS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "utmrbc_msgs/msg/detail/objects__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace utmrbc_msgs
{

namespace msg
{

namespace builder
{

class Init_Objects_mate_y
{
public:
  explicit Init_Objects_mate_y(::utmrbc_msgs::msg::Objects & msg)
  : msg_(msg)
  {}
  ::utmrbc_msgs::msg::Objects mate_y(::utmrbc_msgs::msg::Objects::_mate_y_type arg)
  {
    msg_.mate_y = std::move(arg);
    return std::move(msg_);
  }

private:
  ::utmrbc_msgs::msg::Objects msg_;
};

class Init_Objects_mate_x
{
public:
  explicit Init_Objects_mate_x(::utmrbc_msgs::msg::Objects & msg)
  : msg_(msg)
  {}
  Init_Objects_mate_y mate_x(::utmrbc_msgs::msg::Objects::_mate_x_type arg)
  {
    msg_.mate_x = std::move(arg);
    return Init_Objects_mate_y(msg_);
  }

private:
  ::utmrbc_msgs::msg::Objects msg_;
};

class Init_Objects_opponent2_y
{
public:
  explicit Init_Objects_opponent2_y(::utmrbc_msgs::msg::Objects & msg)
  : msg_(msg)
  {}
  Init_Objects_mate_x opponent2_y(::utmrbc_msgs::msg::Objects::_opponent2_y_type arg)
  {
    msg_.opponent2_y = std::move(arg);
    return Init_Objects_mate_x(msg_);
  }

private:
  ::utmrbc_msgs::msg::Objects msg_;
};

class Init_Objects_opponent2_x
{
public:
  explicit Init_Objects_opponent2_x(::utmrbc_msgs::msg::Objects & msg)
  : msg_(msg)
  {}
  Init_Objects_opponent2_y opponent2_x(::utmrbc_msgs::msg::Objects::_opponent2_x_type arg)
  {
    msg_.opponent2_x = std::move(arg);
    return Init_Objects_opponent2_y(msg_);
  }

private:
  ::utmrbc_msgs::msg::Objects msg_;
};

class Init_Objects_opponent1_y
{
public:
  explicit Init_Objects_opponent1_y(::utmrbc_msgs::msg::Objects & msg)
  : msg_(msg)
  {}
  Init_Objects_opponent2_x opponent1_y(::utmrbc_msgs::msg::Objects::_opponent1_y_type arg)
  {
    msg_.opponent1_y = std::move(arg);
    return Init_Objects_opponent2_x(msg_);
  }

private:
  ::utmrbc_msgs::msg::Objects msg_;
};

class Init_Objects_opponent1_x
{
public:
  explicit Init_Objects_opponent1_x(::utmrbc_msgs::msg::Objects & msg)
  : msg_(msg)
  {}
  Init_Objects_opponent1_y opponent1_x(::utmrbc_msgs::msg::Objects::_opponent1_x_type arg)
  {
    msg_.opponent1_x = std::move(arg);
    return Init_Objects_opponent1_y(msg_);
  }

private:
  ::utmrbc_msgs::msg::Objects msg_;
};

class Init_Objects_basket_y
{
public:
  explicit Init_Objects_basket_y(::utmrbc_msgs::msg::Objects & msg)
  : msg_(msg)
  {}
  Init_Objects_opponent1_x basket_y(::utmrbc_msgs::msg::Objects::_basket_y_type arg)
  {
    msg_.basket_y = std::move(arg);
    return Init_Objects_opponent1_x(msg_);
  }

private:
  ::utmrbc_msgs::msg::Objects msg_;
};

class Init_Objects_basket_x
{
public:
  Init_Objects_basket_x()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Objects_basket_y basket_x(::utmrbc_msgs::msg::Objects::_basket_x_type arg)
  {
    msg_.basket_x = std::move(arg);
    return Init_Objects_basket_y(msg_);
  }

private:
  ::utmrbc_msgs::msg::Objects msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::utmrbc_msgs::msg::Objects>()
{
  return utmrbc_msgs::msg::builder::Init_Objects_basket_x();
}

}  // namespace utmrbc_msgs

#endif  // UTMRBC_MSGS__MSG__DETAIL__OBJECTS__BUILDER_HPP_
