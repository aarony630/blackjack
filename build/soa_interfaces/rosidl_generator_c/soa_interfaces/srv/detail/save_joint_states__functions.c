// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from soa_interfaces:srv/SaveJointStates.idl
// generated code does not contain a copyright notice
#include "soa_interfaces/srv/detail/save_joint_states__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

// Include directives for member types
// Member `csv_path`
#include "rosidl_runtime_c/string_functions.h"

bool
soa_interfaces__srv__SaveJointStates_Request__init(soa_interfaces__srv__SaveJointStates_Request * msg)
{
  if (!msg) {
    return false;
  }
  // csv_path
  if (!rosidl_runtime_c__String__init(&msg->csv_path)) {
    soa_interfaces__srv__SaveJointStates_Request__fini(msg);
    return false;
  }
  return true;
}

void
soa_interfaces__srv__SaveJointStates_Request__fini(soa_interfaces__srv__SaveJointStates_Request * msg)
{
  if (!msg) {
    return;
  }
  // csv_path
  rosidl_runtime_c__String__fini(&msg->csv_path);
}

bool
soa_interfaces__srv__SaveJointStates_Request__are_equal(const soa_interfaces__srv__SaveJointStates_Request * lhs, const soa_interfaces__srv__SaveJointStates_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // csv_path
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->csv_path), &(rhs->csv_path)))
  {
    return false;
  }
  return true;
}

bool
soa_interfaces__srv__SaveJointStates_Request__copy(
  const soa_interfaces__srv__SaveJointStates_Request * input,
  soa_interfaces__srv__SaveJointStates_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // csv_path
  if (!rosidl_runtime_c__String__copy(
      &(input->csv_path), &(output->csv_path)))
  {
    return false;
  }
  return true;
}

soa_interfaces__srv__SaveJointStates_Request *
soa_interfaces__srv__SaveJointStates_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soa_interfaces__srv__SaveJointStates_Request * msg = (soa_interfaces__srv__SaveJointStates_Request *)allocator.allocate(sizeof(soa_interfaces__srv__SaveJointStates_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(soa_interfaces__srv__SaveJointStates_Request));
  bool success = soa_interfaces__srv__SaveJointStates_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
soa_interfaces__srv__SaveJointStates_Request__destroy(soa_interfaces__srv__SaveJointStates_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    soa_interfaces__srv__SaveJointStates_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
soa_interfaces__srv__SaveJointStates_Request__Sequence__init(soa_interfaces__srv__SaveJointStates_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soa_interfaces__srv__SaveJointStates_Request * data = NULL;

  if (size) {
    data = (soa_interfaces__srv__SaveJointStates_Request *)allocator.zero_allocate(size, sizeof(soa_interfaces__srv__SaveJointStates_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = soa_interfaces__srv__SaveJointStates_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        soa_interfaces__srv__SaveJointStates_Request__fini(&data[i - 1]);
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
soa_interfaces__srv__SaveJointStates_Request__Sequence__fini(soa_interfaces__srv__SaveJointStates_Request__Sequence * array)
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
      soa_interfaces__srv__SaveJointStates_Request__fini(&array->data[i]);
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

soa_interfaces__srv__SaveJointStates_Request__Sequence *
soa_interfaces__srv__SaveJointStates_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soa_interfaces__srv__SaveJointStates_Request__Sequence * array = (soa_interfaces__srv__SaveJointStates_Request__Sequence *)allocator.allocate(sizeof(soa_interfaces__srv__SaveJointStates_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = soa_interfaces__srv__SaveJointStates_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
soa_interfaces__srv__SaveJointStates_Request__Sequence__destroy(soa_interfaces__srv__SaveJointStates_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    soa_interfaces__srv__SaveJointStates_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
soa_interfaces__srv__SaveJointStates_Request__Sequence__are_equal(const soa_interfaces__srv__SaveJointStates_Request__Sequence * lhs, const soa_interfaces__srv__SaveJointStates_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!soa_interfaces__srv__SaveJointStates_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
soa_interfaces__srv__SaveJointStates_Request__Sequence__copy(
  const soa_interfaces__srv__SaveJointStates_Request__Sequence * input,
  soa_interfaces__srv__SaveJointStates_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(soa_interfaces__srv__SaveJointStates_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    soa_interfaces__srv__SaveJointStates_Request * data =
      (soa_interfaces__srv__SaveJointStates_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!soa_interfaces__srv__SaveJointStates_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          soa_interfaces__srv__SaveJointStates_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!soa_interfaces__srv__SaveJointStates_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `joint_states`
#include "sensor_msgs/msg/detail/joint_state__functions.h"

bool
soa_interfaces__srv__SaveJointStates_Response__init(soa_interfaces__srv__SaveJointStates_Response * msg)
{
  if (!msg) {
    return false;
  }
  // success
  // joint_states
  if (!sensor_msgs__msg__JointState__init(&msg->joint_states)) {
    soa_interfaces__srv__SaveJointStates_Response__fini(msg);
    return false;
  }
  return true;
}

void
soa_interfaces__srv__SaveJointStates_Response__fini(soa_interfaces__srv__SaveJointStates_Response * msg)
{
  if (!msg) {
    return;
  }
  // success
  // joint_states
  sensor_msgs__msg__JointState__fini(&msg->joint_states);
}

bool
soa_interfaces__srv__SaveJointStates_Response__are_equal(const soa_interfaces__srv__SaveJointStates_Response * lhs, const soa_interfaces__srv__SaveJointStates_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // success
  if (lhs->success != rhs->success) {
    return false;
  }
  // joint_states
  if (!sensor_msgs__msg__JointState__are_equal(
      &(lhs->joint_states), &(rhs->joint_states)))
  {
    return false;
  }
  return true;
}

bool
soa_interfaces__srv__SaveJointStates_Response__copy(
  const soa_interfaces__srv__SaveJointStates_Response * input,
  soa_interfaces__srv__SaveJointStates_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // success
  output->success = input->success;
  // joint_states
  if (!sensor_msgs__msg__JointState__copy(
      &(input->joint_states), &(output->joint_states)))
  {
    return false;
  }
  return true;
}

soa_interfaces__srv__SaveJointStates_Response *
soa_interfaces__srv__SaveJointStates_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soa_interfaces__srv__SaveJointStates_Response * msg = (soa_interfaces__srv__SaveJointStates_Response *)allocator.allocate(sizeof(soa_interfaces__srv__SaveJointStates_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(soa_interfaces__srv__SaveJointStates_Response));
  bool success = soa_interfaces__srv__SaveJointStates_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
soa_interfaces__srv__SaveJointStates_Response__destroy(soa_interfaces__srv__SaveJointStates_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    soa_interfaces__srv__SaveJointStates_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
soa_interfaces__srv__SaveJointStates_Response__Sequence__init(soa_interfaces__srv__SaveJointStates_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soa_interfaces__srv__SaveJointStates_Response * data = NULL;

  if (size) {
    data = (soa_interfaces__srv__SaveJointStates_Response *)allocator.zero_allocate(size, sizeof(soa_interfaces__srv__SaveJointStates_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = soa_interfaces__srv__SaveJointStates_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        soa_interfaces__srv__SaveJointStates_Response__fini(&data[i - 1]);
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
soa_interfaces__srv__SaveJointStates_Response__Sequence__fini(soa_interfaces__srv__SaveJointStates_Response__Sequence * array)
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
      soa_interfaces__srv__SaveJointStates_Response__fini(&array->data[i]);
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

soa_interfaces__srv__SaveJointStates_Response__Sequence *
soa_interfaces__srv__SaveJointStates_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soa_interfaces__srv__SaveJointStates_Response__Sequence * array = (soa_interfaces__srv__SaveJointStates_Response__Sequence *)allocator.allocate(sizeof(soa_interfaces__srv__SaveJointStates_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = soa_interfaces__srv__SaveJointStates_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
soa_interfaces__srv__SaveJointStates_Response__Sequence__destroy(soa_interfaces__srv__SaveJointStates_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    soa_interfaces__srv__SaveJointStates_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
soa_interfaces__srv__SaveJointStates_Response__Sequence__are_equal(const soa_interfaces__srv__SaveJointStates_Response__Sequence * lhs, const soa_interfaces__srv__SaveJointStates_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!soa_interfaces__srv__SaveJointStates_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
soa_interfaces__srv__SaveJointStates_Response__Sequence__copy(
  const soa_interfaces__srv__SaveJointStates_Response__Sequence * input,
  soa_interfaces__srv__SaveJointStates_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(soa_interfaces__srv__SaveJointStates_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    soa_interfaces__srv__SaveJointStates_Response * data =
      (soa_interfaces__srv__SaveJointStates_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!soa_interfaces__srv__SaveJointStates_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          soa_interfaces__srv__SaveJointStates_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!soa_interfaces__srv__SaveJointStates_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
