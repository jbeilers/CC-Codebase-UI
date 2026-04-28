// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from petri_interfaces:msg/MachineState.idl
// generated code does not contain a copyright notice
#include "petri_interfaces/msg/detail/machine_state__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"

bool
petri_interfaces__msg__MachineState__init(petri_interfaces__msg__MachineState * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    petri_interfaces__msg__MachineState__fini(msg);
    return false;
  }
  // status
  // gantry_x_mm
  // gantry_y_mm
  // gantry_vx_mm_s
  // gantry_vy_mm_s
  // gantry_homed
  // gantry_moving
  // screw_pos_mm
  // switch_x
  // switch_y
  // switch_z
  // teensy_connected
  return true;
}

void
petri_interfaces__msg__MachineState__fini(petri_interfaces__msg__MachineState * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // status
  // gantry_x_mm
  // gantry_y_mm
  // gantry_vx_mm_s
  // gantry_vy_mm_s
  // gantry_homed
  // gantry_moving
  // screw_pos_mm
  // switch_x
  // switch_y
  // switch_z
  // teensy_connected
}

bool
petri_interfaces__msg__MachineState__are_equal(const petri_interfaces__msg__MachineState * lhs, const petri_interfaces__msg__MachineState * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__are_equal(
      &(lhs->header), &(rhs->header)))
  {
    return false;
  }
  // status
  if (lhs->status != rhs->status) {
    return false;
  }
  // gantry_x_mm
  if (lhs->gantry_x_mm != rhs->gantry_x_mm) {
    return false;
  }
  // gantry_y_mm
  if (lhs->gantry_y_mm != rhs->gantry_y_mm) {
    return false;
  }
  // gantry_vx_mm_s
  if (lhs->gantry_vx_mm_s != rhs->gantry_vx_mm_s) {
    return false;
  }
  // gantry_vy_mm_s
  if (lhs->gantry_vy_mm_s != rhs->gantry_vy_mm_s) {
    return false;
  }
  // gantry_homed
  if (lhs->gantry_homed != rhs->gantry_homed) {
    return false;
  }
  // gantry_moving
  if (lhs->gantry_moving != rhs->gantry_moving) {
    return false;
  }
  // screw_pos_mm
  for (size_t i = 0; i < 4; ++i) {
    if (lhs->screw_pos_mm[i] != rhs->screw_pos_mm[i]) {
      return false;
    }
  }
  // switch_x
  if (lhs->switch_x != rhs->switch_x) {
    return false;
  }
  // switch_y
  if (lhs->switch_y != rhs->switch_y) {
    return false;
  }
  // switch_z
  if (lhs->switch_z != rhs->switch_z) {
    return false;
  }
  // teensy_connected
  if (lhs->teensy_connected != rhs->teensy_connected) {
    return false;
  }
  return true;
}

bool
petri_interfaces__msg__MachineState__copy(
  const petri_interfaces__msg__MachineState * input,
  petri_interfaces__msg__MachineState * output)
{
  if (!input || !output) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__copy(
      &(input->header), &(output->header)))
  {
    return false;
  }
  // status
  output->status = input->status;
  // gantry_x_mm
  output->gantry_x_mm = input->gantry_x_mm;
  // gantry_y_mm
  output->gantry_y_mm = input->gantry_y_mm;
  // gantry_vx_mm_s
  output->gantry_vx_mm_s = input->gantry_vx_mm_s;
  // gantry_vy_mm_s
  output->gantry_vy_mm_s = input->gantry_vy_mm_s;
  // gantry_homed
  output->gantry_homed = input->gantry_homed;
  // gantry_moving
  output->gantry_moving = input->gantry_moving;
  // screw_pos_mm
  for (size_t i = 0; i < 4; ++i) {
    output->screw_pos_mm[i] = input->screw_pos_mm[i];
  }
  // switch_x
  output->switch_x = input->switch_x;
  // switch_y
  output->switch_y = input->switch_y;
  // switch_z
  output->switch_z = input->switch_z;
  // teensy_connected
  output->teensy_connected = input->teensy_connected;
  return true;
}

petri_interfaces__msg__MachineState *
petri_interfaces__msg__MachineState__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  petri_interfaces__msg__MachineState * msg = (petri_interfaces__msg__MachineState *)allocator.allocate(sizeof(petri_interfaces__msg__MachineState), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(petri_interfaces__msg__MachineState));
  bool success = petri_interfaces__msg__MachineState__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
petri_interfaces__msg__MachineState__destroy(petri_interfaces__msg__MachineState * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    petri_interfaces__msg__MachineState__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
petri_interfaces__msg__MachineState__Sequence__init(petri_interfaces__msg__MachineState__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  petri_interfaces__msg__MachineState * data = NULL;

  if (size) {
    data = (petri_interfaces__msg__MachineState *)allocator.zero_allocate(size, sizeof(petri_interfaces__msg__MachineState), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = petri_interfaces__msg__MachineState__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        petri_interfaces__msg__MachineState__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
petri_interfaces__msg__MachineState__Sequence__fini(petri_interfaces__msg__MachineState__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      petri_interfaces__msg__MachineState__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

petri_interfaces__msg__MachineState__Sequence *
petri_interfaces__msg__MachineState__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  petri_interfaces__msg__MachineState__Sequence * array = (petri_interfaces__msg__MachineState__Sequence *)allocator.allocate(sizeof(petri_interfaces__msg__MachineState__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = petri_interfaces__msg__MachineState__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
petri_interfaces__msg__MachineState__Sequence__destroy(petri_interfaces__msg__MachineState__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    petri_interfaces__msg__MachineState__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
petri_interfaces__msg__MachineState__Sequence__are_equal(const petri_interfaces__msg__MachineState__Sequence * lhs, const petri_interfaces__msg__MachineState__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!petri_interfaces__msg__MachineState__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
petri_interfaces__msg__MachineState__Sequence__copy(
  const petri_interfaces__msg__MachineState__Sequence * input,
  petri_interfaces__msg__MachineState__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(petri_interfaces__msg__MachineState);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    petri_interfaces__msg__MachineState * data =
      (petri_interfaces__msg__MachineState *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!petri_interfaces__msg__MachineState__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          petri_interfaces__msg__MachineState__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!petri_interfaces__msg__MachineState__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
