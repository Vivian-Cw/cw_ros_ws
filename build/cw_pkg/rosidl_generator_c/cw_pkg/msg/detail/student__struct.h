// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from cw_pkg:msg/Student.idl
// generated code does not contain a copyright notice

#ifndef CW_PKG__MSG__DETAIL__STUDENT__STRUCT_H_
#define CW_PKG__MSG__DETAIL__STUDENT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'name'
#include "rosidl_runtime_c/string.h"
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in msg/Student in the package cw_pkg.
typedef struct cw_pkg__msg__Student
{
  rosidl_runtime_c__String name;
  uint8_t age;
  float score;
  builtin_interfaces__msg__Time stamp;
} cw_pkg__msg__Student;

// Struct for a sequence of cw_pkg__msg__Student.
typedef struct cw_pkg__msg__Student__Sequence
{
  cw_pkg__msg__Student * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} cw_pkg__msg__Student__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CW_PKG__MSG__DETAIL__STUDENT__STRUCT_H_
