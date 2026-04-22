// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from rosetta_interfaces:action/ManageEpisode.idl
// generated code does not contain a copyright notice
#include "rosetta_interfaces/action/detail/manage_episode__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `prompt`
#include "rosidl_runtime_c/string_functions.h"

bool
rosetta_interfaces__action__ManageEpisode_Goal__init(rosetta_interfaces__action__ManageEpisode_Goal * msg)
{
  if (!msg) {
    return false;
  }
  // prompt
  if (!rosidl_runtime_c__String__init(&msg->prompt)) {
    rosetta_interfaces__action__ManageEpisode_Goal__fini(msg);
    return false;
  }
  // max_duration_s
  // success_reward_threshold
  return true;
}

void
rosetta_interfaces__action__ManageEpisode_Goal__fini(rosetta_interfaces__action__ManageEpisode_Goal * msg)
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
rosetta_interfaces__action__ManageEpisode_Goal__are_equal(const rosetta_interfaces__action__ManageEpisode_Goal * lhs, const rosetta_interfaces__action__ManageEpisode_Goal * rhs)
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
rosetta_interfaces__action__ManageEpisode_Goal__copy(
  const rosetta_interfaces__action__ManageEpisode_Goal * input,
  rosetta_interfaces__action__ManageEpisode_Goal * output)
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

rosetta_interfaces__action__ManageEpisode_Goal *
rosetta_interfaces__action__ManageEpisode_Goal__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rosetta_interfaces__action__ManageEpisode_Goal * msg = (rosetta_interfaces__action__ManageEpisode_Goal *)allocator.allocate(sizeof(rosetta_interfaces__action__ManageEpisode_Goal), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(rosetta_interfaces__action__ManageEpisode_Goal));
  bool success = rosetta_interfaces__action__ManageEpisode_Goal__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
rosetta_interfaces__action__ManageEpisode_Goal__destroy(rosetta_interfaces__action__ManageEpisode_Goal * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    rosetta_interfaces__action__ManageEpisode_Goal__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
rosetta_interfaces__action__ManageEpisode_Goal__Sequence__init(rosetta_interfaces__action__ManageEpisode_Goal__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rosetta_interfaces__action__ManageEpisode_Goal * data = NULL;

  if (size) {
    data = (rosetta_interfaces__action__ManageEpisode_Goal *)allocator.zero_allocate(size, sizeof(rosetta_interfaces__action__ManageEpisode_Goal), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = rosetta_interfaces__action__ManageEpisode_Goal__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        rosetta_interfaces__action__ManageEpisode_Goal__fini(&data[i - 1]);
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
rosetta_interfaces__action__ManageEpisode_Goal__Sequence__fini(rosetta_interfaces__action__ManageEpisode_Goal__Sequence * array)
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
      rosetta_interfaces__action__ManageEpisode_Goal__fini(&array->data[i]);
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

rosetta_interfaces__action__ManageEpisode_Goal__Sequence *
rosetta_interfaces__action__ManageEpisode_Goal__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rosetta_interfaces__action__ManageEpisode_Goal__Sequence * array = (rosetta_interfaces__action__ManageEpisode_Goal__Sequence *)allocator.allocate(sizeof(rosetta_interfaces__action__ManageEpisode_Goal__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = rosetta_interfaces__action__ManageEpisode_Goal__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
rosetta_interfaces__action__ManageEpisode_Goal__Sequence__destroy(rosetta_interfaces__action__ManageEpisode_Goal__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    rosetta_interfaces__action__ManageEpisode_Goal__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
rosetta_interfaces__action__ManageEpisode_Goal__Sequence__are_equal(const rosetta_interfaces__action__ManageEpisode_Goal__Sequence * lhs, const rosetta_interfaces__action__ManageEpisode_Goal__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!rosetta_interfaces__action__ManageEpisode_Goal__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
rosetta_interfaces__action__ManageEpisode_Goal__Sequence__copy(
  const rosetta_interfaces__action__ManageEpisode_Goal__Sequence * input,
  rosetta_interfaces__action__ManageEpisode_Goal__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(rosetta_interfaces__action__ManageEpisode_Goal);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    rosetta_interfaces__action__ManageEpisode_Goal * data =
      (rosetta_interfaces__action__ManageEpisode_Goal *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!rosetta_interfaces__action__ManageEpisode_Goal__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          rosetta_interfaces__action__ManageEpisode_Goal__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!rosetta_interfaces__action__ManageEpisode_Goal__copy(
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
rosetta_interfaces__action__ManageEpisode_Result__init(rosetta_interfaces__action__ManageEpisode_Result * msg)
{
  if (!msg) {
    return false;
  }
  // success
  // message
  if (!rosidl_runtime_c__String__init(&msg->message)) {
    rosetta_interfaces__action__ManageEpisode_Result__fini(msg);
    return false;
  }
  // bag_path
  if (!rosidl_runtime_c__String__init(&msg->bag_path)) {
    rosetta_interfaces__action__ManageEpisode_Result__fini(msg);
    return false;
  }
  // final_reward
  // messages_written
  // termination_reason
  if (!rosidl_runtime_c__String__init(&msg->termination_reason)) {
    rosetta_interfaces__action__ManageEpisode_Result__fini(msg);
    return false;
  }
  return true;
}

void
rosetta_interfaces__action__ManageEpisode_Result__fini(rosetta_interfaces__action__ManageEpisode_Result * msg)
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
rosetta_interfaces__action__ManageEpisode_Result__are_equal(const rosetta_interfaces__action__ManageEpisode_Result * lhs, const rosetta_interfaces__action__ManageEpisode_Result * rhs)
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
rosetta_interfaces__action__ManageEpisode_Result__copy(
  const rosetta_interfaces__action__ManageEpisode_Result * input,
  rosetta_interfaces__action__ManageEpisode_Result * output)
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

rosetta_interfaces__action__ManageEpisode_Result *
rosetta_interfaces__action__ManageEpisode_Result__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rosetta_interfaces__action__ManageEpisode_Result * msg = (rosetta_interfaces__action__ManageEpisode_Result *)allocator.allocate(sizeof(rosetta_interfaces__action__ManageEpisode_Result), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(rosetta_interfaces__action__ManageEpisode_Result));
  bool success = rosetta_interfaces__action__ManageEpisode_Result__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
rosetta_interfaces__action__ManageEpisode_Result__destroy(rosetta_interfaces__action__ManageEpisode_Result * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    rosetta_interfaces__action__ManageEpisode_Result__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
rosetta_interfaces__action__ManageEpisode_Result__Sequence__init(rosetta_interfaces__action__ManageEpisode_Result__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rosetta_interfaces__action__ManageEpisode_Result * data = NULL;

  if (size) {
    data = (rosetta_interfaces__action__ManageEpisode_Result *)allocator.zero_allocate(size, sizeof(rosetta_interfaces__action__ManageEpisode_Result), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = rosetta_interfaces__action__ManageEpisode_Result__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        rosetta_interfaces__action__ManageEpisode_Result__fini(&data[i - 1]);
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
rosetta_interfaces__action__ManageEpisode_Result__Sequence__fini(rosetta_interfaces__action__ManageEpisode_Result__Sequence * array)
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
      rosetta_interfaces__action__ManageEpisode_Result__fini(&array->data[i]);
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

rosetta_interfaces__action__ManageEpisode_Result__Sequence *
rosetta_interfaces__action__ManageEpisode_Result__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rosetta_interfaces__action__ManageEpisode_Result__Sequence * array = (rosetta_interfaces__action__ManageEpisode_Result__Sequence *)allocator.allocate(sizeof(rosetta_interfaces__action__ManageEpisode_Result__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = rosetta_interfaces__action__ManageEpisode_Result__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
rosetta_interfaces__action__ManageEpisode_Result__Sequence__destroy(rosetta_interfaces__action__ManageEpisode_Result__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    rosetta_interfaces__action__ManageEpisode_Result__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
rosetta_interfaces__action__ManageEpisode_Result__Sequence__are_equal(const rosetta_interfaces__action__ManageEpisode_Result__Sequence * lhs, const rosetta_interfaces__action__ManageEpisode_Result__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!rosetta_interfaces__action__ManageEpisode_Result__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
rosetta_interfaces__action__ManageEpisode_Result__Sequence__copy(
  const rosetta_interfaces__action__ManageEpisode_Result__Sequence * input,
  rosetta_interfaces__action__ManageEpisode_Result__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(rosetta_interfaces__action__ManageEpisode_Result);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    rosetta_interfaces__action__ManageEpisode_Result * data =
      (rosetta_interfaces__action__ManageEpisode_Result *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!rosetta_interfaces__action__ManageEpisode_Result__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          rosetta_interfaces__action__ManageEpisode_Result__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!rosetta_interfaces__action__ManageEpisode_Result__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `control_source`
// Member `status`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

bool
rosetta_interfaces__action__ManageEpisode_Feedback__init(rosetta_interfaces__action__ManageEpisode_Feedback * msg)
{
  if (!msg) {
    return false;
  }
  // elapsed_s
  // current_reward
  // control_source
  if (!rosidl_runtime_c__String__init(&msg->control_source)) {
    rosetta_interfaces__action__ManageEpisode_Feedback__fini(msg);
    return false;
  }
  // status
  if (!rosidl_runtime_c__String__init(&msg->status)) {
    rosetta_interfaces__action__ManageEpisode_Feedback__fini(msg);
    return false;
  }
  // messages_written
  return true;
}

void
rosetta_interfaces__action__ManageEpisode_Feedback__fini(rosetta_interfaces__action__ManageEpisode_Feedback * msg)
{
  if (!msg) {
    return;
  }
  // elapsed_s
  // current_reward
  // control_source
  rosidl_runtime_c__String__fini(&msg->control_source);
  // status
  rosidl_runtime_c__String__fini(&msg->status);
  // messages_written
}

bool
rosetta_interfaces__action__ManageEpisode_Feedback__are_equal(const rosetta_interfaces__action__ManageEpisode_Feedback * lhs, const rosetta_interfaces__action__ManageEpisode_Feedback * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // elapsed_s
  if (lhs->elapsed_s != rhs->elapsed_s) {
    return false;
  }
  // current_reward
  if (lhs->current_reward != rhs->current_reward) {
    return false;
  }
  // control_source
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->control_source), &(rhs->control_source)))
  {
    return false;
  }
  // status
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->status), &(rhs->status)))
  {
    return false;
  }
  // messages_written
  if (lhs->messages_written != rhs->messages_written) {
    return false;
  }
  return true;
}

bool
rosetta_interfaces__action__ManageEpisode_Feedback__copy(
  const rosetta_interfaces__action__ManageEpisode_Feedback * input,
  rosetta_interfaces__action__ManageEpisode_Feedback * output)
{
  if (!input || !output) {
    return false;
  }
  // elapsed_s
  output->elapsed_s = input->elapsed_s;
  // current_reward
  output->current_reward = input->current_reward;
  // control_source
  if (!rosidl_runtime_c__String__copy(
      &(input->control_source), &(output->control_source)))
  {
    return false;
  }
  // status
  if (!rosidl_runtime_c__String__copy(
      &(input->status), &(output->status)))
  {
    return false;
  }
  // messages_written
  output->messages_written = input->messages_written;
  return true;
}

rosetta_interfaces__action__ManageEpisode_Feedback *
rosetta_interfaces__action__ManageEpisode_Feedback__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rosetta_interfaces__action__ManageEpisode_Feedback * msg = (rosetta_interfaces__action__ManageEpisode_Feedback *)allocator.allocate(sizeof(rosetta_interfaces__action__ManageEpisode_Feedback), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(rosetta_interfaces__action__ManageEpisode_Feedback));
  bool success = rosetta_interfaces__action__ManageEpisode_Feedback__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
rosetta_interfaces__action__ManageEpisode_Feedback__destroy(rosetta_interfaces__action__ManageEpisode_Feedback * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    rosetta_interfaces__action__ManageEpisode_Feedback__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
rosetta_interfaces__action__ManageEpisode_Feedback__Sequence__init(rosetta_interfaces__action__ManageEpisode_Feedback__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rosetta_interfaces__action__ManageEpisode_Feedback * data = NULL;

  if (size) {
    data = (rosetta_interfaces__action__ManageEpisode_Feedback *)allocator.zero_allocate(size, sizeof(rosetta_interfaces__action__ManageEpisode_Feedback), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = rosetta_interfaces__action__ManageEpisode_Feedback__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        rosetta_interfaces__action__ManageEpisode_Feedback__fini(&data[i - 1]);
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
rosetta_interfaces__action__ManageEpisode_Feedback__Sequence__fini(rosetta_interfaces__action__ManageEpisode_Feedback__Sequence * array)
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
      rosetta_interfaces__action__ManageEpisode_Feedback__fini(&array->data[i]);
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

rosetta_interfaces__action__ManageEpisode_Feedback__Sequence *
rosetta_interfaces__action__ManageEpisode_Feedback__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rosetta_interfaces__action__ManageEpisode_Feedback__Sequence * array = (rosetta_interfaces__action__ManageEpisode_Feedback__Sequence *)allocator.allocate(sizeof(rosetta_interfaces__action__ManageEpisode_Feedback__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = rosetta_interfaces__action__ManageEpisode_Feedback__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
rosetta_interfaces__action__ManageEpisode_Feedback__Sequence__destroy(rosetta_interfaces__action__ManageEpisode_Feedback__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    rosetta_interfaces__action__ManageEpisode_Feedback__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
rosetta_interfaces__action__ManageEpisode_Feedback__Sequence__are_equal(const rosetta_interfaces__action__ManageEpisode_Feedback__Sequence * lhs, const rosetta_interfaces__action__ManageEpisode_Feedback__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!rosetta_interfaces__action__ManageEpisode_Feedback__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
rosetta_interfaces__action__ManageEpisode_Feedback__Sequence__copy(
  const rosetta_interfaces__action__ManageEpisode_Feedback__Sequence * input,
  rosetta_interfaces__action__ManageEpisode_Feedback__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(rosetta_interfaces__action__ManageEpisode_Feedback);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    rosetta_interfaces__action__ManageEpisode_Feedback * data =
      (rosetta_interfaces__action__ManageEpisode_Feedback *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!rosetta_interfaces__action__ManageEpisode_Feedback__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          rosetta_interfaces__action__ManageEpisode_Feedback__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!rosetta_interfaces__action__ManageEpisode_Feedback__copy(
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
// #include "rosetta_interfaces/action/detail/manage_episode__functions.h"

bool
rosetta_interfaces__action__ManageEpisode_SendGoal_Request__init(rosetta_interfaces__action__ManageEpisode_SendGoal_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    rosetta_interfaces__action__ManageEpisode_SendGoal_Request__fini(msg);
    return false;
  }
  // goal
  if (!rosetta_interfaces__action__ManageEpisode_Goal__init(&msg->goal)) {
    rosetta_interfaces__action__ManageEpisode_SendGoal_Request__fini(msg);
    return false;
  }
  return true;
}

void
rosetta_interfaces__action__ManageEpisode_SendGoal_Request__fini(rosetta_interfaces__action__ManageEpisode_SendGoal_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // goal
  rosetta_interfaces__action__ManageEpisode_Goal__fini(&msg->goal);
}

bool
rosetta_interfaces__action__ManageEpisode_SendGoal_Request__are_equal(const rosetta_interfaces__action__ManageEpisode_SendGoal_Request * lhs, const rosetta_interfaces__action__ManageEpisode_SendGoal_Request * rhs)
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
  if (!rosetta_interfaces__action__ManageEpisode_Goal__are_equal(
      &(lhs->goal), &(rhs->goal)))
  {
    return false;
  }
  return true;
}

bool
rosetta_interfaces__action__ManageEpisode_SendGoal_Request__copy(
  const rosetta_interfaces__action__ManageEpisode_SendGoal_Request * input,
  rosetta_interfaces__action__ManageEpisode_SendGoal_Request * output)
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
  if (!rosetta_interfaces__action__ManageEpisode_Goal__copy(
      &(input->goal), &(output->goal)))
  {
    return false;
  }
  return true;
}

rosetta_interfaces__action__ManageEpisode_SendGoal_Request *
rosetta_interfaces__action__ManageEpisode_SendGoal_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rosetta_interfaces__action__ManageEpisode_SendGoal_Request * msg = (rosetta_interfaces__action__ManageEpisode_SendGoal_Request *)allocator.allocate(sizeof(rosetta_interfaces__action__ManageEpisode_SendGoal_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(rosetta_interfaces__action__ManageEpisode_SendGoal_Request));
  bool success = rosetta_interfaces__action__ManageEpisode_SendGoal_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
rosetta_interfaces__action__ManageEpisode_SendGoal_Request__destroy(rosetta_interfaces__action__ManageEpisode_SendGoal_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    rosetta_interfaces__action__ManageEpisode_SendGoal_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
rosetta_interfaces__action__ManageEpisode_SendGoal_Request__Sequence__init(rosetta_interfaces__action__ManageEpisode_SendGoal_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rosetta_interfaces__action__ManageEpisode_SendGoal_Request * data = NULL;

  if (size) {
    data = (rosetta_interfaces__action__ManageEpisode_SendGoal_Request *)allocator.zero_allocate(size, sizeof(rosetta_interfaces__action__ManageEpisode_SendGoal_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = rosetta_interfaces__action__ManageEpisode_SendGoal_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        rosetta_interfaces__action__ManageEpisode_SendGoal_Request__fini(&data[i - 1]);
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
rosetta_interfaces__action__ManageEpisode_SendGoal_Request__Sequence__fini(rosetta_interfaces__action__ManageEpisode_SendGoal_Request__Sequence * array)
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
      rosetta_interfaces__action__ManageEpisode_SendGoal_Request__fini(&array->data[i]);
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

rosetta_interfaces__action__ManageEpisode_SendGoal_Request__Sequence *
rosetta_interfaces__action__ManageEpisode_SendGoal_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rosetta_interfaces__action__ManageEpisode_SendGoal_Request__Sequence * array = (rosetta_interfaces__action__ManageEpisode_SendGoal_Request__Sequence *)allocator.allocate(sizeof(rosetta_interfaces__action__ManageEpisode_SendGoal_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = rosetta_interfaces__action__ManageEpisode_SendGoal_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
rosetta_interfaces__action__ManageEpisode_SendGoal_Request__Sequence__destroy(rosetta_interfaces__action__ManageEpisode_SendGoal_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    rosetta_interfaces__action__ManageEpisode_SendGoal_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
rosetta_interfaces__action__ManageEpisode_SendGoal_Request__Sequence__are_equal(const rosetta_interfaces__action__ManageEpisode_SendGoal_Request__Sequence * lhs, const rosetta_interfaces__action__ManageEpisode_SendGoal_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!rosetta_interfaces__action__ManageEpisode_SendGoal_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
rosetta_interfaces__action__ManageEpisode_SendGoal_Request__Sequence__copy(
  const rosetta_interfaces__action__ManageEpisode_SendGoal_Request__Sequence * input,
  rosetta_interfaces__action__ManageEpisode_SendGoal_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(rosetta_interfaces__action__ManageEpisode_SendGoal_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    rosetta_interfaces__action__ManageEpisode_SendGoal_Request * data =
      (rosetta_interfaces__action__ManageEpisode_SendGoal_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!rosetta_interfaces__action__ManageEpisode_SendGoal_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          rosetta_interfaces__action__ManageEpisode_SendGoal_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!rosetta_interfaces__action__ManageEpisode_SendGoal_Request__copy(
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
rosetta_interfaces__action__ManageEpisode_SendGoal_Response__init(rosetta_interfaces__action__ManageEpisode_SendGoal_Response * msg)
{
  if (!msg) {
    return false;
  }
  // accepted
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    rosetta_interfaces__action__ManageEpisode_SendGoal_Response__fini(msg);
    return false;
  }
  return true;
}

void
rosetta_interfaces__action__ManageEpisode_SendGoal_Response__fini(rosetta_interfaces__action__ManageEpisode_SendGoal_Response * msg)
{
  if (!msg) {
    return;
  }
  // accepted
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
}

bool
rosetta_interfaces__action__ManageEpisode_SendGoal_Response__are_equal(const rosetta_interfaces__action__ManageEpisode_SendGoal_Response * lhs, const rosetta_interfaces__action__ManageEpisode_SendGoal_Response * rhs)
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
rosetta_interfaces__action__ManageEpisode_SendGoal_Response__copy(
  const rosetta_interfaces__action__ManageEpisode_SendGoal_Response * input,
  rosetta_interfaces__action__ManageEpisode_SendGoal_Response * output)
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

rosetta_interfaces__action__ManageEpisode_SendGoal_Response *
rosetta_interfaces__action__ManageEpisode_SendGoal_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rosetta_interfaces__action__ManageEpisode_SendGoal_Response * msg = (rosetta_interfaces__action__ManageEpisode_SendGoal_Response *)allocator.allocate(sizeof(rosetta_interfaces__action__ManageEpisode_SendGoal_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(rosetta_interfaces__action__ManageEpisode_SendGoal_Response));
  bool success = rosetta_interfaces__action__ManageEpisode_SendGoal_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
rosetta_interfaces__action__ManageEpisode_SendGoal_Response__destroy(rosetta_interfaces__action__ManageEpisode_SendGoal_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    rosetta_interfaces__action__ManageEpisode_SendGoal_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
rosetta_interfaces__action__ManageEpisode_SendGoal_Response__Sequence__init(rosetta_interfaces__action__ManageEpisode_SendGoal_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rosetta_interfaces__action__ManageEpisode_SendGoal_Response * data = NULL;

  if (size) {
    data = (rosetta_interfaces__action__ManageEpisode_SendGoal_Response *)allocator.zero_allocate(size, sizeof(rosetta_interfaces__action__ManageEpisode_SendGoal_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = rosetta_interfaces__action__ManageEpisode_SendGoal_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        rosetta_interfaces__action__ManageEpisode_SendGoal_Response__fini(&data[i - 1]);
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
rosetta_interfaces__action__ManageEpisode_SendGoal_Response__Sequence__fini(rosetta_interfaces__action__ManageEpisode_SendGoal_Response__Sequence * array)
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
      rosetta_interfaces__action__ManageEpisode_SendGoal_Response__fini(&array->data[i]);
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

rosetta_interfaces__action__ManageEpisode_SendGoal_Response__Sequence *
rosetta_interfaces__action__ManageEpisode_SendGoal_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rosetta_interfaces__action__ManageEpisode_SendGoal_Response__Sequence * array = (rosetta_interfaces__action__ManageEpisode_SendGoal_Response__Sequence *)allocator.allocate(sizeof(rosetta_interfaces__action__ManageEpisode_SendGoal_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = rosetta_interfaces__action__ManageEpisode_SendGoal_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
rosetta_interfaces__action__ManageEpisode_SendGoal_Response__Sequence__destroy(rosetta_interfaces__action__ManageEpisode_SendGoal_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    rosetta_interfaces__action__ManageEpisode_SendGoal_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
rosetta_interfaces__action__ManageEpisode_SendGoal_Response__Sequence__are_equal(const rosetta_interfaces__action__ManageEpisode_SendGoal_Response__Sequence * lhs, const rosetta_interfaces__action__ManageEpisode_SendGoal_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!rosetta_interfaces__action__ManageEpisode_SendGoal_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
rosetta_interfaces__action__ManageEpisode_SendGoal_Response__Sequence__copy(
  const rosetta_interfaces__action__ManageEpisode_SendGoal_Response__Sequence * input,
  rosetta_interfaces__action__ManageEpisode_SendGoal_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(rosetta_interfaces__action__ManageEpisode_SendGoal_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    rosetta_interfaces__action__ManageEpisode_SendGoal_Response * data =
      (rosetta_interfaces__action__ManageEpisode_SendGoal_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!rosetta_interfaces__action__ManageEpisode_SendGoal_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          rosetta_interfaces__action__ManageEpisode_SendGoal_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!rosetta_interfaces__action__ManageEpisode_SendGoal_Response__copy(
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
rosetta_interfaces__action__ManageEpisode_GetResult_Request__init(rosetta_interfaces__action__ManageEpisode_GetResult_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    rosetta_interfaces__action__ManageEpisode_GetResult_Request__fini(msg);
    return false;
  }
  return true;
}

void
rosetta_interfaces__action__ManageEpisode_GetResult_Request__fini(rosetta_interfaces__action__ManageEpisode_GetResult_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
}

bool
rosetta_interfaces__action__ManageEpisode_GetResult_Request__are_equal(const rosetta_interfaces__action__ManageEpisode_GetResult_Request * lhs, const rosetta_interfaces__action__ManageEpisode_GetResult_Request * rhs)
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
rosetta_interfaces__action__ManageEpisode_GetResult_Request__copy(
  const rosetta_interfaces__action__ManageEpisode_GetResult_Request * input,
  rosetta_interfaces__action__ManageEpisode_GetResult_Request * output)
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

rosetta_interfaces__action__ManageEpisode_GetResult_Request *
rosetta_interfaces__action__ManageEpisode_GetResult_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rosetta_interfaces__action__ManageEpisode_GetResult_Request * msg = (rosetta_interfaces__action__ManageEpisode_GetResult_Request *)allocator.allocate(sizeof(rosetta_interfaces__action__ManageEpisode_GetResult_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(rosetta_interfaces__action__ManageEpisode_GetResult_Request));
  bool success = rosetta_interfaces__action__ManageEpisode_GetResult_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
rosetta_interfaces__action__ManageEpisode_GetResult_Request__destroy(rosetta_interfaces__action__ManageEpisode_GetResult_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    rosetta_interfaces__action__ManageEpisode_GetResult_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
rosetta_interfaces__action__ManageEpisode_GetResult_Request__Sequence__init(rosetta_interfaces__action__ManageEpisode_GetResult_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rosetta_interfaces__action__ManageEpisode_GetResult_Request * data = NULL;

  if (size) {
    data = (rosetta_interfaces__action__ManageEpisode_GetResult_Request *)allocator.zero_allocate(size, sizeof(rosetta_interfaces__action__ManageEpisode_GetResult_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = rosetta_interfaces__action__ManageEpisode_GetResult_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        rosetta_interfaces__action__ManageEpisode_GetResult_Request__fini(&data[i - 1]);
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
rosetta_interfaces__action__ManageEpisode_GetResult_Request__Sequence__fini(rosetta_interfaces__action__ManageEpisode_GetResult_Request__Sequence * array)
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
      rosetta_interfaces__action__ManageEpisode_GetResult_Request__fini(&array->data[i]);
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

rosetta_interfaces__action__ManageEpisode_GetResult_Request__Sequence *
rosetta_interfaces__action__ManageEpisode_GetResult_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rosetta_interfaces__action__ManageEpisode_GetResult_Request__Sequence * array = (rosetta_interfaces__action__ManageEpisode_GetResult_Request__Sequence *)allocator.allocate(sizeof(rosetta_interfaces__action__ManageEpisode_GetResult_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = rosetta_interfaces__action__ManageEpisode_GetResult_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
rosetta_interfaces__action__ManageEpisode_GetResult_Request__Sequence__destroy(rosetta_interfaces__action__ManageEpisode_GetResult_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    rosetta_interfaces__action__ManageEpisode_GetResult_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
rosetta_interfaces__action__ManageEpisode_GetResult_Request__Sequence__are_equal(const rosetta_interfaces__action__ManageEpisode_GetResult_Request__Sequence * lhs, const rosetta_interfaces__action__ManageEpisode_GetResult_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!rosetta_interfaces__action__ManageEpisode_GetResult_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
rosetta_interfaces__action__ManageEpisode_GetResult_Request__Sequence__copy(
  const rosetta_interfaces__action__ManageEpisode_GetResult_Request__Sequence * input,
  rosetta_interfaces__action__ManageEpisode_GetResult_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(rosetta_interfaces__action__ManageEpisode_GetResult_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    rosetta_interfaces__action__ManageEpisode_GetResult_Request * data =
      (rosetta_interfaces__action__ManageEpisode_GetResult_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!rosetta_interfaces__action__ManageEpisode_GetResult_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          rosetta_interfaces__action__ManageEpisode_GetResult_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!rosetta_interfaces__action__ManageEpisode_GetResult_Request__copy(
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
// #include "rosetta_interfaces/action/detail/manage_episode__functions.h"

bool
rosetta_interfaces__action__ManageEpisode_GetResult_Response__init(rosetta_interfaces__action__ManageEpisode_GetResult_Response * msg)
{
  if (!msg) {
    return false;
  }
  // status
  // result
  if (!rosetta_interfaces__action__ManageEpisode_Result__init(&msg->result)) {
    rosetta_interfaces__action__ManageEpisode_GetResult_Response__fini(msg);
    return false;
  }
  return true;
}

void
rosetta_interfaces__action__ManageEpisode_GetResult_Response__fini(rosetta_interfaces__action__ManageEpisode_GetResult_Response * msg)
{
  if (!msg) {
    return;
  }
  // status
  // result
  rosetta_interfaces__action__ManageEpisode_Result__fini(&msg->result);
}

bool
rosetta_interfaces__action__ManageEpisode_GetResult_Response__are_equal(const rosetta_interfaces__action__ManageEpisode_GetResult_Response * lhs, const rosetta_interfaces__action__ManageEpisode_GetResult_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // status
  if (lhs->status != rhs->status) {
    return false;
  }
  // result
  if (!rosetta_interfaces__action__ManageEpisode_Result__are_equal(
      &(lhs->result), &(rhs->result)))
  {
    return false;
  }
  return true;
}

bool
rosetta_interfaces__action__ManageEpisode_GetResult_Response__copy(
  const rosetta_interfaces__action__ManageEpisode_GetResult_Response * input,
  rosetta_interfaces__action__ManageEpisode_GetResult_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // status
  output->status = input->status;
  // result
  if (!rosetta_interfaces__action__ManageEpisode_Result__copy(
      &(input->result), &(output->result)))
  {
    return false;
  }
  return true;
}

rosetta_interfaces__action__ManageEpisode_GetResult_Response *
rosetta_interfaces__action__ManageEpisode_GetResult_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rosetta_interfaces__action__ManageEpisode_GetResult_Response * msg = (rosetta_interfaces__action__ManageEpisode_GetResult_Response *)allocator.allocate(sizeof(rosetta_interfaces__action__ManageEpisode_GetResult_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(rosetta_interfaces__action__ManageEpisode_GetResult_Response));
  bool success = rosetta_interfaces__action__ManageEpisode_GetResult_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
rosetta_interfaces__action__ManageEpisode_GetResult_Response__destroy(rosetta_interfaces__action__ManageEpisode_GetResult_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    rosetta_interfaces__action__ManageEpisode_GetResult_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
rosetta_interfaces__action__ManageEpisode_GetResult_Response__Sequence__init(rosetta_interfaces__action__ManageEpisode_GetResult_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rosetta_interfaces__action__ManageEpisode_GetResult_Response * data = NULL;

  if (size) {
    data = (rosetta_interfaces__action__ManageEpisode_GetResult_Response *)allocator.zero_allocate(size, sizeof(rosetta_interfaces__action__ManageEpisode_GetResult_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = rosetta_interfaces__action__ManageEpisode_GetResult_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        rosetta_interfaces__action__ManageEpisode_GetResult_Response__fini(&data[i - 1]);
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
rosetta_interfaces__action__ManageEpisode_GetResult_Response__Sequence__fini(rosetta_interfaces__action__ManageEpisode_GetResult_Response__Sequence * array)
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
      rosetta_interfaces__action__ManageEpisode_GetResult_Response__fini(&array->data[i]);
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

rosetta_interfaces__action__ManageEpisode_GetResult_Response__Sequence *
rosetta_interfaces__action__ManageEpisode_GetResult_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rosetta_interfaces__action__ManageEpisode_GetResult_Response__Sequence * array = (rosetta_interfaces__action__ManageEpisode_GetResult_Response__Sequence *)allocator.allocate(sizeof(rosetta_interfaces__action__ManageEpisode_GetResult_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = rosetta_interfaces__action__ManageEpisode_GetResult_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
rosetta_interfaces__action__ManageEpisode_GetResult_Response__Sequence__destroy(rosetta_interfaces__action__ManageEpisode_GetResult_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    rosetta_interfaces__action__ManageEpisode_GetResult_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
rosetta_interfaces__action__ManageEpisode_GetResult_Response__Sequence__are_equal(const rosetta_interfaces__action__ManageEpisode_GetResult_Response__Sequence * lhs, const rosetta_interfaces__action__ManageEpisode_GetResult_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!rosetta_interfaces__action__ManageEpisode_GetResult_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
rosetta_interfaces__action__ManageEpisode_GetResult_Response__Sequence__copy(
  const rosetta_interfaces__action__ManageEpisode_GetResult_Response__Sequence * input,
  rosetta_interfaces__action__ManageEpisode_GetResult_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(rosetta_interfaces__action__ManageEpisode_GetResult_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    rosetta_interfaces__action__ManageEpisode_GetResult_Response * data =
      (rosetta_interfaces__action__ManageEpisode_GetResult_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!rosetta_interfaces__action__ManageEpisode_GetResult_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          rosetta_interfaces__action__ManageEpisode_GetResult_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!rosetta_interfaces__action__ManageEpisode_GetResult_Response__copy(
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
// #include "rosetta_interfaces/action/detail/manage_episode__functions.h"

bool
rosetta_interfaces__action__ManageEpisode_FeedbackMessage__init(rosetta_interfaces__action__ManageEpisode_FeedbackMessage * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    rosetta_interfaces__action__ManageEpisode_FeedbackMessage__fini(msg);
    return false;
  }
  // feedback
  if (!rosetta_interfaces__action__ManageEpisode_Feedback__init(&msg->feedback)) {
    rosetta_interfaces__action__ManageEpisode_FeedbackMessage__fini(msg);
    return false;
  }
  return true;
}

void
rosetta_interfaces__action__ManageEpisode_FeedbackMessage__fini(rosetta_interfaces__action__ManageEpisode_FeedbackMessage * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // feedback
  rosetta_interfaces__action__ManageEpisode_Feedback__fini(&msg->feedback);
}

bool
rosetta_interfaces__action__ManageEpisode_FeedbackMessage__are_equal(const rosetta_interfaces__action__ManageEpisode_FeedbackMessage * lhs, const rosetta_interfaces__action__ManageEpisode_FeedbackMessage * rhs)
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
  if (!rosetta_interfaces__action__ManageEpisode_Feedback__are_equal(
      &(lhs->feedback), &(rhs->feedback)))
  {
    return false;
  }
  return true;
}

bool
rosetta_interfaces__action__ManageEpisode_FeedbackMessage__copy(
  const rosetta_interfaces__action__ManageEpisode_FeedbackMessage * input,
  rosetta_interfaces__action__ManageEpisode_FeedbackMessage * output)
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
  if (!rosetta_interfaces__action__ManageEpisode_Feedback__copy(
      &(input->feedback), &(output->feedback)))
  {
    return false;
  }
  return true;
}

rosetta_interfaces__action__ManageEpisode_FeedbackMessage *
rosetta_interfaces__action__ManageEpisode_FeedbackMessage__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rosetta_interfaces__action__ManageEpisode_FeedbackMessage * msg = (rosetta_interfaces__action__ManageEpisode_FeedbackMessage *)allocator.allocate(sizeof(rosetta_interfaces__action__ManageEpisode_FeedbackMessage), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(rosetta_interfaces__action__ManageEpisode_FeedbackMessage));
  bool success = rosetta_interfaces__action__ManageEpisode_FeedbackMessage__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
rosetta_interfaces__action__ManageEpisode_FeedbackMessage__destroy(rosetta_interfaces__action__ManageEpisode_FeedbackMessage * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    rosetta_interfaces__action__ManageEpisode_FeedbackMessage__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
rosetta_interfaces__action__ManageEpisode_FeedbackMessage__Sequence__init(rosetta_interfaces__action__ManageEpisode_FeedbackMessage__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rosetta_interfaces__action__ManageEpisode_FeedbackMessage * data = NULL;

  if (size) {
    data = (rosetta_interfaces__action__ManageEpisode_FeedbackMessage *)allocator.zero_allocate(size, sizeof(rosetta_interfaces__action__ManageEpisode_FeedbackMessage), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = rosetta_interfaces__action__ManageEpisode_FeedbackMessage__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        rosetta_interfaces__action__ManageEpisode_FeedbackMessage__fini(&data[i - 1]);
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
rosetta_interfaces__action__ManageEpisode_FeedbackMessage__Sequence__fini(rosetta_interfaces__action__ManageEpisode_FeedbackMessage__Sequence * array)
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
      rosetta_interfaces__action__ManageEpisode_FeedbackMessage__fini(&array->data[i]);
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

rosetta_interfaces__action__ManageEpisode_FeedbackMessage__Sequence *
rosetta_interfaces__action__ManageEpisode_FeedbackMessage__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  rosetta_interfaces__action__ManageEpisode_FeedbackMessage__Sequence * array = (rosetta_interfaces__action__ManageEpisode_FeedbackMessage__Sequence *)allocator.allocate(sizeof(rosetta_interfaces__action__ManageEpisode_FeedbackMessage__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = rosetta_interfaces__action__ManageEpisode_FeedbackMessage__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
rosetta_interfaces__action__ManageEpisode_FeedbackMessage__Sequence__destroy(rosetta_interfaces__action__ManageEpisode_FeedbackMessage__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    rosetta_interfaces__action__ManageEpisode_FeedbackMessage__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
rosetta_interfaces__action__ManageEpisode_FeedbackMessage__Sequence__are_equal(const rosetta_interfaces__action__ManageEpisode_FeedbackMessage__Sequence * lhs, const rosetta_interfaces__action__ManageEpisode_FeedbackMessage__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!rosetta_interfaces__action__ManageEpisode_FeedbackMessage__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
rosetta_interfaces__action__ManageEpisode_FeedbackMessage__Sequence__copy(
  const rosetta_interfaces__action__ManageEpisode_FeedbackMessage__Sequence * input,
  rosetta_interfaces__action__ManageEpisode_FeedbackMessage__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(rosetta_interfaces__action__ManageEpisode_FeedbackMessage);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    rosetta_interfaces__action__ManageEpisode_FeedbackMessage * data =
      (rosetta_interfaces__action__ManageEpisode_FeedbackMessage *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!rosetta_interfaces__action__ManageEpisode_FeedbackMessage__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          rosetta_interfaces__action__ManageEpisode_FeedbackMessage__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!rosetta_interfaces__action__ManageEpisode_FeedbackMessage__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
