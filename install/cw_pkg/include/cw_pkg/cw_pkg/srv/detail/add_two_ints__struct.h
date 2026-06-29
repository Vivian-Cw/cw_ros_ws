// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from cw_pkg:srv/AddTwoInts.idl
// generated code does not contain a copyright notice

#ifndef CW_PKG__SRV__DETAIL__ADD_TWO_INTS__STRUCT_H_
#define CW_PKG__SRV__DETAIL__ADD_TWO_INTS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/AddTwoInts in the package cw_pkg.
typedef struct cw_pkg__srv__AddTwoInts_Request
{
  int64_t a;
  int64_t b;
} cw_pkg__srv__AddTwoInts_Request;

// Struct for a sequence of cw_pkg__srv__AddTwoInts_Request.
typedef struct cw_pkg__srv__AddTwoInts_Request__Sequence
{
  cw_pkg__srv__AddTwoInts_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} cw_pkg__srv__AddTwoInts_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'message'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/AddTwoInts in the package cw_pkg.
typedef struct cw_pkg__srv__AddTwoInts_Response
{
  int64_t sum;
  rosidl_runtime_c__String message;
} cw_pkg__srv__AddTwoInts_Response;

// Struct for a sequence of cw_pkg__srv__AddTwoInts_Response.
typedef struct cw_pkg__srv__AddTwoInts_Response__Sequence
{
  cw_pkg__srv__AddTwoInts_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} cw_pkg__srv__AddTwoInts_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CW_PKG__SRV__DETAIL__ADD_TWO_INTS__STRUCT_H_
