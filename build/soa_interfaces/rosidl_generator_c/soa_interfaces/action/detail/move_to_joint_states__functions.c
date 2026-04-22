// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from soa_interfaces:action/MoveToJointStates.idl
// generated code does not contain a copyright notice
#include "soa_interfaces/action/detail/move_to_joint_states__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `joint_positions`
#include "rosidl_runtime_c/primitives_sequence_functions.h"
// Member `joint_names`
#include "rosidl_runtime_c/string_functions.h"

bool
soa_interfaces__action__MoveToJointStates_Goal__init(soa_interfaces__action__MoveToJointStates_Goal * msg)
{
  if (!msg) {
    return false;
  }
  // joint_positions
  if (!rosidl_runtime_c__double__Sequence__init(&msg->joint_positions, 0)) {
    soa_interfaces__action__MoveToJointStates_Goal__fini(msg);
    return false;
  }
  // joint_names
  if (!rosidl_runtime_c__String__Sequence__init(&msg->joint_names, 0)) {
    soa_interfaces__action__MoveToJointStates_Goal__fini(msg);
    return false;
  }
  return true;
}

void
soa_interfaces__action__MoveToJointStates_Goal__fini(soa_interfaces__action__MoveToJointStates_Goal * msg)
{
  if (!msg) {
    return;
  }
  // joint_positions
  rosidl_runtime_c__double__Sequence__fini(&msg->joint_positions);
  // joint_names
  rosidl_runtime_c__String__Sequence__fini(&msg->joint_names);
}

bool
soa_interfaces__action__MoveToJointStates_Goal__are_equal(const soa_interfaces__action__MoveToJointStates_Goal * lhs, const soa_interfaces__action__MoveToJointStates_Goal * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // joint_positions
  if (!rosidl_runtime_c__double__Sequence__are_equal(
      &(lhs->joint_positions), &(rhs->joint_positions)))
  {
    return false;
  }
  // joint_names
  if (!rosidl_runtime_c__String__Sequence__are_equal(
      &(lhs->joint_names), &(rhs->joint_names)))
  {
    return false;
  }
  return true;
}

bool
soa_interfaces__action__MoveToJointStates_Goal__copy(
  const soa_interfaces__action__MoveToJointStates_Goal * input,
  soa_interfaces__action__MoveToJointStates_Goal * output)
{
  if (!input || !output) {
    return false;
  }
  // joint_positions
  if (!rosidl_runtime_c__double__Sequence__copy(
      &(input->joint_positions), &(output->joint_positions)))
  {
    return false;
  }
  // joint_names
  if (!rosidl_runtime_c__String__Sequence__copy(
      &(input->joint_names), &(output->joint_names)))
  {
    return false;
  }
  return true;
}

soa_interfaces__action__MoveToJointStates_Goal *
soa_interfaces__action__MoveToJointStates_Goal__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soa_interfaces__action__MoveToJointStates_Goal * msg = (soa_interfaces__action__MoveToJointStates_Goal *)allocator.allocate(sizeof(soa_interfaces__action__MoveToJointStates_Goal), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(soa_interfaces__action__MoveToJointStates_Goal));
  bool success = soa_interfaces__action__MoveToJointStates_Goal__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
soa_interfaces__action__MoveToJointStates_Goal__destroy(soa_interfaces__action__MoveToJointStates_Goal * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    soa_interfaces__action__MoveToJointStates_Goal__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
soa_interfaces__action__MoveToJointStates_Goal__Sequence__init(soa_interfaces__action__MoveToJointStates_Goal__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soa_interfaces__action__MoveToJointStates_Goal * data = NULL;

  if (size) {
    data = (soa_interfaces__action__MoveToJointStates_Goal *)allocator.zero_allocate(size, sizeof(soa_interfaces__action__MoveToJointStates_Goal), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = soa_interfaces__action__MoveToJointStates_Goal__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        soa_interfaces__action__MoveToJointStates_Goal__fini(&data[i - 1]);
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
soa_interfaces__action__MoveToJointStates_Goal__Sequence__fini(soa_interfaces__action__MoveToJointStates_Goal__Sequence * array)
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
      soa_interfaces__action__MoveToJointStates_Goal__fini(&array->data[i]);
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

soa_interfaces__action__MoveToJointStates_Goal__Sequence *
soa_interfaces__action__MoveToJointStates_Goal__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soa_interfaces__action__MoveToJointStates_Goal__Sequence * array = (soa_interfaces__action__MoveToJointStates_Goal__Sequence *)allocator.allocate(sizeof(soa_interfaces__action__MoveToJointStates_Goal__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = soa_interfaces__action__MoveToJointStates_Goal__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
soa_interfaces__action__MoveToJointStates_Goal__Sequence__destroy(soa_interfaces__action__MoveToJointStates_Goal__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    soa_interfaces__action__MoveToJointStates_Goal__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
soa_interfaces__action__MoveToJointStates_Goal__Sequence__are_equal(const soa_interfaces__action__MoveToJointStates_Goal__Sequence * lhs, const soa_interfaces__action__MoveToJointStates_Goal__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!soa_interfaces__action__MoveToJointStates_Goal__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
soa_interfaces__action__MoveToJointStates_Goal__Sequence__copy(
  const soa_interfaces__action__MoveToJointStates_Goal__Sequence * input,
  soa_interfaces__action__MoveToJointStates_Goal__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(soa_interfaces__action__MoveToJointStates_Goal);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    soa_interfaces__action__MoveToJointStates_Goal * data =
      (soa_interfaces__action__MoveToJointStates_Goal *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!soa_interfaces__action__MoveToJointStates_Goal__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          soa_interfaces__action__MoveToJointStates_Goal__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!soa_interfaces__action__MoveToJointStates_Goal__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `message`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

bool
soa_interfaces__action__MoveToJointStates_Result__init(soa_interfaces__action__MoveToJointStates_Result * msg)
{
  if (!msg) {
    return false;
  }
  // success
  // message
  if (!rosidl_runtime_c__String__init(&msg->message)) {
    soa_interfaces__action__MoveToJointStates_Result__fini(msg);
    return false;
  }
  return true;
}

void
soa_interfaces__action__MoveToJointStates_Result__fini(soa_interfaces__action__MoveToJointStates_Result * msg)
{
  if (!msg) {
    return;
  }
  // success
  // message
  rosidl_runtime_c__String__fini(&msg->message);
}

bool
soa_interfaces__action__MoveToJointStates_Result__are_equal(const soa_interfaces__action__MoveToJointStates_Result * lhs, const soa_interfaces__action__MoveToJointStates_Result * rhs)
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
soa_interfaces__action__MoveToJointStates_Result__copy(
  const soa_interfaces__action__MoveToJointStates_Result * input,
  soa_interfaces__action__MoveToJointStates_Result * output)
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

soa_interfaces__action__MoveToJointStates_Result *
soa_interfaces__action__MoveToJointStates_Result__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soa_interfaces__action__MoveToJointStates_Result * msg = (soa_interfaces__action__MoveToJointStates_Result *)allocator.allocate(sizeof(soa_interfaces__action__MoveToJointStates_Result), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(soa_interfaces__action__MoveToJointStates_Result));
  bool success = soa_interfaces__action__MoveToJointStates_Result__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
soa_interfaces__action__MoveToJointStates_Result__destroy(soa_interfaces__action__MoveToJointStates_Result * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    soa_interfaces__action__MoveToJointStates_Result__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
soa_interfaces__action__MoveToJointStates_Result__Sequence__init(soa_interfaces__action__MoveToJointStates_Result__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soa_interfaces__action__MoveToJointStates_Result * data = NULL;

  if (size) {
    data = (soa_interfaces__action__MoveToJointStates_Result *)allocator.zero_allocate(size, sizeof(soa_interfaces__action__MoveToJointStates_Result), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = soa_interfaces__action__MoveToJointStates_Result__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        soa_interfaces__action__MoveToJointStates_Result__fini(&data[i - 1]);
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
soa_interfaces__action__MoveToJointStates_Result__Sequence__fini(soa_interfaces__action__MoveToJointStates_Result__Sequence * array)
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
      soa_interfaces__action__MoveToJointStates_Result__fini(&array->data[i]);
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

soa_interfaces__action__MoveToJointStates_Result__Sequence *
soa_interfaces__action__MoveToJointStates_Result__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soa_interfaces__action__MoveToJointStates_Result__Sequence * array = (soa_interfaces__action__MoveToJointStates_Result__Sequence *)allocator.allocate(sizeof(soa_interfaces__action__MoveToJointStates_Result__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = soa_interfaces__action__MoveToJointStates_Result__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
soa_interfaces__action__MoveToJointStates_Result__Sequence__destroy(soa_interfaces__action__MoveToJointStates_Result__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    soa_interfaces__action__MoveToJointStates_Result__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
soa_interfaces__action__MoveToJointStates_Result__Sequence__are_equal(const soa_interfaces__action__MoveToJointStates_Result__Sequence * lhs, const soa_interfaces__action__MoveToJointStates_Result__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!soa_interfaces__action__MoveToJointStates_Result__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
soa_interfaces__action__MoveToJointStates_Result__Sequence__copy(
  const soa_interfaces__action__MoveToJointStates_Result__Sequence * input,
  soa_interfaces__action__MoveToJointStates_Result__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(soa_interfaces__action__MoveToJointStates_Result);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    soa_interfaces__action__MoveToJointStates_Result * data =
      (soa_interfaces__action__MoveToJointStates_Result *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!soa_interfaces__action__MoveToJointStates_Result__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          soa_interfaces__action__MoveToJointStates_Result__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!soa_interfaces__action__MoveToJointStates_Result__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


bool
soa_interfaces__action__MoveToJointStates_Feedback__init(soa_interfaces__action__MoveToJointStates_Feedback * msg)
{
  if (!msg) {
    return false;
  }
  // max_joint_error
  return true;
}

void
soa_interfaces__action__MoveToJointStates_Feedback__fini(soa_interfaces__action__MoveToJointStates_Feedback * msg)
{
  if (!msg) {
    return;
  }
  // max_joint_error
}

bool
soa_interfaces__action__MoveToJointStates_Feedback__are_equal(const soa_interfaces__action__MoveToJointStates_Feedback * lhs, const soa_interfaces__action__MoveToJointStates_Feedback * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // max_joint_error
  if (lhs->max_joint_error != rhs->max_joint_error) {
    return false;
  }
  return true;
}

bool
soa_interfaces__action__MoveToJointStates_Feedback__copy(
  const soa_interfaces__action__MoveToJointStates_Feedback * input,
  soa_interfaces__action__MoveToJointStates_Feedback * output)
{
  if (!input || !output) {
    return false;
  }
  // max_joint_error
  output->max_joint_error = input->max_joint_error;
  return true;
}

soa_interfaces__action__MoveToJointStates_Feedback *
soa_interfaces__action__MoveToJointStates_Feedback__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soa_interfaces__action__MoveToJointStates_Feedback * msg = (soa_interfaces__action__MoveToJointStates_Feedback *)allocator.allocate(sizeof(soa_interfaces__action__MoveToJointStates_Feedback), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(soa_interfaces__action__MoveToJointStates_Feedback));
  bool success = soa_interfaces__action__MoveToJointStates_Feedback__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
soa_interfaces__action__MoveToJointStates_Feedback__destroy(soa_interfaces__action__MoveToJointStates_Feedback * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    soa_interfaces__action__MoveToJointStates_Feedback__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
soa_interfaces__action__MoveToJointStates_Feedback__Sequence__init(soa_interfaces__action__MoveToJointStates_Feedback__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soa_interfaces__action__MoveToJointStates_Feedback * data = NULL;

  if (size) {
    data = (soa_interfaces__action__MoveToJointStates_Feedback *)allocator.zero_allocate(size, sizeof(soa_interfaces__action__MoveToJointStates_Feedback), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = soa_interfaces__action__MoveToJointStates_Feedback__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        soa_interfaces__action__MoveToJointStates_Feedback__fini(&data[i - 1]);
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
soa_interfaces__action__MoveToJointStates_Feedback__Sequence__fini(soa_interfaces__action__MoveToJointStates_Feedback__Sequence * array)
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
      soa_interfaces__action__MoveToJointStates_Feedback__fini(&array->data[i]);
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

soa_interfaces__action__MoveToJointStates_Feedback__Sequence *
soa_interfaces__action__MoveToJointStates_Feedback__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soa_interfaces__action__MoveToJointStates_Feedback__Sequence * array = (soa_interfaces__action__MoveToJointStates_Feedback__Sequence *)allocator.allocate(sizeof(soa_interfaces__action__MoveToJointStates_Feedback__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = soa_interfaces__action__MoveToJointStates_Feedback__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
soa_interfaces__action__MoveToJointStates_Feedback__Sequence__destroy(soa_interfaces__action__MoveToJointStates_Feedback__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    soa_interfaces__action__MoveToJointStates_Feedback__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
soa_interfaces__action__MoveToJointStates_Feedback__Sequence__are_equal(const soa_interfaces__action__MoveToJointStates_Feedback__Sequence * lhs, const soa_interfaces__action__MoveToJointStates_Feedback__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!soa_interfaces__action__MoveToJointStates_Feedback__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
soa_interfaces__action__MoveToJointStates_Feedback__Sequence__copy(
  const soa_interfaces__action__MoveToJointStates_Feedback__Sequence * input,
  soa_interfaces__action__MoveToJointStates_Feedback__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(soa_interfaces__action__MoveToJointStates_Feedback);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    soa_interfaces__action__MoveToJointStates_Feedback * data =
      (soa_interfaces__action__MoveToJointStates_Feedback *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!soa_interfaces__action__MoveToJointStates_Feedback__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          soa_interfaces__action__MoveToJointStates_Feedback__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!soa_interfaces__action__MoveToJointStates_Feedback__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `goal_id`
#include "unique_identifier_msgs/msg/detail/uuid__functions.h"
// Member `goal`
// already included above
// #include "soa_interfaces/action/detail/move_to_joint_states__functions.h"

bool
soa_interfaces__action__MoveToJointStates_SendGoal_Request__init(soa_interfaces__action__MoveToJointStates_SendGoal_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    soa_interfaces__action__MoveToJointStates_SendGoal_Request__fini(msg);
    return false;
  }
  // goal
  if (!soa_interfaces__action__MoveToJointStates_Goal__init(&msg->goal)) {
    soa_interfaces__action__MoveToJointStates_SendGoal_Request__fini(msg);
    return false;
  }
  return true;
}

void
soa_interfaces__action__MoveToJointStates_SendGoal_Request__fini(soa_interfaces__action__MoveToJointStates_SendGoal_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // goal
  soa_interfaces__action__MoveToJointStates_Goal__fini(&msg->goal);
}

bool
soa_interfaces__action__MoveToJointStates_SendGoal_Request__are_equal(const soa_interfaces__action__MoveToJointStates_SendGoal_Request * lhs, const soa_interfaces__action__MoveToJointStates_SendGoal_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__are_equal(
      &(lhs->goal_id), &(rhs->goal_id)))
  {
    return false;
  }
  // goal
  if (!soa_interfaces__action__MoveToJointStates_Goal__are_equal(
      &(lhs->goal), &(rhs->goal)))
  {
    return false;
  }
  return true;
}

bool
soa_interfaces__action__MoveToJointStates_SendGoal_Request__copy(
  const soa_interfaces__action__MoveToJointStates_SendGoal_Request * input,
  soa_interfaces__action__MoveToJointStates_SendGoal_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__copy(
      &(input->goal_id), &(output->goal_id)))
  {
    return false;
  }
  // goal
  if (!soa_interfaces__action__MoveToJointStates_Goal__copy(
      &(input->goal), &(output->goal)))
  {
    return false;
  }
  return true;
}

soa_interfaces__action__MoveToJointStates_SendGoal_Request *
soa_interfaces__action__MoveToJointStates_SendGoal_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soa_interfaces__action__MoveToJointStates_SendGoal_Request * msg = (soa_interfaces__action__MoveToJointStates_SendGoal_Request *)allocator.allocate(sizeof(soa_interfaces__action__MoveToJointStates_SendGoal_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(soa_interfaces__action__MoveToJointStates_SendGoal_Request));
  bool success = soa_interfaces__action__MoveToJointStates_SendGoal_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
soa_interfaces__action__MoveToJointStates_SendGoal_Request__destroy(soa_interfaces__action__MoveToJointStates_SendGoal_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    soa_interfaces__action__MoveToJointStates_SendGoal_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
soa_interfaces__action__MoveToJointStates_SendGoal_Request__Sequence__init(soa_interfaces__action__MoveToJointStates_SendGoal_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soa_interfaces__action__MoveToJointStates_SendGoal_Request * data = NULL;

  if (size) {
    data = (soa_interfaces__action__MoveToJointStates_SendGoal_Request *)allocator.zero_allocate(size, sizeof(soa_interfaces__action__MoveToJointStates_SendGoal_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = soa_interfaces__action__MoveToJointStates_SendGoal_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        soa_interfaces__action__MoveToJointStates_SendGoal_Request__fini(&data[i - 1]);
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
soa_interfaces__action__MoveToJointStates_SendGoal_Request__Sequence__fini(soa_interfaces__action__MoveToJointStates_SendGoal_Request__Sequence * array)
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
      soa_interfaces__action__MoveToJointStates_SendGoal_Request__fini(&array->data[i]);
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

soa_interfaces__action__MoveToJointStates_SendGoal_Request__Sequence *
soa_interfaces__action__MoveToJointStates_SendGoal_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soa_interfaces__action__MoveToJointStates_SendGoal_Request__Sequence * array = (soa_interfaces__action__MoveToJointStates_SendGoal_Request__Sequence *)allocator.allocate(sizeof(soa_interfaces__action__MoveToJointStates_SendGoal_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = soa_interfaces__action__MoveToJointStates_SendGoal_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
soa_interfaces__action__MoveToJointStates_SendGoal_Request__Sequence__destroy(soa_interfaces__action__MoveToJointStates_SendGoal_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    soa_interfaces__action__MoveToJointStates_SendGoal_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
soa_interfaces__action__MoveToJointStates_SendGoal_Request__Sequence__are_equal(const soa_interfaces__action__MoveToJointStates_SendGoal_Request__Sequence * lhs, const soa_interfaces__action__MoveToJointStates_SendGoal_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!soa_interfaces__action__MoveToJointStates_SendGoal_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
soa_interfaces__action__MoveToJointStates_SendGoal_Request__Sequence__copy(
  const soa_interfaces__action__MoveToJointStates_SendGoal_Request__Sequence * input,
  soa_interfaces__action__MoveToJointStates_SendGoal_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(soa_interfaces__action__MoveToJointStates_SendGoal_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    soa_interfaces__action__MoveToJointStates_SendGoal_Request * data =
      (soa_interfaces__action__MoveToJointStates_SendGoal_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!soa_interfaces__action__MoveToJointStates_SendGoal_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          soa_interfaces__action__MoveToJointStates_SendGoal_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!soa_interfaces__action__MoveToJointStates_SendGoal_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"

bool
soa_interfaces__action__MoveToJointStates_SendGoal_Response__init(soa_interfaces__action__MoveToJointStates_SendGoal_Response * msg)
{
  if (!msg) {
    return false;
  }
  // accepted
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    soa_interfaces__action__MoveToJointStates_SendGoal_Response__fini(msg);
    return false;
  }
  return true;
}

void
soa_interfaces__action__MoveToJointStates_SendGoal_Response__fini(soa_interfaces__action__MoveToJointStates_SendGoal_Response * msg)
{
  if (!msg) {
    return;
  }
  // accepted
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
}

bool
soa_interfaces__action__MoveToJointStates_SendGoal_Response__are_equal(const soa_interfaces__action__MoveToJointStates_SendGoal_Response * lhs, const soa_interfaces__action__MoveToJointStates_SendGoal_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // accepted
  if (lhs->accepted != rhs->accepted) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__are_equal(
      &(lhs->stamp), &(rhs->stamp)))
  {
    return false;
  }
  return true;
}

bool
soa_interfaces__action__MoveToJointStates_SendGoal_Response__copy(
  const soa_interfaces__action__MoveToJointStates_SendGoal_Response * input,
  soa_interfaces__action__MoveToJointStates_SendGoal_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // accepted
  output->accepted = input->accepted;
  // stamp
  if (!builtin_interfaces__msg__Time__copy(
      &(input->stamp), &(output->stamp)))
  {
    return false;
  }
  return true;
}

soa_interfaces__action__MoveToJointStates_SendGoal_Response *
soa_interfaces__action__MoveToJointStates_SendGoal_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soa_interfaces__action__MoveToJointStates_SendGoal_Response * msg = (soa_interfaces__action__MoveToJointStates_SendGoal_Response *)allocator.allocate(sizeof(soa_interfaces__action__MoveToJointStates_SendGoal_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(soa_interfaces__action__MoveToJointStates_SendGoal_Response));
  bool success = soa_interfaces__action__MoveToJointStates_SendGoal_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
soa_interfaces__action__MoveToJointStates_SendGoal_Response__destroy(soa_interfaces__action__MoveToJointStates_SendGoal_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    soa_interfaces__action__MoveToJointStates_SendGoal_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
soa_interfaces__action__MoveToJointStates_SendGoal_Response__Sequence__init(soa_interfaces__action__MoveToJointStates_SendGoal_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soa_interfaces__action__MoveToJointStates_SendGoal_Response * data = NULL;

  if (size) {
    data = (soa_interfaces__action__MoveToJointStates_SendGoal_Response *)allocator.zero_allocate(size, sizeof(soa_interfaces__action__MoveToJointStates_SendGoal_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = soa_interfaces__action__MoveToJointStates_SendGoal_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        soa_interfaces__action__MoveToJointStates_SendGoal_Response__fini(&data[i - 1]);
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
soa_interfaces__action__MoveToJointStates_SendGoal_Response__Sequence__fini(soa_interfaces__action__MoveToJointStates_SendGoal_Response__Sequence * array)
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
      soa_interfaces__action__MoveToJointStates_SendGoal_Response__fini(&array->data[i]);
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

soa_interfaces__action__MoveToJointStates_SendGoal_Response__Sequence *
soa_interfaces__action__MoveToJointStates_SendGoal_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soa_interfaces__action__MoveToJointStates_SendGoal_Response__Sequence * array = (soa_interfaces__action__MoveToJointStates_SendGoal_Response__Sequence *)allocator.allocate(sizeof(soa_interfaces__action__MoveToJointStates_SendGoal_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = soa_interfaces__action__MoveToJointStates_SendGoal_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
soa_interfaces__action__MoveToJointStates_SendGoal_Response__Sequence__destroy(soa_interfaces__action__MoveToJointStates_SendGoal_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    soa_interfaces__action__MoveToJointStates_SendGoal_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
soa_interfaces__action__MoveToJointStates_SendGoal_Response__Sequence__are_equal(const soa_interfaces__action__MoveToJointStates_SendGoal_Response__Sequence * lhs, const soa_interfaces__action__MoveToJointStates_SendGoal_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!soa_interfaces__action__MoveToJointStates_SendGoal_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
soa_interfaces__action__MoveToJointStates_SendGoal_Response__Sequence__copy(
  const soa_interfaces__action__MoveToJointStates_SendGoal_Response__Sequence * input,
  soa_interfaces__action__MoveToJointStates_SendGoal_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(soa_interfaces__action__MoveToJointStates_SendGoal_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    soa_interfaces__action__MoveToJointStates_SendGoal_Response * data =
      (soa_interfaces__action__MoveToJointStates_SendGoal_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!soa_interfaces__action__MoveToJointStates_SendGoal_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          soa_interfaces__action__MoveToJointStates_SendGoal_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!soa_interfaces__action__MoveToJointStates_SendGoal_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__functions.h"

bool
soa_interfaces__action__MoveToJointStates_GetResult_Request__init(soa_interfaces__action__MoveToJointStates_GetResult_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    soa_interfaces__action__MoveToJointStates_GetResult_Request__fini(msg);
    return false;
  }
  return true;
}

void
soa_interfaces__action__MoveToJointStates_GetResult_Request__fini(soa_interfaces__action__MoveToJointStates_GetResult_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
}

bool
soa_interfaces__action__MoveToJointStates_GetResult_Request__are_equal(const soa_interfaces__action__MoveToJointStates_GetResult_Request * lhs, const soa_interfaces__action__MoveToJointStates_GetResult_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__are_equal(
      &(lhs->goal_id), &(rhs->goal_id)))
  {
    return false;
  }
  return true;
}

bool
soa_interfaces__action__MoveToJointStates_GetResult_Request__copy(
  const soa_interfaces__action__MoveToJointStates_GetResult_Request * input,
  soa_interfaces__action__MoveToJointStates_GetResult_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__copy(
      &(input->goal_id), &(output->goal_id)))
  {
    return false;
  }
  return true;
}

soa_interfaces__action__MoveToJointStates_GetResult_Request *
soa_interfaces__action__MoveToJointStates_GetResult_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soa_interfaces__action__MoveToJointStates_GetResult_Request * msg = (soa_interfaces__action__MoveToJointStates_GetResult_Request *)allocator.allocate(sizeof(soa_interfaces__action__MoveToJointStates_GetResult_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(soa_interfaces__action__MoveToJointStates_GetResult_Request));
  bool success = soa_interfaces__action__MoveToJointStates_GetResult_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
soa_interfaces__action__MoveToJointStates_GetResult_Request__destroy(soa_interfaces__action__MoveToJointStates_GetResult_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    soa_interfaces__action__MoveToJointStates_GetResult_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
soa_interfaces__action__MoveToJointStates_GetResult_Request__Sequence__init(soa_interfaces__action__MoveToJointStates_GetResult_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soa_interfaces__action__MoveToJointStates_GetResult_Request * data = NULL;

  if (size) {
    data = (soa_interfaces__action__MoveToJointStates_GetResult_Request *)allocator.zero_allocate(size, sizeof(soa_interfaces__action__MoveToJointStates_GetResult_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = soa_interfaces__action__MoveToJointStates_GetResult_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        soa_interfaces__action__MoveToJointStates_GetResult_Request__fini(&data[i - 1]);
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
soa_interfaces__action__MoveToJointStates_GetResult_Request__Sequence__fini(soa_interfaces__action__MoveToJointStates_GetResult_Request__Sequence * array)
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
      soa_interfaces__action__MoveToJointStates_GetResult_Request__fini(&array->data[i]);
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

soa_interfaces__action__MoveToJointStates_GetResult_Request__Sequence *
soa_interfaces__action__MoveToJointStates_GetResult_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soa_interfaces__action__MoveToJointStates_GetResult_Request__Sequence * array = (soa_interfaces__action__MoveToJointStates_GetResult_Request__Sequence *)allocator.allocate(sizeof(soa_interfaces__action__MoveToJointStates_GetResult_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = soa_interfaces__action__MoveToJointStates_GetResult_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
soa_interfaces__action__MoveToJointStates_GetResult_Request__Sequence__destroy(soa_interfaces__action__MoveToJointStates_GetResult_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    soa_interfaces__action__MoveToJointStates_GetResult_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
soa_interfaces__action__MoveToJointStates_GetResult_Request__Sequence__are_equal(const soa_interfaces__action__MoveToJointStates_GetResult_Request__Sequence * lhs, const soa_interfaces__action__MoveToJointStates_GetResult_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!soa_interfaces__action__MoveToJointStates_GetResult_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
soa_interfaces__action__MoveToJointStates_GetResult_Request__Sequence__copy(
  const soa_interfaces__action__MoveToJointStates_GetResult_Request__Sequence * input,
  soa_interfaces__action__MoveToJointStates_GetResult_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(soa_interfaces__action__MoveToJointStates_GetResult_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    soa_interfaces__action__MoveToJointStates_GetResult_Request * data =
      (soa_interfaces__action__MoveToJointStates_GetResult_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!soa_interfaces__action__MoveToJointStates_GetResult_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          soa_interfaces__action__MoveToJointStates_GetResult_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!soa_interfaces__action__MoveToJointStates_GetResult_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `result`
// already included above
// #include "soa_interfaces/action/detail/move_to_joint_states__functions.h"

bool
soa_interfaces__action__MoveToJointStates_GetResult_Response__init(soa_interfaces__action__MoveToJointStates_GetResult_Response * msg)
{
  if (!msg) {
    return false;
  }
  // status
  // result
  if (!soa_interfaces__action__MoveToJointStates_Result__init(&msg->result)) {
    soa_interfaces__action__MoveToJointStates_GetResult_Response__fini(msg);
    return false;
  }
  return true;
}

void
soa_interfaces__action__MoveToJointStates_GetResult_Response__fini(soa_interfaces__action__MoveToJointStates_GetResult_Response * msg)
{
  if (!msg) {
    return;
  }
  // status
  // result
  soa_interfaces__action__MoveToJointStates_Result__fini(&msg->result);
}

bool
soa_interfaces__action__MoveToJointStates_GetResult_Response__are_equal(const soa_interfaces__action__MoveToJointStates_GetResult_Response * lhs, const soa_interfaces__action__MoveToJointStates_GetResult_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // status
  if (lhs->status != rhs->status) {
    return false;
  }
  // result
  if (!soa_interfaces__action__MoveToJointStates_Result__are_equal(
      &(lhs->result), &(rhs->result)))
  {
    return false;
  }
  return true;
}

bool
soa_interfaces__action__MoveToJointStates_GetResult_Response__copy(
  const soa_interfaces__action__MoveToJointStates_GetResult_Response * input,
  soa_interfaces__action__MoveToJointStates_GetResult_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // status
  output->status = input->status;
  // result
  if (!soa_interfaces__action__MoveToJointStates_Result__copy(
      &(input->result), &(output->result)))
  {
    return false;
  }
  return true;
}

soa_interfaces__action__MoveToJointStates_GetResult_Response *
soa_interfaces__action__MoveToJointStates_GetResult_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soa_interfaces__action__MoveToJointStates_GetResult_Response * msg = (soa_interfaces__action__MoveToJointStates_GetResult_Response *)allocator.allocate(sizeof(soa_interfaces__action__MoveToJointStates_GetResult_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(soa_interfaces__action__MoveToJointStates_GetResult_Response));
  bool success = soa_interfaces__action__MoveToJointStates_GetResult_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
soa_interfaces__action__MoveToJointStates_GetResult_Response__destroy(soa_interfaces__action__MoveToJointStates_GetResult_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    soa_interfaces__action__MoveToJointStates_GetResult_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
soa_interfaces__action__MoveToJointStates_GetResult_Response__Sequence__init(soa_interfaces__action__MoveToJointStates_GetResult_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soa_interfaces__action__MoveToJointStates_GetResult_Response * data = NULL;

  if (size) {
    data = (soa_interfaces__action__MoveToJointStates_GetResult_Response *)allocator.zero_allocate(size, sizeof(soa_interfaces__action__MoveToJointStates_GetResult_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = soa_interfaces__action__MoveToJointStates_GetResult_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        soa_interfaces__action__MoveToJointStates_GetResult_Response__fini(&data[i - 1]);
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
soa_interfaces__action__MoveToJointStates_GetResult_Response__Sequence__fini(soa_interfaces__action__MoveToJointStates_GetResult_Response__Sequence * array)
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
      soa_interfaces__action__MoveToJointStates_GetResult_Response__fini(&array->data[i]);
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

soa_interfaces__action__MoveToJointStates_GetResult_Response__Sequence *
soa_interfaces__action__MoveToJointStates_GetResult_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soa_interfaces__action__MoveToJointStates_GetResult_Response__Sequence * array = (soa_interfaces__action__MoveToJointStates_GetResult_Response__Sequence *)allocator.allocate(sizeof(soa_interfaces__action__MoveToJointStates_GetResult_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = soa_interfaces__action__MoveToJointStates_GetResult_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
soa_interfaces__action__MoveToJointStates_GetResult_Response__Sequence__destroy(soa_interfaces__action__MoveToJointStates_GetResult_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    soa_interfaces__action__MoveToJointStates_GetResult_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
soa_interfaces__action__MoveToJointStates_GetResult_Response__Sequence__are_equal(const soa_interfaces__action__MoveToJointStates_GetResult_Response__Sequence * lhs, const soa_interfaces__action__MoveToJointStates_GetResult_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!soa_interfaces__action__MoveToJointStates_GetResult_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
soa_interfaces__action__MoveToJointStates_GetResult_Response__Sequence__copy(
  const soa_interfaces__action__MoveToJointStates_GetResult_Response__Sequence * input,
  soa_interfaces__action__MoveToJointStates_GetResult_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(soa_interfaces__action__MoveToJointStates_GetResult_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    soa_interfaces__action__MoveToJointStates_GetResult_Response * data =
      (soa_interfaces__action__MoveToJointStates_GetResult_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!soa_interfaces__action__MoveToJointStates_GetResult_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          soa_interfaces__action__MoveToJointStates_GetResult_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!soa_interfaces__action__MoveToJointStates_GetResult_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__functions.h"
// Member `feedback`
// already included above
// #include "soa_interfaces/action/detail/move_to_joint_states__functions.h"

bool
soa_interfaces__action__MoveToJointStates_FeedbackMessage__init(soa_interfaces__action__MoveToJointStates_FeedbackMessage * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    soa_interfaces__action__MoveToJointStates_FeedbackMessage__fini(msg);
    return false;
  }
  // feedback
  if (!soa_interfaces__action__MoveToJointStates_Feedback__init(&msg->feedback)) {
    soa_interfaces__action__MoveToJointStates_FeedbackMessage__fini(msg);
    return false;
  }
  return true;
}

void
soa_interfaces__action__MoveToJointStates_FeedbackMessage__fini(soa_interfaces__action__MoveToJointStates_FeedbackMessage * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // feedback
  soa_interfaces__action__MoveToJointStates_Feedback__fini(&msg->feedback);
}

bool
soa_interfaces__action__MoveToJointStates_FeedbackMessage__are_equal(const soa_interfaces__action__MoveToJointStates_FeedbackMessage * lhs, const soa_interfaces__action__MoveToJointStates_FeedbackMessage * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__are_equal(
      &(lhs->goal_id), &(rhs->goal_id)))
  {
    return false;
  }
  // feedback
  if (!soa_interfaces__action__MoveToJointStates_Feedback__are_equal(
      &(lhs->feedback), &(rhs->feedback)))
  {
    return false;
  }
  return true;
}

bool
soa_interfaces__action__MoveToJointStates_FeedbackMessage__copy(
  const soa_interfaces__action__MoveToJointStates_FeedbackMessage * input,
  soa_interfaces__action__MoveToJointStates_FeedbackMessage * output)
{
  if (!input || !output) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__copy(
      &(input->goal_id), &(output->goal_id)))
  {
    return false;
  }
  // feedback
  if (!soa_interfaces__action__MoveToJointStates_Feedback__copy(
      &(input->feedback), &(output->feedback)))
  {
    return false;
  }
  return true;
}

soa_interfaces__action__MoveToJointStates_FeedbackMessage *
soa_interfaces__action__MoveToJointStates_FeedbackMessage__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soa_interfaces__action__MoveToJointStates_FeedbackMessage * msg = (soa_interfaces__action__MoveToJointStates_FeedbackMessage *)allocator.allocate(sizeof(soa_interfaces__action__MoveToJointStates_FeedbackMessage), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(soa_interfaces__action__MoveToJointStates_FeedbackMessage));
  bool success = soa_interfaces__action__MoveToJointStates_FeedbackMessage__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
soa_interfaces__action__MoveToJointStates_FeedbackMessage__destroy(soa_interfaces__action__MoveToJointStates_FeedbackMessage * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    soa_interfaces__action__MoveToJointStates_FeedbackMessage__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
soa_interfaces__action__MoveToJointStates_FeedbackMessage__Sequence__init(soa_interfaces__action__MoveToJointStates_FeedbackMessage__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soa_interfaces__action__MoveToJointStates_FeedbackMessage * data = NULL;

  if (size) {
    data = (soa_interfaces__action__MoveToJointStates_FeedbackMessage *)allocator.zero_allocate(size, sizeof(soa_interfaces__action__MoveToJointStates_FeedbackMessage), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = soa_interfaces__action__MoveToJointStates_FeedbackMessage__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        soa_interfaces__action__MoveToJointStates_FeedbackMessage__fini(&data[i - 1]);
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
soa_interfaces__action__MoveToJointStates_FeedbackMessage__Sequence__fini(soa_interfaces__action__MoveToJointStates_FeedbackMessage__Sequence * array)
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
      soa_interfaces__action__MoveToJointStates_FeedbackMessage__fini(&array->data[i]);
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

soa_interfaces__action__MoveToJointStates_FeedbackMessage__Sequence *
soa_interfaces__action__MoveToJointStates_FeedbackMessage__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  soa_interfaces__action__MoveToJointStates_FeedbackMessage__Sequence * array = (soa_interfaces__action__MoveToJointStates_FeedbackMessage__Sequence *)allocator.allocate(sizeof(soa_interfaces__action__MoveToJointStates_FeedbackMessage__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = soa_interfaces__action__MoveToJointStates_FeedbackMessage__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
soa_interfaces__action__MoveToJointStates_FeedbackMessage__Sequence__destroy(soa_interfaces__action__MoveToJointStates_FeedbackMessage__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    soa_interfaces__action__MoveToJointStates_FeedbackMessage__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
soa_interfaces__action__MoveToJointStates_FeedbackMessage__Sequence__are_equal(const soa_interfaces__action__MoveToJointStates_FeedbackMessage__Sequence * lhs, const soa_interfaces__action__MoveToJointStates_FeedbackMessage__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!soa_interfaces__action__MoveToJointStates_FeedbackMessage__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
soa_interfaces__action__MoveToJointStates_FeedbackMessage__Sequence__copy(
  const soa_interfaces__action__MoveToJointStates_FeedbackMessage__Sequence * input,
  soa_interfaces__action__MoveToJointStates_FeedbackMessage__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(soa_interfaces__action__MoveToJointStates_FeedbackMessage);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    soa_interfaces__action__MoveToJointStates_FeedbackMessage * data =
      (soa_interfaces__action__MoveToJointStates_FeedbackMessage *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!soa_interfaces__action__MoveToJointStates_FeedbackMessage__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          soa_interfaces__action__MoveToJointStates_FeedbackMessage__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!soa_interfaces__action__MoveToJointStates_FeedbackMessage__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
