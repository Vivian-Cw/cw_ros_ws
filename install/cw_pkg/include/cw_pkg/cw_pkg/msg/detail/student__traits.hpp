// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from cw_pkg:msg/Student.idl
// generated code does not contain a copyright notice

#ifndef CW_PKG__MSG__DETAIL__STUDENT__TRAITS_HPP_
#define CW_PKG__MSG__DETAIL__STUDENT__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "cw_pkg/msg/detail/student__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"

namespace cw_pkg
{

namespace msg
{

inline void to_flow_style_yaml(
  const Student & msg,
  std::ostream & out)
{
  out << "{";
  // member: name
  {
    out << "name: ";
    rosidl_generator_traits::value_to_yaml(msg.name, out);
    out << ", ";
  }

  // member: age
  {
    out << "age: ";
    rosidl_generator_traits::value_to_yaml(msg.age, out);
    out << ", ";
  }

  // member: score
  {
    out << "score: ";
    rosidl_generator_traits::value_to_yaml(msg.score, out);
    out << ", ";
  }

  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Student & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: name
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "name: ";
    rosidl_generator_traits::value_to_yaml(msg.name, out);
    out << "\n";
  }

  // member: age
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "age: ";
    rosidl_generator_traits::value_to_yaml(msg.age, out);
    out << "\n";
  }

  // member: score
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "score: ";
    rosidl_generator_traits::value_to_yaml(msg.score, out);
    out << "\n";
  }

  // member: stamp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "stamp:\n";
    to_block_style_yaml(msg.stamp, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Student & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace cw_pkg

namespace rosidl_generator_traits
{

[[deprecated("use cw_pkg::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const cw_pkg::msg::Student & msg,
  std::ostream & out, size_t indentation = 0)
{
  cw_pkg::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use cw_pkg::msg::to_yaml() instead")]]
inline std::string to_yaml(const cw_pkg::msg::Student & msg)
{
  return cw_pkg::msg::to_yaml(msg);
}

template<>
inline const char * data_type<cw_pkg::msg::Student>()
{
  return "cw_pkg::msg::Student";
}

template<>
inline const char * name<cw_pkg::msg::Student>()
{
  return "cw_pkg/msg/Student";
}

template<>
struct has_fixed_size<cw_pkg::msg::Student>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<cw_pkg::msg::Student>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<cw_pkg::msg::Student>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // CW_PKG__MSG__DETAIL__STUDENT__TRAITS_HPP_
