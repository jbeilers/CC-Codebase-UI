// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from petri_interfaces:srv/MoveLeadScrew.idl
// generated code does not contain a copyright notice
#include "petri_interfaces/srv/detail/move_lead_screw__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

bool
petri_interfaces__srv__MoveLeadScrew_Request__init(petri_interfaces__srv__MoveLeadScrew_Request * msg)
{
  if (!msg) {
    return false;
  }
  // screw_id
  // dist_mm
  // speed_mm_s
  // direction_up
  return true;
}

void
petri_interfaces__srv__MoveLeadScrew_Request__fini(petri_interfaces__srv__MoveLeadScrew_Request * msg)
{
  if (!msg) {
    return;
  }
  // screw_id
  // dist_mm
  // speed_mm_s
  // direction_up
}

bool
petri_interfaces__srv__MoveLeadScrew_Request__are_equal(const petri_interfaces__srv__MoveLeadScrew_Request * lhs, const petri_interfaces__srv__MoveLeadScrew_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // screw_id
  if (lhs->screw_id != rhs->screw_id) {
    return false;
  }
  // dist_mm
  if (lhs->dist_mm != rhs->dist_mm) {
    return false;
  }
  // speed_mm_s
  if (lhs->speed_mm_s != rhs->speed_mm_s) {
    return false;
  }
  // direction_up
  if (lhs->direction_up != rhs->direction_up) {
    return false;
  }
  return true;
}

bool
petri_interfaces__srv__MoveLeadScrew_Request__copy(
  const petri_interfaces__srv__MoveLeadScrew_Request * input,
  petri_interfaces__srv__MoveLeadScrew_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // screw_id
  output->screw_id = input->screw_id;
  // dist_mm
  output->dist_mm = input->dist_mm;
  // speed_mm_s
  output->speed_mm_s = input->speed_mm_s;
  // direction_up
  output->direction_up = input->direction_up;
  return true;
}

petri_interfaces__srv__MoveLeadScrew_Request *
petri_interfaces__srv__MoveLeadScrew_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  petri_interfaces__srv__MoveLeadScrew_Request * msg = (petri_interfaces__srv__MoveLeadScrew_Request *)allocator.allocate(sizeof(petri_interfaces__srv__MoveLeadScrew_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(petri_interfaces__srv__MoveLeadScrew_Request));
  bool success = petri_interfaces__srv__MoveLeadScrew_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
petri_interfaces__srv__MoveLeadScrew_Request__destroy(petri_interfaces__srv__MoveLeadScrew_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    petri_interfaces__srv__MoveLeadScrew_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
petri_interfaces__srv__MoveLeadScrew_Request__Sequence__init(petri_interfaces__srv__MoveLeadScrew_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  petri_interfaces__srv__MoveLeadScrew_Request * data = NULL;

  if (size) {
    data = (petri_interfaces__srv__MoveLeadScrew_Request *)allocator.zero_allocate(size, sizeof(petri_interfaces__srv__MoveLeadScrew_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = petri_interfaces__srv__MoveLeadScrew_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        petri_interfaces__srv__MoveLeadScrew_Request__fini(&data[i - 1]);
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
petri_interfaces__srv__MoveLeadScrew_Request__Sequence__fini(petri_interfaces__srv__MoveLeadScrew_Request__Sequence * array)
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
      petri_interfaces__srv__MoveLeadScrew_Request__fini(&array->data[i]);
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

petri_interfaces__srv__MoveLeadScrew_Request__Sequence *
petri_interfaces__srv__MoveLeadScrew_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  petri_interfaces__srv__MoveLeadScrew_Request__Sequence * array = (petri_interfaces__srv__MoveLeadScrew_Request__Sequence *)allocator.allocate(sizeof(petri_interfaces__srv__MoveLeadScrew_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = petri_interfaces__srv__MoveLeadScrew_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
petri_interfaces__srv__MoveLeadScrew_Request__Sequence__destroy(petri_interfaces__srv__MoveLeadScrew_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    petri_interfaces__srv__MoveLeadScrew_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
petri_interfaces__srv__MoveLeadScrew_Request__Sequence__are_equal(const petri_interfaces__srv__MoveLeadScrew_Request__Sequence * lhs, const petri_interfaces__srv__MoveLeadScrew_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!petri_interfaces__srv__MoveLeadScrew_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
petri_interfaces__srv__MoveLeadScrew_Request__Sequence__copy(
  const petri_interfaces__srv__MoveLeadScrew_Request__Sequence * input,
  petri_interfaces__srv__MoveLeadScrew_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(petri_interfaces__srv__MoveLeadScrew_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    petri_interfaces__srv__MoveLeadScrew_Request * data =
      (petri_interfaces__srv__MoveLeadScrew_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!petri_interfaces__srv__MoveLeadScrew_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          petri_interfaces__srv__MoveLeadScrew_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!petri_interfaces__srv__MoveLeadScrew_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `message`
#include "rosidl_runtime_c/string_functions.h"

bool
petri_interfaces__srv__MoveLeadScrew_Response__init(petri_interfaces__srv__MoveLeadScrew_Response * msg)
{
  if (!msg) {
    return false;
  }
  // success
  // message
  if (!rosidl_runtime_c__String__init(&msg->message)) {
    petri_interfaces__srv__MoveLeadScrew_Response__fini(msg);
    return false;
  }
  return true;
}

void
petri_interfaces__srv__MoveLeadScrew_Response__fini(petri_interfaces__srv__MoveLeadScrew_Response * msg)
{
  if (!msg) {
    return;
  }
  // success
  // message
  rosidl_runtime_c__String__fini(&msg->message);
}

bool
petri_interfaces__srv__MoveLeadScrew_Response__are_equal(const petri_interfaces__srv__MoveLeadScrew_Response * lhs, const petri_interfaces__srv__MoveLeadScrew_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // success
  if (lhs->success != rhs->success) {
    return false;
  }
  // message
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->message), &(rhs->message)))
  {
    return false;
  }
  return true;
}

bool
petri_interfaces__srv__MoveLeadScrew_Response__copy(
  const petri_interfaces__srv__MoveLeadScrew_Response * input,
  petri_interfaces__srv__MoveLeadScrew_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // success
  output->success = input->success;
  // message
  if (!rosidl_runtime_c__String__copy(
      &(input->message), &(output->message)))
  {
    return false;
  }
  return true;
}

petri_interfaces__srv__MoveLeadScrew_Response *
petri_interfaces__srv__MoveLeadScrew_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  petri_interfaces__srv__MoveLeadScrew_Response * msg = (petri_interfaces__srv__MoveLeadScrew_Response *)allocator.allocate(sizeof(petri_interfaces__srv__MoveLeadScrew_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(petri_interfaces__srv__MoveLeadScrew_Response));
  bool success = petri_interfaces__srv__MoveLeadScrew_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
petri_interfaces__srv__MoveLeadScrew_Response__destroy(petri_interfaces__srv__MoveLeadScrew_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    petri_interfaces__srv__MoveLeadScrew_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
petri_interfaces__srv__MoveLeadScrew_Response__Sequence__init(petri_interfaces__srv__MoveLeadScrew_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  petri_interfaces__srv__MoveLeadScrew_Response * data = NULL;

  if (size) {
    data = (petri_interfaces__srv__MoveLeadScrew_Response *)allocator.zero_allocate(size, sizeof(petri_interfaces__srv__MoveLeadScrew_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = petri_interfaces__srv__MoveLeadScrew_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        petri_interfaces__srv__MoveLeadScrew_Response__fini(&data[i - 1]);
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
petri_interfaces__srv__MoveLeadScrew_Response__Sequence__fini(petri_interfaces__srv__MoveLeadScrew_Response__Sequence * array)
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
      petri_interfaces__srv__MoveLeadScrew_Response__fini(&array->data[i]);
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

petri_interfaces__srv__MoveLeadScrew_Response__Sequence *
petri_interfaces__srv__MoveLeadScrew_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  petri_interfaces__srv__MoveLeadScrew_Response__Sequence * array = (petri_interfaces__srv__MoveLeadScrew_Response__Sequence *)allocator.allocate(sizeof(petri_interfaces__srv__MoveLeadScrew_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = petri_interfaces__srv__MoveLeadScrew_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
petri_interfaces__srv__MoveLeadScrew_Response__Sequence__destroy(petri_interfaces__srv__MoveLeadScrew_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    petri_interfaces__srv__MoveLeadScrew_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
petri_interfaces__srv__MoveLeadScrew_Response__Sequence__are_equal(const petri_interfaces__srv__MoveLeadScrew_Response__Sequence * lhs, const petri_interfaces__srv__MoveLeadScrew_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!petri_interfaces__srv__MoveLeadScrew_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
petri_interfaces__srv__MoveLeadScrew_Response__Sequence__copy(
  const petri_interfaces__srv__MoveLeadScrew_Response__Sequence * input,
  petri_interfaces__srv__MoveLeadScrew_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(petri_interfaces__srv__MoveLeadScrew_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    petri_interfaces__srv__MoveLeadScrew_Response * data =
      (petri_interfaces__srv__MoveLeadScrew_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!petri_interfaces__srv__MoveLeadScrew_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          petri_interfaces__srv__MoveLeadScrew_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!petri_interfaces__srv__MoveLeadScrew_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `info`
#include "service_msgs/msg/detail/service_event_info__functions.h"
// Member `request`
// Member `response`
// already included above
// #include "petri_interfaces/srv/detail/move_lead_screw__functions.h"

bool
petri_interfaces__srv__MoveLeadScrew_Event__init(petri_interfaces__srv__MoveLeadScrew_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    petri_interfaces__srv__MoveLeadScrew_Event__fini(msg);
    return false;
  }
  // request
  if (!petri_interfaces__srv__MoveLeadScrew_Request__Sequence__init(&msg->request, 0)) {
    petri_interfaces__srv__MoveLeadScrew_Event__fini(msg);
    return false;
  }
  // response
  if (!petri_interfaces__srv__MoveLeadScrew_Response__Sequence__init(&msg->response, 0)) {
    petri_interfaces__srv__MoveLeadScrew_Event__fini(msg);
    return false;
  }
  return true;
}

void
petri_interfaces__srv__MoveLeadScrew_Event__fini(petri_interfaces__srv__MoveLeadScrew_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  petri_interfaces__srv__MoveLeadScrew_Request__Sequence__fini(&msg->request);
  // response
  petri_interfaces__srv__MoveLeadScrew_Response__Sequence__fini(&msg->response);
}

bool
petri_interfaces__srv__MoveLeadScrew_Event__are_equal(const petri_interfaces__srv__MoveLeadScrew_Event * lhs, const petri_interfaces__srv__MoveLeadScrew_Event * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__are_equal(
      &(lhs->info), &(rhs->info)))
  {
    return false;
  }
  // request
  if (!petri_interfaces__srv__MoveLeadScrew_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!petri_interfaces__srv__MoveLeadScrew_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
petri_interfaces__srv__MoveLeadScrew_Event__copy(
  const petri_interfaces__srv__MoveLeadScrew_Event * input,
  petri_interfaces__srv__MoveLeadScrew_Event * output)
{
  if (!input || !output) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__copy(
      &(input->info), &(output->info)))
  {
    return false;
  }
  // request
  if (!petri_interfaces__srv__MoveLeadScrew_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!petri_interfaces__srv__MoveLeadScrew_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

petri_interfaces__srv__MoveLeadScrew_Event *
petri_interfaces__srv__MoveLeadScrew_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  petri_interfaces__srv__MoveLeadScrew_Event * msg = (petri_interfaces__srv__MoveLeadScrew_Event *)allocator.allocate(sizeof(petri_interfaces__srv__MoveLeadScrew_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(petri_interfaces__srv__MoveLeadScrew_Event));
  bool success = petri_interfaces__srv__MoveLeadScrew_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
petri_interfaces__srv__MoveLeadScrew_Event__destroy(petri_interfaces__srv__MoveLeadScrew_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    petri_interfaces__srv__MoveLeadScrew_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
petri_interfaces__srv__MoveLeadScrew_Event__Sequence__init(petri_interfaces__srv__MoveLeadScrew_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  petri_interfaces__srv__MoveLeadScrew_Event * data = NULL;

  if (size) {
    data = (petri_interfaces__srv__MoveLeadScrew_Event *)allocator.zero_allocate(size, sizeof(petri_interfaces__srv__MoveLeadScrew_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = petri_interfaces__srv__MoveLeadScrew_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        petri_interfaces__srv__MoveLeadScrew_Event__fini(&data[i - 1]);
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
petri_interfaces__srv__MoveLeadScrew_Event__Sequence__fini(petri_interfaces__srv__MoveLeadScrew_Event__Sequence * array)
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
      petri_interfaces__srv__MoveLeadScrew_Event__fini(&array->data[i]);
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

petri_interfaces__srv__MoveLeadScrew_Event__Sequence *
petri_interfaces__srv__MoveLeadScrew_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  petri_interfaces__srv__MoveLeadScrew_Event__Sequence * array = (petri_interfaces__srv__MoveLeadScrew_Event__Sequence *)allocator.allocate(sizeof(petri_interfaces__srv__MoveLeadScrew_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = petri_interfaces__srv__MoveLeadScrew_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
petri_interfaces__srv__MoveLeadScrew_Event__Sequence__destroy(petri_interfaces__srv__MoveLeadScrew_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    petri_interfaces__srv__MoveLeadScrew_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
petri_interfaces__srv__MoveLeadScrew_Event__Sequence__are_equal(const petri_interfaces__srv__MoveLeadScrew_Event__Sequence * lhs, const petri_interfaces__srv__MoveLeadScrew_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!petri_interfaces__srv__MoveLeadScrew_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
petri_interfaces__srv__MoveLeadScrew_Event__Sequence__copy(
  const petri_interfaces__srv__MoveLeadScrew_Event__Sequence * input,
  petri_interfaces__srv__MoveLeadScrew_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(petri_interfaces__srv__MoveLeadScrew_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    petri_interfaces__srv__MoveLeadScrew_Event * data =
      (petri_interfaces__srv__MoveLeadScrew_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!petri_interfaces__srv__MoveLeadScrew_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          petri_interfaces__srv__MoveLeadScrew_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!petri_interfaces__srv__MoveLeadScrew_Event__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
