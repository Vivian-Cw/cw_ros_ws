// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from cw_pkg:srv/AddTwoInts.idl
// generated code does not contain a copyright notice

#ifndef CW_PKG__SRV__DETAIL__ADD_TWO_INTS__BUILDER_HPP_
#define CW_PKG__SRV__DETAIL__ADD_TWO_INTS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "cw_pkg/srv/detail/add_two_ints__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace cw_pkg
{

namespace srv
{

namespace builder
{

class Init_AddTwoInts_Request_b
{
public:
  explicit Init_AddTwoInts_Request_b(::cw_pkg::srv::AddTwoInts_Request & msg)
  : msg_(msg)
  {}
  ::cw_pkg::srv::AddTwoInts_Request b(::cw_pkg::srv::AddTwoInts_Request::_b_type arg)
  {
    msg_.b = std::move(arg);
    return std::move(msg_);
  }

private:
  ::cw_pkg::srv::AddTwoInts_Request msg_;
};

class Init_AddTwoInts_Request_a
{
public:
  Init_AddTwoInts_Request_a()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_AddTwoInts_Request_b a(::cw_pkg::srv::AddTwoInts_Request::_a_type arg)
  {
    msg_.a = std::move(arg);
    return Init_AddTwoInts_Request_b(msg_);
  }

private:
  ::cw_pkg::srv::AddTwoInts_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::cw_pkg::srv::AddTwoInts_Request>()
{
  return cw_pkg::srv::builder::Init_AddTwoInts_Request_a();
}

}  // namespace cw_pkg


namespace cw_pkg
{

namespace srv
{

namespace builder
{

class Init_AddTwoInts_Response_message
{
public:
  explicit Init_AddTwoInts_Response_message(::cw_pkg::srv::AddTwoInts_Response & msg)
  : msg_(msg)
  {}
  ::cw_pkg::srv::AddTwoInts_Response message(::cw_pkg::srv::AddTwoInts_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::cw_pkg::srv::AddTwoInts_Response msg_;
};

class Init_AddTwoInts_Response_sum
{
public:
  Init_AddTwoInts_Response_sum()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_AddTwoInts_Response_message sum(::cw_pkg::srv::AddTwoInts_Response::_sum_type arg)
  {
    msg_.sum = std::move(arg);
    return Init_AddTwoInts_Response_message(msg_);
  }

private:
  ::cw_pkg::srv::AddTwoInts_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::cw_pkg::srv::AddTwoInts_Response>()
{
  return cw_pkg::srv::builder::Init_AddTwoInts_Response_sum();
}

}  // namespace cw_pkg

#endif  // CW_PKG__SRV__DETAIL__ADD_TWO_INTS__BUILDER_HPP_
