// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from sercli_interfaces:srv/Calc.idl
// generated code does not contain a copyright notice
#include "sercli_interfaces/srv/detail/calc__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

// Include directives for member types
// Member `op`
#include "rosidl_runtime_c/string_functions.h"

bool
sercli_interfaces__srv__Calc_Request__init(sercli_interfaces__srv__Calc_Request * msg)
{
  if (!msg) {
    return false;
  }
  // a
  // b
  // c
  // op
  if (!rosidl_runtime_c__String__init(&msg->op)) {
    sercli_interfaces__srv__Calc_Request__fini(msg);
    return false;
  }
  return true;
}

void
sercli_interfaces__srv__Calc_Request__fini(sercli_interfaces__srv__Calc_Request * msg)
{
  if (!msg) {
    return;
  }
  // a
  // b
  // c
  // op
  rosidl_runtime_c__String__fini(&msg->op);
}

bool
sercli_interfaces__srv__Calc_Request__are_equal(const sercli_interfaces__srv__Calc_Request * lhs, const sercli_interfaces__srv__Calc_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // a
  if (lhs->a != rhs->a) {
    return false;
  }
  // b
  if (lhs->b != rhs->b) {
    return false;
  }
  // c
  if (lhs->c != rhs->c) {
    return false;
  }
  // op
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->op), &(rhs->op)))
  {
    return false;
  }
  return true;
}

bool
sercli_interfaces__srv__Calc_Request__copy(
  const sercli_interfaces__srv__Calc_Request * input,
  sercli_interfaces__srv__Calc_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // a
  output->a = input->a;
  // b
  output->b = input->b;
  // c
  output->c = input->c;
  // op
  if (!rosidl_runtime_c__String__copy(
      &(input->op), &(output->op)))
  {
    return false;
  }
  return true;
}

sercli_interfaces__srv__Calc_Request *
sercli_interfaces__srv__Calc_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  sercli_interfaces__srv__Calc_Request * msg = (sercli_interfaces__srv__Calc_Request *)allocator.allocate(sizeof(sercli_interfaces__srv__Calc_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(sercli_interfaces__srv__Calc_Request));
  bool success = sercli_interfaces__srv__Calc_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
sercli_interfaces__srv__Calc_Request__destroy(sercli_interfaces__srv__Calc_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    sercli_interfaces__srv__Calc_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
sercli_interfaces__srv__Calc_Request__Sequence__init(sercli_interfaces__srv__Calc_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  sercli_interfaces__srv__Calc_Request * data = NULL;

  if (size) {
    data = (sercli_interfaces__srv__Calc_Request *)allocator.zero_allocate(size, sizeof(sercli_interfaces__srv__Calc_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = sercli_interfaces__srv__Calc_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        sercli_interfaces__srv__Calc_Request__fini(&data[i - 1]);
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
sercli_interfaces__srv__Calc_Request__Sequence__fini(sercli_interfaces__srv__Calc_Request__Sequence * array)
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
      sercli_interfaces__srv__Calc_Request__fini(&array->data[i]);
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

sercli_interfaces__srv__Calc_Request__Sequence *
sercli_interfaces__srv__Calc_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  sercli_interfaces__srv__Calc_Request__Sequence * array = (sercli_interfaces__srv__Calc_Request__Sequence *)allocator.allocate(sizeof(sercli_interfaces__srv__Calc_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = sercli_interfaces__srv__Calc_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
sercli_interfaces__srv__Calc_Request__Sequence__destroy(sercli_interfaces__srv__Calc_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    sercli_interfaces__srv__Calc_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
sercli_interfaces__srv__Calc_Request__Sequence__are_equal(const sercli_interfaces__srv__Calc_Request__Sequence * lhs, const sercli_interfaces__srv__Calc_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!sercli_interfaces__srv__Calc_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
sercli_interfaces__srv__Calc_Request__Sequence__copy(
  const sercli_interfaces__srv__Calc_Request__Sequence * input,
  sercli_interfaces__srv__Calc_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(sercli_interfaces__srv__Calc_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    sercli_interfaces__srv__Calc_Request * data =
      (sercli_interfaces__srv__Calc_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!sercli_interfaces__srv__Calc_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          sercli_interfaces__srv__Calc_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!sercli_interfaces__srv__Calc_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


bool
sercli_interfaces__srv__Calc_Response__init(sercli_interfaces__srv__Calc_Response * msg)
{
  if (!msg) {
    return false;
  }
  // result
  return true;
}

void
sercli_interfaces__srv__Calc_Response__fini(sercli_interfaces__srv__Calc_Response * msg)
{
  if (!msg) {
    return;
  }
  // result
}

bool
sercli_interfaces__srv__Calc_Response__are_equal(const sercli_interfaces__srv__Calc_Response * lhs, const sercli_interfaces__srv__Calc_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // result
  if (lhs->result != rhs->result) {
    return false;
  }
  return true;
}

bool
sercli_interfaces__srv__Calc_Response__copy(
  const sercli_interfaces__srv__Calc_Response * input,
  sercli_interfaces__srv__Calc_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // result
  output->result = input->result;
  return true;
}

sercli_interfaces__srv__Calc_Response *
sercli_interfaces__srv__Calc_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  sercli_interfaces__srv__Calc_Response * msg = (sercli_interfaces__srv__Calc_Response *)allocator.allocate(sizeof(sercli_interfaces__srv__Calc_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(sercli_interfaces__srv__Calc_Response));
  bool success = sercli_interfaces__srv__Calc_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
sercli_interfaces__srv__Calc_Response__destroy(sercli_interfaces__srv__Calc_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    sercli_interfaces__srv__Calc_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
sercli_interfaces__srv__Calc_Response__Sequence__init(sercli_interfaces__srv__Calc_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  sercli_interfaces__srv__Calc_Response * data = NULL;

  if (size) {
    data = (sercli_interfaces__srv__Calc_Response *)allocator.zero_allocate(size, sizeof(sercli_interfaces__srv__Calc_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = sercli_interfaces__srv__Calc_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        sercli_interfaces__srv__Calc_Response__fini(&data[i - 1]);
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
sercli_interfaces__srv__Calc_Response__Sequence__fini(sercli_interfaces__srv__Calc_Response__Sequence * array)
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
      sercli_interfaces__srv__Calc_Response__fini(&array->data[i]);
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

sercli_interfaces__srv__Calc_Response__Sequence *
sercli_interfaces__srv__Calc_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  sercli_interfaces__srv__Calc_Response__Sequence * array = (sercli_interfaces__srv__Calc_Response__Sequence *)allocator.allocate(sizeof(sercli_interfaces__srv__Calc_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = sercli_interfaces__srv__Calc_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
sercli_interfaces__srv__Calc_Response__Sequence__destroy(sercli_interfaces__srv__Calc_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    sercli_interfaces__srv__Calc_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
sercli_interfaces__srv__Calc_Response__Sequence__are_equal(const sercli_interfaces__srv__Calc_Response__Sequence * lhs, const sercli_interfaces__srv__Calc_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!sercli_interfaces__srv__Calc_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
sercli_interfaces__srv__Calc_Response__Sequence__copy(
  const sercli_interfaces__srv__Calc_Response__Sequence * input,
  sercli_interfaces__srv__Calc_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(sercli_interfaces__srv__Calc_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    sercli_interfaces__srv__Calc_Response * data =
      (sercli_interfaces__srv__Calc_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!sercli_interfaces__srv__Calc_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          sercli_interfaces__srv__Calc_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!sercli_interfaces__srv__Calc_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
