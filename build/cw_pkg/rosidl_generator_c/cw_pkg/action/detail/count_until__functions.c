// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from cw_pkg:action/CountUntil.idl
// generated code does not contain a copyright notice
#include "cw_pkg/action/detail/count_until__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
cw_pkg__action__CountUntil_Goal__init(cw_pkg__action__CountUntil_Goal * msg)
{
  if (!msg) {
    return false;
  }
  // target
  // period
  return true;
}

void
cw_pkg__action__CountUntil_Goal__fini(cw_pkg__action__CountUntil_Goal * msg)
{
  if (!msg) {
    return;
  }
  // target
  // period
}

bool
cw_pkg__action__CountUntil_Goal__are_equal(const cw_pkg__action__CountUntil_Goal * lhs, const cw_pkg__action__CountUntil_Goal * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // target
  if (lhs->target != rhs->target) {
    return false;
  }
  // period
  if (lhs->period != rhs->period) {
    return false;
  }
  return true;
}

bool
cw_pkg__action__CountUntil_Goal__copy(
  const cw_pkg__action__CountUntil_Goal * input,
  cw_pkg__action__CountUntil_Goal * output)
{
  if (!input || !output) {
    return false;
  }
  // target
  output->target = input->target;
  // period
  output->period = input->period;
  return true;
}

cw_pkg__action__CountUntil_Goal *
cw_pkg__action__CountUntil_Goal__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  cw_pkg__action__CountUntil_Goal * msg = (cw_pkg__action__CountUntil_Goal *)allocator.allocate(sizeof(cw_pkg__action__CountUntil_Goal), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(cw_pkg__action__CountUntil_Goal));
  bool success = cw_pkg__action__CountUntil_Goal__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
cw_pkg__action__CountUntil_Goal__destroy(cw_pkg__action__CountUntil_Goal * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    cw_pkg__action__CountUntil_Goal__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
cw_pkg__action__CountUntil_Goal__Sequence__init(cw_pkg__action__CountUntil_Goal__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  cw_pkg__action__CountUntil_Goal * data = NULL;

  if (size) {
    data = (cw_pkg__action__CountUntil_Goal *)allocator.zero_allocate(size, sizeof(cw_pkg__action__CountUntil_Goal), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = cw_pkg__action__CountUntil_Goal__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        cw_pkg__action__CountUntil_Goal__fini(&data[i - 1]);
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
cw_pkg__action__CountUntil_Goal__Sequence__fini(cw_pkg__action__CountUntil_Goal__Sequence * array)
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
      cw_pkg__action__CountUntil_Goal__fini(&array->data[i]);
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

cw_pkg__action__CountUntil_Goal__Sequence *
cw_pkg__action__CountUntil_Goal__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  cw_pkg__action__CountUntil_Goal__Sequence * array = (cw_pkg__action__CountUntil_Goal__Sequence *)allocator.allocate(sizeof(cw_pkg__action__CountUntil_Goal__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = cw_pkg__action__CountUntil_Goal__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
cw_pkg__action__CountUntil_Goal__Sequence__destroy(cw_pkg__action__CountUntil_Goal__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    cw_pkg__action__CountUntil_Goal__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
cw_pkg__action__CountUntil_Goal__Sequence__are_equal(const cw_pkg__action__CountUntil_Goal__Sequence * lhs, const cw_pkg__action__CountUntil_Goal__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!cw_pkg__action__CountUntil_Goal__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
cw_pkg__action__CountUntil_Goal__Sequence__copy(
  const cw_pkg__action__CountUntil_Goal__Sequence * input,
  cw_pkg__action__CountUntil_Goal__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(cw_pkg__action__CountUntil_Goal);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    cw_pkg__action__CountUntil_Goal * data =
      (cw_pkg__action__CountUntil_Goal *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!cw_pkg__action__CountUntil_Goal__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          cw_pkg__action__CountUntil_Goal__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!cw_pkg__action__CountUntil_Goal__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


bool
cw_pkg__action__CountUntil_Result__init(cw_pkg__action__CountUntil_Result * msg)
{
  if (!msg) {
    return false;
  }
  // success
  // total
  return true;
}

void
cw_pkg__action__CountUntil_Result__fini(cw_pkg__action__CountUntil_Result * msg)
{
  if (!msg) {
    return;
  }
  // success
  // total
}

bool
cw_pkg__action__CountUntil_Result__are_equal(const cw_pkg__action__CountUntil_Result * lhs, const cw_pkg__action__CountUntil_Result * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // success
  if (lhs->success != rhs->success) {
    return false;
  }
  // total
  if (lhs->total != rhs->total) {
    return false;
  }
  return true;
}

bool
cw_pkg__action__CountUntil_Result__copy(
  const cw_pkg__action__CountUntil_Result * input,
  cw_pkg__action__CountUntil_Result * output)
{
  if (!input || !output) {
    return false;
  }
  // success
  output->success = input->success;
  // total
  output->total = input->total;
  return true;
}

cw_pkg__action__CountUntil_Result *
cw_pkg__action__CountUntil_Result__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  cw_pkg__action__CountUntil_Result * msg = (cw_pkg__action__CountUntil_Result *)allocator.allocate(sizeof(cw_pkg__action__CountUntil_Result), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(cw_pkg__action__CountUntil_Result));
  bool success = cw_pkg__action__CountUntil_Result__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
cw_pkg__action__CountUntil_Result__destroy(cw_pkg__action__CountUntil_Result * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    cw_pkg__action__CountUntil_Result__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
cw_pkg__action__CountUntil_Result__Sequence__init(cw_pkg__action__CountUntil_Result__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  cw_pkg__action__CountUntil_Result * data = NULL;

  if (size) {
    data = (cw_pkg__action__CountUntil_Result *)allocator.zero_allocate(size, sizeof(cw_pkg__action__CountUntil_Result), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = cw_pkg__action__CountUntil_Result__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        cw_pkg__action__CountUntil_Result__fini(&data[i - 1]);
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
cw_pkg__action__CountUntil_Result__Sequence__fini(cw_pkg__action__CountUntil_Result__Sequence * array)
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
      cw_pkg__action__CountUntil_Result__fini(&array->data[i]);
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

cw_pkg__action__CountUntil_Result__Sequence *
cw_pkg__action__CountUntil_Result__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  cw_pkg__action__CountUntil_Result__Sequence * array = (cw_pkg__action__CountUntil_Result__Sequence *)allocator.allocate(sizeof(cw_pkg__action__CountUntil_Result__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = cw_pkg__action__CountUntil_Result__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
cw_pkg__action__CountUntil_Result__Sequence__destroy(cw_pkg__action__CountUntil_Result__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    cw_pkg__action__CountUntil_Result__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
cw_pkg__action__CountUntil_Result__Sequence__are_equal(const cw_pkg__action__CountUntil_Result__Sequence * lhs, const cw_pkg__action__CountUntil_Result__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!cw_pkg__action__CountUntil_Result__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
cw_pkg__action__CountUntil_Result__Sequence__copy(
  const cw_pkg__action__CountUntil_Result__Sequence * input,
  cw_pkg__action__CountUntil_Result__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(cw_pkg__action__CountUntil_Result);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    cw_pkg__action__CountUntil_Result * data =
      (cw_pkg__action__CountUntil_Result *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!cw_pkg__action__CountUntil_Result__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          cw_pkg__action__CountUntil_Result__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!cw_pkg__action__CountUntil_Result__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


bool
cw_pkg__action__CountUntil_Feedback__init(cw_pkg__action__CountUntil_Feedback * msg)
{
  if (!msg) {
    return false;
  }
  // current
  // progress
  return true;
}

void
cw_pkg__action__CountUntil_Feedback__fini(cw_pkg__action__CountUntil_Feedback * msg)
{
  if (!msg) {
    return;
  }
  // current
  // progress
}

bool
cw_pkg__action__CountUntil_Feedback__are_equal(const cw_pkg__action__CountUntil_Feedback * lhs, const cw_pkg__action__CountUntil_Feedback * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // current
  if (lhs->current != rhs->current) {
    return false;
  }
  // progress
  if (lhs->progress != rhs->progress) {
    return false;
  }
  return true;
}

bool
cw_pkg__action__CountUntil_Feedback__copy(
  const cw_pkg__action__CountUntil_Feedback * input,
  cw_pkg__action__CountUntil_Feedback * output)
{
  if (!input || !output) {
    return false;
  }
  // current
  output->current = input->current;
  // progress
  output->progress = input->progress;
  return true;
}

cw_pkg__action__CountUntil_Feedback *
cw_pkg__action__CountUntil_Feedback__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  cw_pkg__action__CountUntil_Feedback * msg = (cw_pkg__action__CountUntil_Feedback *)allocator.allocate(sizeof(cw_pkg__action__CountUntil_Feedback), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(cw_pkg__action__CountUntil_Feedback));
  bool success = cw_pkg__action__CountUntil_Feedback__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
cw_pkg__action__CountUntil_Feedback__destroy(cw_pkg__action__CountUntil_Feedback * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    cw_pkg__action__CountUntil_Feedback__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
cw_pkg__action__CountUntil_Feedback__Sequence__init(cw_pkg__action__CountUntil_Feedback__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  cw_pkg__action__CountUntil_Feedback * data = NULL;

  if (size) {
    data = (cw_pkg__action__CountUntil_Feedback *)allocator.zero_allocate(size, sizeof(cw_pkg__action__CountUntil_Feedback), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = cw_pkg__action__CountUntil_Feedback__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        cw_pkg__action__CountUntil_Feedback__fini(&data[i - 1]);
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
cw_pkg__action__CountUntil_Feedback__Sequence__fini(cw_pkg__action__CountUntil_Feedback__Sequence * array)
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
      cw_pkg__action__CountUntil_Feedback__fini(&array->data[i]);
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

cw_pkg__action__CountUntil_Feedback__Sequence *
cw_pkg__action__CountUntil_Feedback__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  cw_pkg__action__CountUntil_Feedback__Sequence * array = (cw_pkg__action__CountUntil_Feedback__Sequence *)allocator.allocate(sizeof(cw_pkg__action__CountUntil_Feedback__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = cw_pkg__action__CountUntil_Feedback__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
cw_pkg__action__CountUntil_Feedback__Sequence__destroy(cw_pkg__action__CountUntil_Feedback__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    cw_pkg__action__CountUntil_Feedback__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
cw_pkg__action__CountUntil_Feedback__Sequence__are_equal(const cw_pkg__action__CountUntil_Feedback__Sequence * lhs, const cw_pkg__action__CountUntil_Feedback__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!cw_pkg__action__CountUntil_Feedback__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
cw_pkg__action__CountUntil_Feedback__Sequence__copy(
  const cw_pkg__action__CountUntil_Feedback__Sequence * input,
  cw_pkg__action__CountUntil_Feedback__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(cw_pkg__action__CountUntil_Feedback);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    cw_pkg__action__CountUntil_Feedback * data =
      (cw_pkg__action__CountUntil_Feedback *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!cw_pkg__action__CountUntil_Feedback__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          cw_pkg__action__CountUntil_Feedback__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!cw_pkg__action__CountUntil_Feedback__copy(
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
// #include "cw_pkg/action/detail/count_until__functions.h"

bool
cw_pkg__action__CountUntil_SendGoal_Request__init(cw_pkg__action__CountUntil_SendGoal_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    cw_pkg__action__CountUntil_SendGoal_Request__fini(msg);
    return false;
  }
  // goal
  if (!cw_pkg__action__CountUntil_Goal__init(&msg->goal)) {
    cw_pkg__action__CountUntil_SendGoal_Request__fini(msg);
    return false;
  }
  return true;
}

void
cw_pkg__action__CountUntil_SendGoal_Request__fini(cw_pkg__action__CountUntil_SendGoal_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // goal
  cw_pkg__action__CountUntil_Goal__fini(&msg->goal);
}

bool
cw_pkg__action__CountUntil_SendGoal_Request__are_equal(const cw_pkg__action__CountUntil_SendGoal_Request * lhs, const cw_pkg__action__CountUntil_SendGoal_Request * rhs)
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
  if (!cw_pkg__action__CountUntil_Goal__are_equal(
      &(lhs->goal), &(rhs->goal)))
  {
    return false;
  }
  return true;
}

bool
cw_pkg__action__CountUntil_SendGoal_Request__copy(
  const cw_pkg__action__CountUntil_SendGoal_Request * input,
  cw_pkg__action__CountUntil_SendGoal_Request * output)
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
  if (!cw_pkg__action__CountUntil_Goal__copy(
      &(input->goal), &(output->goal)))
  {
    return false;
  }
  return true;
}

cw_pkg__action__CountUntil_SendGoal_Request *
cw_pkg__action__CountUntil_SendGoal_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  cw_pkg__action__CountUntil_SendGoal_Request * msg = (cw_pkg__action__CountUntil_SendGoal_Request *)allocator.allocate(sizeof(cw_pkg__action__CountUntil_SendGoal_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(cw_pkg__action__CountUntil_SendGoal_Request));
  bool success = cw_pkg__action__CountUntil_SendGoal_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
cw_pkg__action__CountUntil_SendGoal_Request__destroy(cw_pkg__action__CountUntil_SendGoal_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    cw_pkg__action__CountUntil_SendGoal_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
cw_pkg__action__CountUntil_SendGoal_Request__Sequence__init(cw_pkg__action__CountUntil_SendGoal_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  cw_pkg__action__CountUntil_SendGoal_Request * data = NULL;

  if (size) {
    data = (cw_pkg__action__CountUntil_SendGoal_Request *)allocator.zero_allocate(size, sizeof(cw_pkg__action__CountUntil_SendGoal_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = cw_pkg__action__CountUntil_SendGoal_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        cw_pkg__action__CountUntil_SendGoal_Request__fini(&data[i - 1]);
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
cw_pkg__action__CountUntil_SendGoal_Request__Sequence__fini(cw_pkg__action__CountUntil_SendGoal_Request__Sequence * array)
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
      cw_pkg__action__CountUntil_SendGoal_Request__fini(&array->data[i]);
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

cw_pkg__action__CountUntil_SendGoal_Request__Sequence *
cw_pkg__action__CountUntil_SendGoal_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  cw_pkg__action__CountUntil_SendGoal_Request__Sequence * array = (cw_pkg__action__CountUntil_SendGoal_Request__Sequence *)allocator.allocate(sizeof(cw_pkg__action__CountUntil_SendGoal_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = cw_pkg__action__CountUntil_SendGoal_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
cw_pkg__action__CountUntil_SendGoal_Request__Sequence__destroy(cw_pkg__action__CountUntil_SendGoal_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    cw_pkg__action__CountUntil_SendGoal_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
cw_pkg__action__CountUntil_SendGoal_Request__Sequence__are_equal(const cw_pkg__action__CountUntil_SendGoal_Request__Sequence * lhs, const cw_pkg__action__CountUntil_SendGoal_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!cw_pkg__action__CountUntil_SendGoal_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
cw_pkg__action__CountUntil_SendGoal_Request__Sequence__copy(
  const cw_pkg__action__CountUntil_SendGoal_Request__Sequence * input,
  cw_pkg__action__CountUntil_SendGoal_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(cw_pkg__action__CountUntil_SendGoal_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    cw_pkg__action__CountUntil_SendGoal_Request * data =
      (cw_pkg__action__CountUntil_SendGoal_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!cw_pkg__action__CountUntil_SendGoal_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          cw_pkg__action__CountUntil_SendGoal_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!cw_pkg__action__CountUntil_SendGoal_Request__copy(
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
cw_pkg__action__CountUntil_SendGoal_Response__init(cw_pkg__action__CountUntil_SendGoal_Response * msg)
{
  if (!msg) {
    return false;
  }
  // accepted
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    cw_pkg__action__CountUntil_SendGoal_Response__fini(msg);
    return false;
  }
  return true;
}

void
cw_pkg__action__CountUntil_SendGoal_Response__fini(cw_pkg__action__CountUntil_SendGoal_Response * msg)
{
  if (!msg) {
    return;
  }
  // accepted
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
}

bool
cw_pkg__action__CountUntil_SendGoal_Response__are_equal(const cw_pkg__action__CountUntil_SendGoal_Response * lhs, const cw_pkg__action__CountUntil_SendGoal_Response * rhs)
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
cw_pkg__action__CountUntil_SendGoal_Response__copy(
  const cw_pkg__action__CountUntil_SendGoal_Response * input,
  cw_pkg__action__CountUntil_SendGoal_Response * output)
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

cw_pkg__action__CountUntil_SendGoal_Response *
cw_pkg__action__CountUntil_SendGoal_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  cw_pkg__action__CountUntil_SendGoal_Response * msg = (cw_pkg__action__CountUntil_SendGoal_Response *)allocator.allocate(sizeof(cw_pkg__action__CountUntil_SendGoal_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(cw_pkg__action__CountUntil_SendGoal_Response));
  bool success = cw_pkg__action__CountUntil_SendGoal_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
cw_pkg__action__CountUntil_SendGoal_Response__destroy(cw_pkg__action__CountUntil_SendGoal_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    cw_pkg__action__CountUntil_SendGoal_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
cw_pkg__action__CountUntil_SendGoal_Response__Sequence__init(cw_pkg__action__CountUntil_SendGoal_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  cw_pkg__action__CountUntil_SendGoal_Response * data = NULL;

  if (size) {
    data = (cw_pkg__action__CountUntil_SendGoal_Response *)allocator.zero_allocate(size, sizeof(cw_pkg__action__CountUntil_SendGoal_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = cw_pkg__action__CountUntil_SendGoal_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        cw_pkg__action__CountUntil_SendGoal_Response__fini(&data[i - 1]);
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
cw_pkg__action__CountUntil_SendGoal_Response__Sequence__fini(cw_pkg__action__CountUntil_SendGoal_Response__Sequence * array)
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
      cw_pkg__action__CountUntil_SendGoal_Response__fini(&array->data[i]);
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

cw_pkg__action__CountUntil_SendGoal_Response__Sequence *
cw_pkg__action__CountUntil_SendGoal_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  cw_pkg__action__CountUntil_SendGoal_Response__Sequence * array = (cw_pkg__action__CountUntil_SendGoal_Response__Sequence *)allocator.allocate(sizeof(cw_pkg__action__CountUntil_SendGoal_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = cw_pkg__action__CountUntil_SendGoal_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
cw_pkg__action__CountUntil_SendGoal_Response__Sequence__destroy(cw_pkg__action__CountUntil_SendGoal_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    cw_pkg__action__CountUntil_SendGoal_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
cw_pkg__action__CountUntil_SendGoal_Response__Sequence__are_equal(const cw_pkg__action__CountUntil_SendGoal_Response__Sequence * lhs, const cw_pkg__action__CountUntil_SendGoal_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!cw_pkg__action__CountUntil_SendGoal_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
cw_pkg__action__CountUntil_SendGoal_Response__Sequence__copy(
  const cw_pkg__action__CountUntil_SendGoal_Response__Sequence * input,
  cw_pkg__action__CountUntil_SendGoal_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(cw_pkg__action__CountUntil_SendGoal_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    cw_pkg__action__CountUntil_SendGoal_Response * data =
      (cw_pkg__action__CountUntil_SendGoal_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!cw_pkg__action__CountUntil_SendGoal_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          cw_pkg__action__CountUntil_SendGoal_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!cw_pkg__action__CountUntil_SendGoal_Response__copy(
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
cw_pkg__action__CountUntil_GetResult_Request__init(cw_pkg__action__CountUntil_GetResult_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    cw_pkg__action__CountUntil_GetResult_Request__fini(msg);
    return false;
  }
  return true;
}

void
cw_pkg__action__CountUntil_GetResult_Request__fini(cw_pkg__action__CountUntil_GetResult_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
}

bool
cw_pkg__action__CountUntil_GetResult_Request__are_equal(const cw_pkg__action__CountUntil_GetResult_Request * lhs, const cw_pkg__action__CountUntil_GetResult_Request * rhs)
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
cw_pkg__action__CountUntil_GetResult_Request__copy(
  const cw_pkg__action__CountUntil_GetResult_Request * input,
  cw_pkg__action__CountUntil_GetResult_Request * output)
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

cw_pkg__action__CountUntil_GetResult_Request *
cw_pkg__action__CountUntil_GetResult_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  cw_pkg__action__CountUntil_GetResult_Request * msg = (cw_pkg__action__CountUntil_GetResult_Request *)allocator.allocate(sizeof(cw_pkg__action__CountUntil_GetResult_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(cw_pkg__action__CountUntil_GetResult_Request));
  bool success = cw_pkg__action__CountUntil_GetResult_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
cw_pkg__action__CountUntil_GetResult_Request__destroy(cw_pkg__action__CountUntil_GetResult_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    cw_pkg__action__CountUntil_GetResult_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
cw_pkg__action__CountUntil_GetResult_Request__Sequence__init(cw_pkg__action__CountUntil_GetResult_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  cw_pkg__action__CountUntil_GetResult_Request * data = NULL;

  if (size) {
    data = (cw_pkg__action__CountUntil_GetResult_Request *)allocator.zero_allocate(size, sizeof(cw_pkg__action__CountUntil_GetResult_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = cw_pkg__action__CountUntil_GetResult_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        cw_pkg__action__CountUntil_GetResult_Request__fini(&data[i - 1]);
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
cw_pkg__action__CountUntil_GetResult_Request__Sequence__fini(cw_pkg__action__CountUntil_GetResult_Request__Sequence * array)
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
      cw_pkg__action__CountUntil_GetResult_Request__fini(&array->data[i]);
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

cw_pkg__action__CountUntil_GetResult_Request__Sequence *
cw_pkg__action__CountUntil_GetResult_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  cw_pkg__action__CountUntil_GetResult_Request__Sequence * array = (cw_pkg__action__CountUntil_GetResult_Request__Sequence *)allocator.allocate(sizeof(cw_pkg__action__CountUntil_GetResult_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = cw_pkg__action__CountUntil_GetResult_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
cw_pkg__action__CountUntil_GetResult_Request__Sequence__destroy(cw_pkg__action__CountUntil_GetResult_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    cw_pkg__action__CountUntil_GetResult_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
cw_pkg__action__CountUntil_GetResult_Request__Sequence__are_equal(const cw_pkg__action__CountUntil_GetResult_Request__Sequence * lhs, const cw_pkg__action__CountUntil_GetResult_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!cw_pkg__action__CountUntil_GetResult_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
cw_pkg__action__CountUntil_GetResult_Request__Sequence__copy(
  const cw_pkg__action__CountUntil_GetResult_Request__Sequence * input,
  cw_pkg__action__CountUntil_GetResult_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(cw_pkg__action__CountUntil_GetResult_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    cw_pkg__action__CountUntil_GetResult_Request * data =
      (cw_pkg__action__CountUntil_GetResult_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!cw_pkg__action__CountUntil_GetResult_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          cw_pkg__action__CountUntil_GetResult_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!cw_pkg__action__CountUntil_GetResult_Request__copy(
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
// #include "cw_pkg/action/detail/count_until__functions.h"

bool
cw_pkg__action__CountUntil_GetResult_Response__init(cw_pkg__action__CountUntil_GetResult_Response * msg)
{
  if (!msg) {
    return false;
  }
  // status
  // result
  if (!cw_pkg__action__CountUntil_Result__init(&msg->result)) {
    cw_pkg__action__CountUntil_GetResult_Response__fini(msg);
    return false;
  }
  return true;
}

void
cw_pkg__action__CountUntil_GetResult_Response__fini(cw_pkg__action__CountUntil_GetResult_Response * msg)
{
  if (!msg) {
    return;
  }
  // status
  // result
  cw_pkg__action__CountUntil_Result__fini(&msg->result);
}

bool
cw_pkg__action__CountUntil_GetResult_Response__are_equal(const cw_pkg__action__CountUntil_GetResult_Response * lhs, const cw_pkg__action__CountUntil_GetResult_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // status
  if (lhs->status != rhs->status) {
    return false;
  }
  // result
  if (!cw_pkg__action__CountUntil_Result__are_equal(
      &(lhs->result), &(rhs->result)))
  {
    return false;
  }
  return true;
}

bool
cw_pkg__action__CountUntil_GetResult_Response__copy(
  const cw_pkg__action__CountUntil_GetResult_Response * input,
  cw_pkg__action__CountUntil_GetResult_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // status
  output->status = input->status;
  // result
  if (!cw_pkg__action__CountUntil_Result__copy(
      &(input->result), &(output->result)))
  {
    return false;
  }
  return true;
}

cw_pkg__action__CountUntil_GetResult_Response *
cw_pkg__action__CountUntil_GetResult_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  cw_pkg__action__CountUntil_GetResult_Response * msg = (cw_pkg__action__CountUntil_GetResult_Response *)allocator.allocate(sizeof(cw_pkg__action__CountUntil_GetResult_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(cw_pkg__action__CountUntil_GetResult_Response));
  bool success = cw_pkg__action__CountUntil_GetResult_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
cw_pkg__action__CountUntil_GetResult_Response__destroy(cw_pkg__action__CountUntil_GetResult_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    cw_pkg__action__CountUntil_GetResult_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
cw_pkg__action__CountUntil_GetResult_Response__Sequence__init(cw_pkg__action__CountUntil_GetResult_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  cw_pkg__action__CountUntil_GetResult_Response * data = NULL;

  if (size) {
    data = (cw_pkg__action__CountUntil_GetResult_Response *)allocator.zero_allocate(size, sizeof(cw_pkg__action__CountUntil_GetResult_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = cw_pkg__action__CountUntil_GetResult_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        cw_pkg__action__CountUntil_GetResult_Response__fini(&data[i - 1]);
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
cw_pkg__action__CountUntil_GetResult_Response__Sequence__fini(cw_pkg__action__CountUntil_GetResult_Response__Sequence * array)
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
      cw_pkg__action__CountUntil_GetResult_Response__fini(&array->data[i]);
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

cw_pkg__action__CountUntil_GetResult_Response__Sequence *
cw_pkg__action__CountUntil_GetResult_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  cw_pkg__action__CountUntil_GetResult_Response__Sequence * array = (cw_pkg__action__CountUntil_GetResult_Response__Sequence *)allocator.allocate(sizeof(cw_pkg__action__CountUntil_GetResult_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = cw_pkg__action__CountUntil_GetResult_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
cw_pkg__action__CountUntil_GetResult_Response__Sequence__destroy(cw_pkg__action__CountUntil_GetResult_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    cw_pkg__action__CountUntil_GetResult_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
cw_pkg__action__CountUntil_GetResult_Response__Sequence__are_equal(const cw_pkg__action__CountUntil_GetResult_Response__Sequence * lhs, const cw_pkg__action__CountUntil_GetResult_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!cw_pkg__action__CountUntil_GetResult_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
cw_pkg__action__CountUntil_GetResult_Response__Sequence__copy(
  const cw_pkg__action__CountUntil_GetResult_Response__Sequence * input,
  cw_pkg__action__CountUntil_GetResult_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(cw_pkg__action__CountUntil_GetResult_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    cw_pkg__action__CountUntil_GetResult_Response * data =
      (cw_pkg__action__CountUntil_GetResult_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!cw_pkg__action__CountUntil_GetResult_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          cw_pkg__action__CountUntil_GetResult_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!cw_pkg__action__CountUntil_GetResult_Response__copy(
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
// #include "cw_pkg/action/detail/count_until__functions.h"

bool
cw_pkg__action__CountUntil_FeedbackMessage__init(cw_pkg__action__CountUntil_FeedbackMessage * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    cw_pkg__action__CountUntil_FeedbackMessage__fini(msg);
    return false;
  }
  // feedback
  if (!cw_pkg__action__CountUntil_Feedback__init(&msg->feedback)) {
    cw_pkg__action__CountUntil_FeedbackMessage__fini(msg);
    return false;
  }
  return true;
}

void
cw_pkg__action__CountUntil_FeedbackMessage__fini(cw_pkg__action__CountUntil_FeedbackMessage * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // feedback
  cw_pkg__action__CountUntil_Feedback__fini(&msg->feedback);
}

bool
cw_pkg__action__CountUntil_FeedbackMessage__are_equal(const cw_pkg__action__CountUntil_FeedbackMessage * lhs, const cw_pkg__action__CountUntil_FeedbackMessage * rhs)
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
  if (!cw_pkg__action__CountUntil_Feedback__are_equal(
      &(lhs->feedback), &(rhs->feedback)))
  {
    return false;
  }
  return true;
}

bool
cw_pkg__action__CountUntil_FeedbackMessage__copy(
  const cw_pkg__action__CountUntil_FeedbackMessage * input,
  cw_pkg__action__CountUntil_FeedbackMessage * output)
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
  if (!cw_pkg__action__CountUntil_Feedback__copy(
      &(input->feedback), &(output->feedback)))
  {
    return false;
  }
  return true;
}

cw_pkg__action__CountUntil_FeedbackMessage *
cw_pkg__action__CountUntil_FeedbackMessage__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  cw_pkg__action__CountUntil_FeedbackMessage * msg = (cw_pkg__action__CountUntil_FeedbackMessage *)allocator.allocate(sizeof(cw_pkg__action__CountUntil_FeedbackMessage), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(cw_pkg__action__CountUntil_FeedbackMessage));
  bool success = cw_pkg__action__CountUntil_FeedbackMessage__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
cw_pkg__action__CountUntil_FeedbackMessage__destroy(cw_pkg__action__CountUntil_FeedbackMessage * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    cw_pkg__action__CountUntil_FeedbackMessage__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
cw_pkg__action__CountUntil_FeedbackMessage__Sequence__init(cw_pkg__action__CountUntil_FeedbackMessage__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  cw_pkg__action__CountUntil_FeedbackMessage * data = NULL;

  if (size) {
    data = (cw_pkg__action__CountUntil_FeedbackMessage *)allocator.zero_allocate(size, sizeof(cw_pkg__action__CountUntil_FeedbackMessage), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = cw_pkg__action__CountUntil_FeedbackMessage__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        cw_pkg__action__CountUntil_FeedbackMessage__fini(&data[i - 1]);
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
cw_pkg__action__CountUntil_FeedbackMessage__Sequence__fini(cw_pkg__action__CountUntil_FeedbackMessage__Sequence * array)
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
      cw_pkg__action__CountUntil_FeedbackMessage__fini(&array->data[i]);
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

cw_pkg__action__CountUntil_FeedbackMessage__Sequence *
cw_pkg__action__CountUntil_FeedbackMessage__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  cw_pkg__action__CountUntil_FeedbackMessage__Sequence * array = (cw_pkg__action__CountUntil_FeedbackMessage__Sequence *)allocator.allocate(sizeof(cw_pkg__action__CountUntil_FeedbackMessage__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = cw_pkg__action__CountUntil_FeedbackMessage__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
cw_pkg__action__CountUntil_FeedbackMessage__Sequence__destroy(cw_pkg__action__CountUntil_FeedbackMessage__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    cw_pkg__action__CountUntil_FeedbackMessage__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
cw_pkg__action__CountUntil_FeedbackMessage__Sequence__are_equal(const cw_pkg__action__CountUntil_FeedbackMessage__Sequence * lhs, const cw_pkg__action__CountUntil_FeedbackMessage__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!cw_pkg__action__CountUntil_FeedbackMessage__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
cw_pkg__action__CountUntil_FeedbackMessage__Sequence__copy(
  const cw_pkg__action__CountUntil_FeedbackMessage__Sequence * input,
  cw_pkg__action__CountUntil_FeedbackMessage__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(cw_pkg__action__CountUntil_FeedbackMessage);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    cw_pkg__action__CountUntil_FeedbackMessage * data =
      (cw_pkg__action__CountUntil_FeedbackMessage *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!cw_pkg__action__CountUntil_FeedbackMessage__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          cw_pkg__action__CountUntil_FeedbackMessage__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!cw_pkg__action__CountUntil_FeedbackMessage__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
