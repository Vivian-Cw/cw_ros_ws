// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from cw_pkg:msg/Student.idl
// generated code does not contain a copyright notice

#ifndef CW_PKG__MSG__DETAIL__STUDENT__BUILDER_HPP_
#define CW_PKG__MSG__DETAIL__STUDENT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "cw_pkg/msg/detail/student__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace cw_pkg
{

namespace msg
{

namespace builder
{

class Init_Student_stamp
{
public:
  explicit Init_Student_stamp(::cw_pkg::msg::Student & msg)
  : msg_(msg)
  {}
  ::cw_pkg::msg::Student stamp(::cw_pkg::msg::Student::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::cw_pkg::msg::Student msg_;
};

class Init_Student_score
{
public:
  explicit Init_Student_score(::cw_pkg::msg::Student & msg)
  : msg_(msg)
  {}
  Init_Student_stamp score(::cw_pkg::msg::Student::_score_type arg)
  {
    msg_.score = std::move(arg);
    return Init_Student_stamp(msg_);
  }

private:
  ::cw_pkg::msg::Student msg_;
};

class Init_Student_age
{
public:
  explicit Init_Student_age(::cw_pkg::msg::Student & msg)
  : msg_(msg)
  {}
  Init_Student_score age(::cw_pkg::msg::Student::_age_type arg)
  {
    msg_.age = std::move(arg);
    return Init_Student_score(msg_);
  }

private:
  ::cw_pkg::msg::Student msg_;
};

class Init_Student_name
{
public:
  Init_Student_name()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Student_age name(::cw_pkg::msg::Student::_name_type arg)
  {
    msg_.name = std::move(arg);
    return Init_Student_age(msg_);
  }

private:
  ::cw_pkg::msg::Student msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::cw_pkg::msg::Student>()
{
  return cw_pkg::msg::builder::Init_Student_name();
}

}  // namespace cw_pkg

#endif  // CW_PKG__MSG__DETAIL__STUDENT__BUILDER_HPP_
