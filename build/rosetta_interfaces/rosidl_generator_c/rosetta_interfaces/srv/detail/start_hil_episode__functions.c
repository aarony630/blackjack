// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from rosetta_interfaces:srv/StartHILEpisode.idl
// generated code does not contain a copyright notice
#include "rosetta_interfaces/srv/detail/start_hil_episode__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

// Include directives for member types
// Member `prompt`
#include "rosidl_runtime_c/string_functions.h"

bool
rosetta_interfaces__srv__StartHILEpisode_Request__init(rosetta_interfaces__srv__StartHILEpisode_Request * msg)
{
  if (!msg) {
    return false;
  }
  // prompt
  if (!rosidl_runtime_c__String__init(&msg->prompt)) {
    rosetta_interfaces__srv__StartHILEpisode_Request__fini(msg);
    return false;
  }
  // max_duration_s
  // success_reward_threshold
  return true;
}

void
rosetta_interfaces__srv__StartHILEpisode_Request__fini(rosetta_interfaces__srv__StartHILEpisode_Request * msg)
{
  if (!msg) {
    return;
  }
  // prompt
  rosidl_runtime_c__String__fini(&msg->prompt);
  // max_duration_s
  // success_reward_threshold
}

bool
rosetta_interfaces__srv__StartHILEpisode_Request__are_equal(const rosetta_interfaces__srv__StartHILEpisode_Request * lhs, const rosetta_interfaces__srv__StartHILEpisode_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // prompt
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->prompt), &(rhs->prompt)))
  {
    return false;
  }
  // max_duration_s
  if (lhs->max_duration_s != rhs->max_duration_s) {
    return false;
  }
  // success_reward_threshold
  if (lhs->success_reward_threshold != rhs->success_reward_threshold) {
    return false;
  }
  return true;
}

bool
rosetta_interfaces__srv__StartHILEpisode_Request__copy(
  const rosetta_interfaces__srv__StartHILEpisode_Request * input,
  rosetta_interfaces__srv__StartHILEpisode_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // prompt
  if (!rosidl_runtime_c__String__copy(
      &(input->prompt), &(output->prompt)))
  {
    return false;
  }
  // max_duration_s
  output->max_duration_s = input->max_duration_s;
  // success_reward_threshold
  output->success_reward_threshold = input->success_reward_threshold;
  return true;
}

rosetta_interfaces__srv__StartHILEpisode_Request *
rosetta_interfaces__srv__StartHILEpisode_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rosetta_interfaces__srv__StartHILEpisode_Request * msg = (rosetta_interfaces__srv__StartHILEpisode_Request *)allocator.allocate(sizeof(rosetta_interfaces__srv__StartHILEpisode_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(rosetta_interfaces__srv__StartHILEpisode_Request));
  bool success = rosetta_interfaces__srv__StartHILEpisode_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
rosetta_interfaces__srv__StartHILEpisode_Request__destroy(rosetta_interfaces__srv__StartHILEpisode_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    rosetta_interfaces__srv__StartHILEpisode_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
rosetta_interfaces__srv__StartHILEpisode_Request__Sequence__init(rosetta_interfaces__srv__StartHILEpisode_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rosetta_interfaces__srv__StartHILEpisode_Request * data = NULL;

  if (size) {
    data = (rosetta_interfaces__srv__StartHILEpisode_Request *)allocator.zero_allocate(size, sizeof(rosetta_interfaces__srv__StartHILEpisode_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = rosetta_interfaces__srv__StartHILEpisode_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        rosetta_interfaces__srv__StartHILEpisode_Request__fini(&data[i - 1]);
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
rosetta_interfaces__srv__StartHILEpisode_Request__Sequence__fini(rosetta_interfaces__srv__StartHILEpisode_Request__Sequence * array)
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
      rosetta_interfaces__srv__StartHILEpisode_Request__fini(&array->data[i]);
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

rosetta_interfaces__srv__StartHILEpisode_Request__Sequence *
rosetta_interfaces__srv__StartHILEpisode_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rosetta_interfaces__srv__StartHILEpisode_Request__Sequence * array = (rosetta_interfaces__srv__StartHILEpisode_Request__Sequence *)allocator.allocate(sizeof(rosetta_interfaces__srv__StartHILEpisode_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = rosetta_interfaces__srv__StartHILEpisode_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
rosetta_interfaces__srv__StartHILEpisode_Request__Sequence__destroy(rosetta_interfaces__srv__StartHILEpisode_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    rosetta_interfaces__srv__StartHILEpisode_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
rosetta_interfaces__srv__StartHILEpisode_Request__Sequence__are_equal(const rosetta_interfaces__srv__StartHILEpisode_Request__Sequence * lhs, const rosetta_interfaces__srv__StartHILEpisode_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!rosetta_interfaces__srv__StartHILEpisode_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
rosetta_interfaces__srv__StartHILEpisode_Request__Sequence__copy(
  const rosetta_interfaces__srv__StartHILEpisode_Request__Sequence * input,
  rosetta_interfaces__srv__StartHILEpisode_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(rosetta_interfaces__srv__StartHILEpisode_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    rosetta_interfaces__srv__StartHILEpisode_Request * data =
      (rosetta_interfaces__srv__StartHILEpisode_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!rosetta_interfaces__srv__StartHILEpisode_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          rosetta_interfaces__srv__StartHILEpisode_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!rosetta_interfaces__srv__StartHILEpisode_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `message`
// Member `bag_path`
// Member `termination_reason`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

bool
rosetta_interfaces__srv__StartHILEpisode_Response__init(rosetta_interfaces__srv__StartHILEpisode_Response * msg)
{
  if (!msg) {
    return false;
  }
  // success
  // message
  if (!rosidl_runtime_c__String__init(&msg->message)) {
    rosetta_interfaces__srv__StartHILEpisode_Response__fini(msg);
    return false;
  }
  // bag_path
  if (!rosidl_runtime_c__String__init(&msg->bag_path)) {
    rosetta_interfaces__srv__StartHILEpisode_Response__fini(msg);
    return false;
  }
  // final_reward
  // messages_written
  // termination_reason
  if (!rosidl_runtime_c__String__init(&msg->termination_reason)) {
    rosetta_interfaces__srv__StartHILEpisode_Response__fini(msg);
    return false;
  }
  return true;
}

void
rosetta_interfaces__srv__StartHILEpisode_Response__fini(rosetta_interfaces__srv__StartHILEpisode_Response * msg)
{
  if (!msg) {
    return;
  }
  // success
  // message
  rosidl_runtime_c__String__fini(&msg->message);
  // bag_path
  rosidl_runtime_c__String__fini(&msg->bag_path);
  // final_reward
  // messages_written
  // termination_reason
  rosidl_runtime_c__String__fini(&msg->termination_reason);
}

bool
rosetta_interfaces__srv__StartHILEpisode_Response__are_equal(const rosetta_interfaces__srv__StartHILEpisode_Response * lhs, const rosetta_interfaces__srv__StartHILEpisode_Response * rhs)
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
  // bag_path
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->bag_path), &(rhs->bag_path)))
  {
    return false;
  }
  // final_reward
  if (lhs->final_reward != rhs->final_reward) {
    return false;
  }
  // messages_written
  if (lhs->messages_written != rhs->messages_written) {
    return false;
  }
  // termination_reason
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->termination_reason), &(rhs->termination_reason)))
  {
    return false;
  }
  return true;
}

bool
rosetta_interfaces__srv__StartHILEpisode_Response__copy(
  const rosetta_interfaces__srv__StartHILEpisode_Response * input,
  rosetta_interfaces__srv__StartHILEpisode_Response * output)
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
  // bag_path
  if (!rosidl_runtime_c__String__copy(
      &(input->bag_path), &(output->bag_path)))
  {
    return false;
  }
  // final_reward
  output->final_reward = input->final_reward;
  // messages_written
  output->messages_written = input->messages_written;
  // termination_reason
  if (!rosidl_runtime_c__String__copy(
      &(input->termination_reason), &(output->termination_reason)))
  {
    return false;
  }
  return true;
}

rosetta_interfaces__srv__StartHILEpisode_Response *
rosetta_interfaces__srv__StartHILEpisode_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rosetta_interfaces__srv__StartHILEpisode_Response * msg = (rosetta_interfaces__srv__StartHILEpisode_Response *)allocator.allocate(sizeof(rosetta_interfaces__srv__StartHILEpisode_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(rosetta_interfaces__srv__StartHILEpisode_Response));
  bool success = rosetta_interfaces__srv__StartHILEpisode_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
rosetta_interfaces__srv__StartHILEpisode_Response__destroy(rosetta_interfaces__srv__StartHILEpisode_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    rosetta_interfaces__srv__StartHILEpisode_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
rosetta_interfaces__srv__StartHILEpisode_Response__Sequence__init(rosetta_interfaces__srv__StartHILEpisode_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rosetta_interfaces__srv__StartHILEpisode_Response * data = NULL;

  if (size) {
    data = (rosetta_interfaces__srv__StartHILEpisode_Response *)allocator.zero_allocate(size, sizeof(rosetta_interfaces__srv__StartHILEpisode_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = rosetta_interfaces__srv__StartHILEpisode_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        rosetta_interfaces__srv__StartHILEpisode_Response__fini(&data[i - 1]);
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
rosetta_interfaces__srv__StartHILEpisode_Response__Sequence__fini(rosetta_interfaces__srv__StartHILEpisode_Response__Sequence * array)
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
      rosetta_interfaces__srv__StartHILEpisode_Response__fini(&array->data[i]);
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

rosetta_interfaces__srv__StartHILEpisode_Response__Sequence *
rosetta_interfaces__srv__StartHILEpisode_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rosetta_interfaces__srv__StartHILEpisode_Response__Sequence * array = (rosetta_interfaces__srv__StartHILEpisode_Response__Sequence *)allocator.allocate(sizeof(rosetta_interfaces__srv__StartHILEpisode_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = rosetta_interfaces__srv__StartHILEpisode_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
rosetta_interfaces__srv__StartHILEpisode_Response__Sequence__destroy(rosetta_interfaces__srv__StartHILEpisode_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    rosetta_interfaces__srv__StartHILEpisode_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
rosetta_interfaces__srv__StartHILEpisode_Response__Sequence__are_equal(const rosetta_interfaces__srv__StartHILEpisode_Response__Sequence * lhs, const rosetta_interfaces__srv__StartHILEpisode_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!rosetta_interfaces__srv__StartHILEpisode_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
rosetta_interfaces__srv__StartHILEpisode_Response__Sequence__copy(
  const rosetta_interfaces__srv__StartHILEpisode_Response__Sequence * input,
  rosetta_interfaces__srv__StartHILEpisode_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(rosetta_interfaces__srv__StartHILEpisode_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    rosetta_interfaces__srv__StartHILEpisode_Response * data =
      (rosetta_interfaces__srv__StartHILEpisode_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!rosetta_interfaces__srv__StartHILEpisode_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          rosetta_interfaces__srv__StartHILEpisode_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!rosetta_interfaces__srv__StartHILEpisode_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
