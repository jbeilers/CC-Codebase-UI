// generated from rosidl_typesupport_fastrtps_c/resource/idl__rosidl_typesupport_fastrtps_c.h.em
// with input from petri_interfaces:msg/CallusPosition.idl
// generated code does not contain a copyright notice
#ifndef PETRI_INTERFACES__MSG__DETAIL__CALLUS_POSITION__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
#define PETRI_INTERFACES__MSG__DETAIL__CALLUS_POSITION__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_


#include <stddef.h>
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "petri_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "petri_interfaces/msg/detail/callus_position__struct.h"
#include "fastcdr/Cdr.h"

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_petri_interfaces
bool cdr_serialize_petri_interfaces__msg__CallusPosition(
  const petri_interfaces__msg__CallusPosition * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_petri_interfaces
bool cdr_deserialize_petri_interfaces__msg__CallusPosition(
  eprosima::fastcdr::Cdr &,
  petri_interfaces__msg__CallusPosition * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_petri_interfaces
size_t get_serialized_size_petri_interfaces__msg__CallusPosition(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_petri_interfaces
size_t max_serialized_size_petri_interfaces__msg__CallusPosition(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_petri_interfaces
bool cdr_serialize_key_petri_interfaces__msg__CallusPosition(
  const petri_interfaces__msg__CallusPosition * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_petri_interfaces
size_t get_serialized_size_key_petri_interfaces__msg__CallusPosition(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_petri_interfaces
size_t max_serialized_size_key_petri_interfaces__msg__CallusPosition(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_petri_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, petri_interfaces, msg, CallusPosition)();

#ifdef __cplusplus
}
#endif

#endif  // PETRI_INTERFACES__MSG__DETAIL__CALLUS_POSITION__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
