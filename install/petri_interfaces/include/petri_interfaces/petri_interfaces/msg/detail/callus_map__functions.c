// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from petri_interfaces:msg/CallusMap.idl
// generated code does not contain a copyright notice
#include "petri_interfaces/msg/detail/callus_map__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `calluses`
#include "petri_interfaces/msg/detail/callus_position__functions.h"

bool
petri_interfaces__msg__CallusMap__init(petri_interfaces__msg__CallusMap * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    petri_interfaces__msg__CallusMap__fini(msg);
    return false;
  }
  // calluses
  if (!petri_interfaces__msg__CallusPosition__Sequence__init(&msg->calluses, 0)) {
    petri_interfaces__msg__CallusMap__fini(msg);
    return false;
  }
  // dish_center_x_mm
  // dish_center_y_mm
  // dish_radius_mm
  // dish_valid
  return true;
}

void
petri_interfaces__msg__CallusMap__fini(petri_interfaces__msg__CallusMap * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // calluses
  petri_interfaces__msg__CallusPosition__Sequence__fini(&msg->calluses);
  // dish_center_x_mm
  // dish_center_y_mm
  // dish_radius_mm
  // dish_valid
}

bool
petri_interfaces__msg__CallusMap__are_equal(const petri_interfaces__msg__CallusMap * lhs, const petri_interfaces__msg__CallusMap * rhs)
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
  // calluses
  if (!petri_interfaces__msg__CallusPosition__Sequence__are_equal(
      &(lhs->calluses), &(rhs->calluses)))
  {
    return false;
  }
  // dish_center_x_mm
  if (lhs->dish_center_x_mm != rhs->dish_center_x_mm) {
    return false;
  }
  // dish_center_y_mm
  if (lhs->dish_center_y_mm != rhs->dish_center_y_mm) {
    return false;
  }
  // dish_radius_mm
  if (lhs->dish_radius_mm != rhs->dish_radius_mm) {
    return false;
  }
  // dish_valid
  if (lhs->dish_valid != rhs->dish_valid) {
    return false;
  }
  return true;
}

bool
petri_interfaces__msg__CallusMap__copy(
  const petri_interfaces__msg__CallusMap * input,
  petri_interfaces__msg__CallusMap * output)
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
  // calluses
  if (!petri_interfaces__msg__CallusPosition__Sequence__copy(
      &(input->calluses), &(output->calluses)))
  {
    return false;
  }
  // dish_center_x_mm
  output->dish_center_x_mm = input->dish_center_x_mm;
  // dish_center_y_mm
  output->dish_center_y_mm = input->dish_center_y_mm;
  // dish_radius_mm
  output->dish_radius_mm = input->dish_radius_mm;
  // dish_valid
  output->dish_valid = input->dish_valid;
  return true;
}

petri_interfaces__msg__CallusMap *
petri_interfaces__msg__CallusMap__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  petri_interfaces__msg__CallusMap * msg = (petri_interfaces__msg__CallusMap *)allocator.allocate(sizeof(petri_interfaces__msg__CallusMap), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(petri_interfaces__msg__CallusMap));
  bool success = petri_interfaces__msg__CallusMap__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
petri_interfaces__msg__CallusMap__destroy(petri_interfaces__msg__CallusMap * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    petri_interfaces__msg__CallusMap__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
petri_interfaces__msg__CallusMap__Sequence__init(petri_interfaces__msg__CallusMap__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  petri_interfaces__msg__CallusMap * data = NULL;

  if (size) {
    data = (petri_interfaces__msg__CallusMap *)allocator.zero_allocate(size, sizeof(petri_interfaces__msg__CallusMap), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = petri_interfaces__msg__CallusMap__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        petri_interfaces__msg__CallusMap__fini(&data[i - 1]);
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
petri_interfaces__msg__CallusMap__Sequence__fini(petri_interfaces__msg__CallusMap__Sequence * array)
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
      petri_interfaces__msg__CallusMap__fini(&array->data[i]);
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

petri_interfaces__msg__CallusMap__Sequence *
petri_interfaces__msg__CallusMap__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  petri_interfaces__msg__CallusMap__Sequence * array = (petri_interfaces__msg__CallusMap__Sequence *)allocator.allocate(sizeof(petri_interfaces__msg__CallusMap__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = petri_interfaces__msg__CallusMap__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
petri_interfaces__msg__CallusMap__Sequence__destroy(petri_interfaces__msg__CallusMap__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    petri_interfaces__msg__CallusMap__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
petri_interfaces__msg__CallusMap__Sequence__are_equal(const petri_interfaces__msg__CallusMap__Sequence * lhs, const petri_interfaces__msg__CallusMap__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!petri_interfaces__msg__CallusMap__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
petri_interfaces__msg__CallusMap__Sequence__copy(
  const petri_interfaces__msg__CallusMap__Sequence * input,
  petri_interfaces__msg__CallusMap__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(petri_interfaces__msg__CallusMap);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    petri_interfaces__msg__CallusMap * data =
      (petri_interfaces__msg__CallusMap *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!petri_interfaces__msg__CallusMap__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          petri_interfaces__msg__CallusMap__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!petri_interfaces__msg__CallusMap__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
