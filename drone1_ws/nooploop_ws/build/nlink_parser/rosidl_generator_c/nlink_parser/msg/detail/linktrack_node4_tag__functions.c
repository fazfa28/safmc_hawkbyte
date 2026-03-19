// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from nlink_parser:msg/LinktrackNode4Tag.idl
// generated code does not contain a copyright notice
#include "nlink_parser/msg/detail/linktrack_node4_tag__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `anchors`
#include "nlink_parser/msg/detail/linktrack_node4_anchor__functions.h"

bool
nlink_parser__msg__LinktrackNode4Tag__init(nlink_parser__msg__LinktrackNode4Tag * msg)
{
  if (!msg) {
    return false;
  }
  // id
  // voltage
  // anchors
  if (!nlink_parser__msg__LinktrackNode4Anchor__Sequence__init(&msg->anchors, 0)) {
    nlink_parser__msg__LinktrackNode4Tag__fini(msg);
    return false;
  }
  return true;
}

void
nlink_parser__msg__LinktrackNode4Tag__fini(nlink_parser__msg__LinktrackNode4Tag * msg)
{
  if (!msg) {
    return;
  }
  // id
  // voltage
  // anchors
  nlink_parser__msg__LinktrackNode4Anchor__Sequence__fini(&msg->anchors);
}

bool
nlink_parser__msg__LinktrackNode4Tag__are_equal(const nlink_parser__msg__LinktrackNode4Tag * lhs, const nlink_parser__msg__LinktrackNode4Tag * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // id
  if (lhs->id != rhs->id) {
    return false;
  }
  // voltage
  if (lhs->voltage != rhs->voltage) {
    return false;
  }
  // anchors
  if (!nlink_parser__msg__LinktrackNode4Anchor__Sequence__are_equal(
      &(lhs->anchors), &(rhs->anchors)))
  {
    return false;
  }
  return true;
}

bool
nlink_parser__msg__LinktrackNode4Tag__copy(
  const nlink_parser__msg__LinktrackNode4Tag * input,
  nlink_parser__msg__LinktrackNode4Tag * output)
{
  if (!input || !output) {
    return false;
  }
  // id
  output->id = input->id;
  // voltage
  output->voltage = input->voltage;
  // anchors
  if (!nlink_parser__msg__LinktrackNode4Anchor__Sequence__copy(
      &(input->anchors), &(output->anchors)))
  {
    return false;
  }
  return true;
}

nlink_parser__msg__LinktrackNode4Tag *
nlink_parser__msg__LinktrackNode4Tag__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  nlink_parser__msg__LinktrackNode4Tag * msg = (nlink_parser__msg__LinktrackNode4Tag *)allocator.allocate(sizeof(nlink_parser__msg__LinktrackNode4Tag), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(nlink_parser__msg__LinktrackNode4Tag));
  bool success = nlink_parser__msg__LinktrackNode4Tag__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
nlink_parser__msg__LinktrackNode4Tag__destroy(nlink_parser__msg__LinktrackNode4Tag * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    nlink_parser__msg__LinktrackNode4Tag__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
nlink_parser__msg__LinktrackNode4Tag__Sequence__init(nlink_parser__msg__LinktrackNode4Tag__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  nlink_parser__msg__LinktrackNode4Tag * data = NULL;

  if (size) {
    data = (nlink_parser__msg__LinktrackNode4Tag *)allocator.zero_allocate(size, sizeof(nlink_parser__msg__LinktrackNode4Tag), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = nlink_parser__msg__LinktrackNode4Tag__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        nlink_parser__msg__LinktrackNode4Tag__fini(&data[i - 1]);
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
nlink_parser__msg__LinktrackNode4Tag__Sequence__fini(nlink_parser__msg__LinktrackNode4Tag__Sequence * array)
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
      nlink_parser__msg__LinktrackNode4Tag__fini(&array->data[i]);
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

nlink_parser__msg__LinktrackNode4Tag__Sequence *
nlink_parser__msg__LinktrackNode4Tag__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  nlink_parser__msg__LinktrackNode4Tag__Sequence * array = (nlink_parser__msg__LinktrackNode4Tag__Sequence *)allocator.allocate(sizeof(nlink_parser__msg__LinktrackNode4Tag__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = nlink_parser__msg__LinktrackNode4Tag__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
nlink_parser__msg__LinktrackNode4Tag__Sequence__destroy(nlink_parser__msg__LinktrackNode4Tag__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    nlink_parser__msg__LinktrackNode4Tag__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
nlink_parser__msg__LinktrackNode4Tag__Sequence__are_equal(const nlink_parser__msg__LinktrackNode4Tag__Sequence * lhs, const nlink_parser__msg__LinktrackNode4Tag__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!nlink_parser__msg__LinktrackNode4Tag__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
nlink_parser__msg__LinktrackNode4Tag__Sequence__copy(
  const nlink_parser__msg__LinktrackNode4Tag__Sequence * input,
  nlink_parser__msg__LinktrackNode4Tag__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(nlink_parser__msg__LinktrackNode4Tag);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    nlink_parser__msg__LinktrackNode4Tag * data =
      (nlink_parser__msg__LinktrackNode4Tag *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!nlink_parser__msg__LinktrackNode4Tag__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          nlink_parser__msg__LinktrackNode4Tag__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!nlink_parser__msg__LinktrackNode4Tag__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
