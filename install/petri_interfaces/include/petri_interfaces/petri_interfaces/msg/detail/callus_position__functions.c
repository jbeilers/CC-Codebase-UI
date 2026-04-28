// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from petri_interfaces:msg/CallusPosition.idl
// generated code does not contain a copyright notice
#include "petri_interfaces/msg/detail/callus_position__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
petri_interfaces__msg__CallusPosition__init(petri_interfaces__msg__CallusPosition * msg)
{
  if (!msg) {
    return false;
  }
  // x_mm
  // y_mm
  return true;
}

void
petri_interfaces__msg__CallusPosition__fini(petri_interfaces__msg__CallusPosition * msg)
{
  if (!msg) {
    return;
  }
  // x_mm
  // y_mm
}

bool
petri_interfaces__msg__CallusPosition__are_equal(const petri_interfaces__msg__CallusPosition * lhs, const petri_interfaces__msg__CallusPosition * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // x_mm
  if (lhs->x_mm != rhs->x_mm) {
    return false;
  }
  // y_mm
  if (lhs->y_mm != rhs->y_mm) {
    return false;
  }
  return true;
}

bool
petri_interfaces__msg__CallusPosition__copy(
  const petri_interfaces__msg__CallusPosition * input,
  petri_interfaces__msg__CallusPosition * output)
{
  if (!input || !output) {
    return false;
  }
  // x_mm
  output->x_mm = input->x_mm;
  // y_mm
  output->y_mm = input->y_mm;
  return true;
}

petri_interfaces__msg__CallusPosition *
petri_interfaces__msg__CallusPosition__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  petri_interfaces__msg__CallusPosition * msg = (petri_interfaces__msg__CallusPosition *)allocator.allocate(sizeof(petri_interfaces__msg__CallusPosition), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(petri_interfaces__msg__CallusPosition));
  bool success = petri_interfaces__msg__CallusPosition__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
petri_interfaces__msg__CallusPosition__destroy(petri_interfaces__msg__CallusPosition * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    petri_interfaces__msg__CallusPosition__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
petri_interfaces__msg__CallusPosition__Sequence__init(petri_interfaces__msg__CallusPosition__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  petri_interfaces__msg__CallusPosition * data = NULL;

  if (size) {
    data = (petri_interfaces__msg__CallusPosition *)allocator.zero_allocate(size, sizeof(petri_interfaces__msg__CallusPosition), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = petri_interfaces__msg__CallusPosition__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        petri_interfaces__msg__CallusPosition__fini(&data[i - 1]);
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
petri_interfaces__msg__CallusPosition__Sequence__fini(petri_interfaces__msg__CallusPosition__Sequence * array)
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
      petri_interfaces__msg__CallusPosition__fini(&array->data[i]);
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

petri_interfaces__msg__CallusPosition__Sequence *
petri_interfaces__msg__CallusPosition__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  petri_interfaces__msg__CallusPosition__Sequence * array = (petri_interfaces__msg__CallusPosition__Sequence *)allocator.allocate(sizeof(petri_interfaces__msg__CallusPosition__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = petri_interfaces__msg__CallusPosition__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
petri_interfaces__msg__CallusPosition__Sequence__destroy(petri_interfaces__msg__CallusPosition__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    petri_interfaces__msg__CallusPosition__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
petri_interfaces__msg__CallusPosition__Sequence__are_equal(const petri_interfaces__msg__CallusPosition__Sequence * lhs, const petri_interfaces__msg__CallusPosition__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!petri_interfaces__msg__CallusPosition__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
petri_interfaces__msg__CallusPosition__Sequence__copy(
  const petri_interfaces__msg__CallusPosition__Sequence * input,
  petri_interfaces__msg__CallusPosition__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(petri_interfaces__msg__CallusPosition);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    petri_interfaces__msg__CallusPosition * data =
      (petri_interfaces__msg__CallusPosition *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!petri_interfaces__msg__CallusPosition__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          petri_interfaces__msg__CallusPosition__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!petri_interfaces__msg__CallusPosition__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
