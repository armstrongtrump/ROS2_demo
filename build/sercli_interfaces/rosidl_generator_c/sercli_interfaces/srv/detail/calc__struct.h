// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from sercli_interfaces:srv/Calc.idl
// generated code does not contain a copyright notice

#ifndef SERCLI_INTERFACES__SRV__DETAIL__CALC__STRUCT_H_
#define SERCLI_INTERFACES__SRV__DETAIL__CALC__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'op'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/Calc in the package sercli_interfaces.
typedef struct sercli_interfaces__srv__Calc_Request
{
  double a;
  double b;
  double c;
  rosidl_runtime_c__String op;
} sercli_interfaces__srv__Calc_Request;

// Struct for a sequence of sercli_interfaces__srv__Calc_Request.
typedef struct sercli_interfaces__srv__Calc_Request__Sequence
{
  sercli_interfaces__srv__Calc_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} sercli_interfaces__srv__Calc_Request__Sequence;


// Constants defined in the message

/// Struct defined in srv/Calc in the package sercli_interfaces.
typedef struct sercli_interfaces__srv__Calc_Response
{
  double result;
} sercli_interfaces__srv__Calc_Response;

// Struct for a sequence of sercli_interfaces__srv__Calc_Response.
typedef struct sercli_interfaces__srv__Calc_Response__Sequence
{
  sercli_interfaces__srv__Calc_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} sercli_interfaces__srv__Calc_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SERCLI_INTERFACES__SRV__DETAIL__CALC__STRUCT_H_
