// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from petri_interfaces:msg/PixelFrame.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "petri_interfaces/msg/detail/pixel_frame__functions.h"
#include "petri_interfaces/msg/detail/pixel_frame__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace petri_interfaces
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void PixelFrame_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) petri_interfaces::msg::PixelFrame(_init);
}

void PixelFrame_fini_function(void * message_memory)
{
  auto typed_message = static_cast<petri_interfaces::msg::PixelFrame *>(message_memory);
  typed_message->~PixelFrame();
}

size_t size_function__PixelFrame__pixels(const void * untyped_member)
{
  (void)untyped_member;
  return 128;
}

const void * get_const_function__PixelFrame__pixels(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<uint16_t, 128> *>(untyped_member);
  return &member[index];
}

void * get_function__PixelFrame__pixels(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<uint16_t, 128> *>(untyped_member);
  return &member[index];
}

void fetch_function__PixelFrame__pixels(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const uint16_t *>(
    get_const_function__PixelFrame__pixels(untyped_member, index));
  auto & value = *reinterpret_cast<uint16_t *>(untyped_value);
  value = item;
}

void assign_function__PixelFrame__pixels(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<uint16_t *>(
    get_function__PixelFrame__pixels(untyped_member, index));
  const auto & value = *reinterpret_cast<const uint16_t *>(untyped_value);
  item = value;
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember PixelFrame_message_member_array[3] = {
  {
    "header",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<std_msgs::msg::Header>(),  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(petri_interfaces::msg::PixelFrame, header),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "gantry_y_mm",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(petri_interfaces::msg::PixelFrame, gantry_y_mm),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "pixels",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_UINT16,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    true,  // is array
    128,  // array size
    false,  // is upper bound
    offsetof(petri_interfaces::msg::PixelFrame, pixels),  // bytes offset in struct
    nullptr,  // default value
    size_function__PixelFrame__pixels,  // size() function pointer
    get_const_function__PixelFrame__pixels,  // get_const(index) function pointer
    get_function__PixelFrame__pixels,  // get(index) function pointer
    fetch_function__PixelFrame__pixels,  // fetch(index, &value) function pointer
    assign_function__PixelFrame__pixels,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers PixelFrame_message_members = {
  "petri_interfaces::msg",  // message namespace
  "PixelFrame",  // message name
  3,  // number of fields
  sizeof(petri_interfaces::msg::PixelFrame),
  false,  // has_any_key_member_
  PixelFrame_message_member_array,  // message members
  PixelFrame_init_function,  // function to initialize message memory (memory has to be allocated)
  PixelFrame_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t PixelFrame_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &PixelFrame_message_members,
  get_message_typesupport_handle_function,
  &petri_interfaces__msg__PixelFrame__get_type_hash,
  &petri_interfaces__msg__PixelFrame__get_type_description,
  &petri_interfaces__msg__PixelFrame__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace petri_interfaces


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<petri_interfaces::msg::PixelFrame>()
{
  return &::petri_interfaces::msg::rosidl_typesupport_introspection_cpp::PixelFrame_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, petri_interfaces, msg, PixelFrame)() {
  return &::petri_interfaces::msg::rosidl_typesupport_introspection_cpp::PixelFrame_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
