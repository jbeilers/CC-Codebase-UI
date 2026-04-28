// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from petri_interfaces:msg/CallusMap.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "petri_interfaces/msg/detail/callus_map__rosidl_typesupport_introspection_c.h"
#include "petri_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "petri_interfaces/msg/detail/callus_map__functions.h"
#include "petri_interfaces/msg/detail/callus_map__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"
// Member `calluses`
#include "petri_interfaces/msg/callus_position.h"
// Member `calluses`
#include "petri_interfaces/msg/detail/callus_position__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void petri_interfaces__msg__CallusMap__rosidl_typesupport_introspection_c__CallusMap_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  petri_interfaces__msg__CallusMap__init(message_memory);
}

void petri_interfaces__msg__CallusMap__rosidl_typesupport_introspection_c__CallusMap_fini_function(void * message_memory)
{
  petri_interfaces__msg__CallusMap__fini(message_memory);
}

size_t petri_interfaces__msg__CallusMap__rosidl_typesupport_introspection_c__size_function__CallusMap__calluses(
  const void * untyped_member)
{
  const petri_interfaces__msg__CallusPosition__Sequence * member =
    (const petri_interfaces__msg__CallusPosition__Sequence *)(untyped_member);
  return member->size;
}

const void * petri_interfaces__msg__CallusMap__rosidl_typesupport_introspection_c__get_const_function__CallusMap__calluses(
  const void * untyped_member, size_t index)
{
  const petri_interfaces__msg__CallusPosition__Sequence * member =
    (const petri_interfaces__msg__CallusPosition__Sequence *)(untyped_member);
  return &member->data[index];
}

void * petri_interfaces__msg__CallusMap__rosidl_typesupport_introspection_c__get_function__CallusMap__calluses(
  void * untyped_member, size_t index)
{
  petri_interfaces__msg__CallusPosition__Sequence * member =
    (petri_interfaces__msg__CallusPosition__Sequence *)(untyped_member);
  return &member->data[index];
}

void petri_interfaces__msg__CallusMap__rosidl_typesupport_introspection_c__fetch_function__CallusMap__calluses(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const petri_interfaces__msg__CallusPosition * item =
    ((const petri_interfaces__msg__CallusPosition *)
    petri_interfaces__msg__CallusMap__rosidl_typesupport_introspection_c__get_const_function__CallusMap__calluses(untyped_member, index));
  petri_interfaces__msg__CallusPosition * value =
    (petri_interfaces__msg__CallusPosition *)(untyped_value);
  *value = *item;
}

void petri_interfaces__msg__CallusMap__rosidl_typesupport_introspection_c__assign_function__CallusMap__calluses(
  void * untyped_member, size_t index, const void * untyped_value)
{
  petri_interfaces__msg__CallusPosition * item =
    ((petri_interfaces__msg__CallusPosition *)
    petri_interfaces__msg__CallusMap__rosidl_typesupport_introspection_c__get_function__CallusMap__calluses(untyped_member, index));
  const petri_interfaces__msg__CallusPosition * value =
    (const petri_interfaces__msg__CallusPosition *)(untyped_value);
  *item = *value;
}

bool petri_interfaces__msg__CallusMap__rosidl_typesupport_introspection_c__resize_function__CallusMap__calluses(
  void * untyped_member, size_t size)
{
  petri_interfaces__msg__CallusPosition__Sequence * member =
    (petri_interfaces__msg__CallusPosition__Sequence *)(untyped_member);
  petri_interfaces__msg__CallusPosition__Sequence__fini(member);
  return petri_interfaces__msg__CallusPosition__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember petri_interfaces__msg__CallusMap__rosidl_typesupport_introspection_c__CallusMap_message_member_array[6] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(petri_interfaces__msg__CallusMap, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "calluses",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(petri_interfaces__msg__CallusMap, calluses),  // bytes offset in struct
    NULL,  // default value
    petri_interfaces__msg__CallusMap__rosidl_typesupport_introspection_c__size_function__CallusMap__calluses,  // size() function pointer
    petri_interfaces__msg__CallusMap__rosidl_typesupport_introspection_c__get_const_function__CallusMap__calluses,  // get_const(index) function pointer
    petri_interfaces__msg__CallusMap__rosidl_typesupport_introspection_c__get_function__CallusMap__calluses,  // get(index) function pointer
    petri_interfaces__msg__CallusMap__rosidl_typesupport_introspection_c__fetch_function__CallusMap__calluses,  // fetch(index, &value) function pointer
    petri_interfaces__msg__CallusMap__rosidl_typesupport_introspection_c__assign_function__CallusMap__calluses,  // assign(index, value) function pointer
    petri_interfaces__msg__CallusMap__rosidl_typesupport_introspection_c__resize_function__CallusMap__calluses  // resize(index) function pointer
  },
  {
    "dish_center_x_mm",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(petri_interfaces__msg__CallusMap, dish_center_x_mm),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "dish_center_y_mm",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(petri_interfaces__msg__CallusMap, dish_center_y_mm),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "dish_radius_mm",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(petri_interfaces__msg__CallusMap, dish_radius_mm),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "dish_valid",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(petri_interfaces__msg__CallusMap, dish_valid),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers petri_interfaces__msg__CallusMap__rosidl_typesupport_introspection_c__CallusMap_message_members = {
  "petri_interfaces__msg",  // message namespace
  "CallusMap",  // message name
  6,  // number of fields
  sizeof(petri_interfaces__msg__CallusMap),
  false,  // has_any_key_member_
  petri_interfaces__msg__CallusMap__rosidl_typesupport_introspection_c__CallusMap_message_member_array,  // message members
  petri_interfaces__msg__CallusMap__rosidl_typesupport_introspection_c__CallusMap_init_function,  // function to initialize message memory (memory has to be allocated)
  petri_interfaces__msg__CallusMap__rosidl_typesupport_introspection_c__CallusMap_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t petri_interfaces__msg__CallusMap__rosidl_typesupport_introspection_c__CallusMap_message_type_support_handle = {
  0,
  &petri_interfaces__msg__CallusMap__rosidl_typesupport_introspection_c__CallusMap_message_members,
  get_message_typesupport_handle_function,
  &petri_interfaces__msg__CallusMap__get_type_hash,
  &petri_interfaces__msg__CallusMap__get_type_description,
  &petri_interfaces__msg__CallusMap__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_petri_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, petri_interfaces, msg, CallusMap)() {
  petri_interfaces__msg__CallusMap__rosidl_typesupport_introspection_c__CallusMap_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  petri_interfaces__msg__CallusMap__rosidl_typesupport_introspection_c__CallusMap_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, petri_interfaces, msg, CallusPosition)();
  if (!petri_interfaces__msg__CallusMap__rosidl_typesupport_introspection_c__CallusMap_message_type_support_handle.typesupport_identifier) {
    petri_interfaces__msg__CallusMap__rosidl_typesupport_introspection_c__CallusMap_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &petri_interfaces__msg__CallusMap__rosidl_typesupport_introspection_c__CallusMap_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
