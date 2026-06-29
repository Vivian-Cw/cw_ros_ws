// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from cw_pkg:msg/Student.idl
// generated code does not contain a copyright notice

#ifndef CW_PKG__MSG__DETAIL__STUDENT__STRUCT_HPP_
#define CW_PKG__MSG__DETAIL__STUDENT__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__cw_pkg__msg__Student __attribute__((deprecated))
#else
# define DEPRECATED__cw_pkg__msg__Student __declspec(deprecated)
#endif

namespace cw_pkg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Student_
{
  using Type = Student_<ContainerAllocator>;

  explicit Student_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->name = "";
      this->age = 0;
      this->score = 0.0f;
    }
  }

  explicit Student_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : name(_alloc),
    stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->name = "";
      this->age = 0;
      this->score = 0.0f;
    }
  }

  // field types and members
  using _name_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _name_type name;
  using _age_type =
    uint8_t;
  _age_type age;
  using _score_type =
    float;
  _score_type score;
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;

  // setters for named parameter idiom
  Type & set__name(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->name = _arg;
    return *this;
  }
  Type & set__age(
    const uint8_t & _arg)
  {
    this->age = _arg;
    return *this;
  }
  Type & set__score(
    const float & _arg)
  {
    this->score = _arg;
    return *this;
  }
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    cw_pkg::msg::Student_<ContainerAllocator> *;
  using ConstRawPtr =
    const cw_pkg::msg::Student_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<cw_pkg::msg::Student_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<cw_pkg::msg::Student_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      cw_pkg::msg::Student_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<cw_pkg::msg::Student_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      cw_pkg::msg::Student_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<cw_pkg::msg::Student_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<cw_pkg::msg::Student_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<cw_pkg::msg::Student_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__cw_pkg__msg__Student
    std::shared_ptr<cw_pkg::msg::Student_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__cw_pkg__msg__Student
    std::shared_ptr<cw_pkg::msg::Student_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Student_ & other) const
  {
    if (this->name != other.name) {
      return false;
    }
    if (this->age != other.age) {
      return false;
    }
    if (this->score != other.score) {
      return false;
    }
    if (this->stamp != other.stamp) {
      return false;
    }
    return true;
  }
  bool operator!=(const Student_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Student_

// alias to use template instance with default allocator
using Student =
  cw_pkg::msg::Student_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace cw_pkg

#endif  // CW_PKG__MSG__DETAIL__STUDENT__STRUCT_HPP_
