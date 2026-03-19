// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from nlink_parser_ros2_interfaces:msg/LinktrackNodeframe6.idl
// generated code does not contain a copyright notice
#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_nodeframe6__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `nodes`
#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_node6__functions.h"

bool
nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6__init(nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6 * msg)
{
  if (!msg) {
    return false;
  }
  // role
  // id
  // nodes
  if (!nlink_parser_ros2_interfaces__msg__LinktrackNode6__Sequence__init(&msg->nodes, 0)) {
    nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6__fini(msg);
    return false;
  }
  return true;
}

void
nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6__fini(nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6 * msg)
{
  if (!msg) {
    return;
  }
  // role
  // id
  // nodes
  nlink_parser_ros2_interfaces__msg__LinktrackNode6__Sequence__fini(&msg->nodes);
}

bool
nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6__are_equal(const nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6 * lhs, const nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6 * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // role
  if (lhs->role != rhs->role) {
    return false;
  }
  // id
  if (lhs->id != rhs->id) {
    return false;
  }
  // nodes
  if (!nlink_parser_ros2_interfaces__msg__LinktrackNode6__Sequence__are_equal(
      &(lhs->nodes), &(rhs->nodes)))
  {
    return false;
  }
  return true;
}

bool
nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6__copy(
  const nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6 * input,
  nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6 * output)
{
  if (!input || !output) {
    return false;
  }
  // role
  output->role = input->role;
  // id
  output->id = input->id;
  // nodes
  if (!nlink_parser_ros2_interfaces__msg__LinktrackNode6__Sequence__copy(
      &(input->nodes), &(output->nodes)))
  {
    return false;
  }
  return true;
}

nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6 *
nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6 * msg = (nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6 *)allocator.allocate(sizeof(nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6));
  bool success = nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6__destroy(nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6 * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6__Sequence__init(nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6 * data = NULL;

  if (size) {
    data = (nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6 *)allocator.zero_allocate(size, sizeof(nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6__fini(&data[i - 1]);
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
nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6__Sequence__fini(nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6__Sequence * array)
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
      nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6__fini(&array->data[i]);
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

nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6__Sequence *
nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6__Sequence * array = (nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6__Sequence *)allocator.allocate(sizeof(nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6__Sequence__destroy(nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6__Sequence__are_equal(const nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6__Sequence * lhs, const nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6__Sequence__copy(
  const nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6__Sequence * input,
  nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6 * data =
      (nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6 *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!nlink_parser_ros2_interfaces__msg__LinktrackNodeframe6__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
