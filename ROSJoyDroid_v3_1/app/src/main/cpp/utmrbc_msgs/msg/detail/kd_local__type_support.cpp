// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from utmrbc_msgs:msg/KdLocal.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "utmrbc_msgs/msg/detail/kd_local__functions.h"
#include "utmrbc_msgs/msg/detail/kd_local__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace utmrbc_msgs
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void KdLocal_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) utmrbc_msgs::msg::KdLocal(_init);
}

void KdLocal_fini_function(void * message_memory)
{
  auto typed_message = static_cast<utmrbc_msgs::msg::KdLocal *>(message_memory);
  typed_message->~KdLocal();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember KdLocal_message_member_array[4] = {
  {
    "local_x",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(utmrbc_msgs::msg::KdLocal, local_x),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "local_y",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(utmrbc_msgs::msg::KdLocal, local_y),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "l_laser",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(utmrbc_msgs::msg::KdLocal, l_laser),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "r_laser",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(utmrbc_msgs::msg::KdLocal, r_laser),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers KdLocal_message_members = {
  "utmrbc_msgs::msg",  // message namespace
  "KdLocal",  // message name
  4,  // number of fields
  sizeof(utmrbc_msgs::msg::KdLocal),
  false,  // has_any_key_member_
  KdLocal_message_member_array,  // message members
  KdLocal_init_function,  // function to initialize message memory (memory has to be allocated)
  KdLocal_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t KdLocal_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &KdLocal_message_members,
  get_message_typesupport_handle_function,
  &utmrbc_msgs__msg__KdLocal__get_type_hash,
  &utmrbc_msgs__msg__KdLocal__get_type_description,
  &utmrbc_msgs__msg__KdLocal__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace utmrbc_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<utmrbc_msgs::msg::KdLocal>()
{
  return &::utmrbc_msgs::msg::rosidl_typesupport_introspection_cpp::KdLocal_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, utmrbc_msgs, msg, KdLocal)() {
  return &::utmrbc_msgs::msg::rosidl_typesupport_introspection_cpp::KdLocal_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
