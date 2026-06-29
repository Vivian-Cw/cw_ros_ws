// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from cw_pkg:action/CountUntil.idl
// generated code does not contain a copyright notice

#ifndef CW_PKG__ACTION__DETAIL__COUNT_UNTIL__BUILDER_HPP_
#define CW_PKG__ACTION__DETAIL__COUNT_UNTIL__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "cw_pkg/action/detail/count_until__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace cw_pkg
{

namespace action
{

namespace builder
{

class Init_CountUntil_Goal_period
{
public:
  explicit Init_CountUntil_Goal_period(::cw_pkg::action::CountUntil_Goal & msg)
  : msg_(msg)
  {}
  ::cw_pkg::action::CountUntil_Goal period(::cw_pkg::action::CountUntil_Goal::_period_type arg)
  {
    msg_.period = std::move(arg);
    return std::move(msg_);
  }

private:
  ::cw_pkg::action::CountUntil_Goal msg_;
};

class Init_CountUntil_Goal_target
{
public:
  Init_CountUntil_Goal_target()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CountUntil_Goal_period target(::cw_pkg::action::CountUntil_Goal::_target_type arg)
  {
    msg_.target = std::move(arg);
    return Init_CountUntil_Goal_period(msg_);
  }

private:
  ::cw_pkg::action::CountUntil_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::cw_pkg::action::CountUntil_Goal>()
{
  return cw_pkg::action::builder::Init_CountUntil_Goal_target();
}

}  // namespace cw_pkg


namespace cw_pkg
{

namespace action
{

namespace builder
{

class Init_CountUntil_Result_total
{
public:
  explicit Init_CountUntil_Result_total(::cw_pkg::action::CountUntil_Result & msg)
  : msg_(msg)
  {}
  ::cw_pkg::action::CountUntil_Result total(::cw_pkg::action::CountUntil_Result::_total_type arg)
  {
    msg_.total = std::move(arg);
    return std::move(msg_);
  }

private:
  ::cw_pkg::action::CountUntil_Result msg_;
};

class Init_CountUntil_Result_success
{
public:
  Init_CountUntil_Result_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CountUntil_Result_total success(::cw_pkg::action::CountUntil_Result::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_CountUntil_Result_total(msg_);
  }

private:
  ::cw_pkg::action::CountUntil_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::cw_pkg::action::CountUntil_Result>()
{
  return cw_pkg::action::builder::Init_CountUntil_Result_success();
}

}  // namespace cw_pkg


namespace cw_pkg
{

namespace action
{

namespace builder
{

class Init_CountUntil_Feedback_progress
{
public:
  explicit Init_CountUntil_Feedback_progress(::cw_pkg::action::CountUntil_Feedback & msg)
  : msg_(msg)
  {}
  ::cw_pkg::action::CountUntil_Feedback progress(::cw_pkg::action::CountUntil_Feedback::_progress_type arg)
  {
    msg_.progress = std::move(arg);
    return std::move(msg_);
  }

private:
  ::cw_pkg::action::CountUntil_Feedback msg_;
};

class Init_CountUntil_Feedback_current
{
public:
  Init_CountUntil_Feedback_current()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CountUntil_Feedback_progress current(::cw_pkg::action::CountUntil_Feedback::_current_type arg)
  {
    msg_.current = std::move(arg);
    return Init_CountUntil_Feedback_progress(msg_);
  }

private:
  ::cw_pkg::action::CountUntil_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::cw_pkg::action::CountUntil_Feedback>()
{
  return cw_pkg::action::builder::Init_CountUntil_Feedback_current();
}

}  // namespace cw_pkg


namespace cw_pkg
{

namespace action
{

namespace builder
{

class Init_CountUntil_SendGoal_Request_goal
{
public:
  explicit Init_CountUntil_SendGoal_Request_goal(::cw_pkg::action::CountUntil_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::cw_pkg::action::CountUntil_SendGoal_Request goal(::cw_pkg::action::CountUntil_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::cw_pkg::action::CountUntil_SendGoal_Request msg_;
};

class Init_CountUntil_SendGoal_Request_goal_id
{
public:
  Init_CountUntil_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CountUntil_SendGoal_Request_goal goal_id(::cw_pkg::action::CountUntil_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_CountUntil_SendGoal_Request_goal(msg_);
  }

private:
  ::cw_pkg::action::CountUntil_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::cw_pkg::action::CountUntil_SendGoal_Request>()
{
  return cw_pkg::action::builder::Init_CountUntil_SendGoal_Request_goal_id();
}

}  // namespace cw_pkg


namespace cw_pkg
{

namespace action
{

namespace builder
{

class Init_CountUntil_SendGoal_Response_stamp
{
public:
  explicit Init_CountUntil_SendGoal_Response_stamp(::cw_pkg::action::CountUntil_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::cw_pkg::action::CountUntil_SendGoal_Response stamp(::cw_pkg::action::CountUntil_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::cw_pkg::action::CountUntil_SendGoal_Response msg_;
};

class Init_CountUntil_SendGoal_Response_accepted
{
public:
  Init_CountUntil_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CountUntil_SendGoal_Response_stamp accepted(::cw_pkg::action::CountUntil_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_CountUntil_SendGoal_Response_stamp(msg_);
  }

private:
  ::cw_pkg::action::CountUntil_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::cw_pkg::action::CountUntil_SendGoal_Response>()
{
  return cw_pkg::action::builder::Init_CountUntil_SendGoal_Response_accepted();
}

}  // namespace cw_pkg


namespace cw_pkg
{

namespace action
{

namespace builder
{

class Init_CountUntil_GetResult_Request_goal_id
{
public:
  Init_CountUntil_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::cw_pkg::action::CountUntil_GetResult_Request goal_id(::cw_pkg::action::CountUntil_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::cw_pkg::action::CountUntil_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::cw_pkg::action::CountUntil_GetResult_Request>()
{
  return cw_pkg::action::builder::Init_CountUntil_GetResult_Request_goal_id();
}

}  // namespace cw_pkg


namespace cw_pkg
{

namespace action
{

namespace builder
{

class Init_CountUntil_GetResult_Response_result
{
public:
  explicit Init_CountUntil_GetResult_Response_result(::cw_pkg::action::CountUntil_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::cw_pkg::action::CountUntil_GetResult_Response result(::cw_pkg::action::CountUntil_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::cw_pkg::action::CountUntil_GetResult_Response msg_;
};

class Init_CountUntil_GetResult_Response_status
{
public:
  Init_CountUntil_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CountUntil_GetResult_Response_result status(::cw_pkg::action::CountUntil_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_CountUntil_GetResult_Response_result(msg_);
  }

private:
  ::cw_pkg::action::CountUntil_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::cw_pkg::action::CountUntil_GetResult_Response>()
{
  return cw_pkg::action::builder::Init_CountUntil_GetResult_Response_status();
}

}  // namespace cw_pkg


namespace cw_pkg
{

namespace action
{

namespace builder
{

class Init_CountUntil_FeedbackMessage_feedback
{
public:
  explicit Init_CountUntil_FeedbackMessage_feedback(::cw_pkg::action::CountUntil_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::cw_pkg::action::CountUntil_FeedbackMessage feedback(::cw_pkg::action::CountUntil_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::cw_pkg::action::CountUntil_FeedbackMessage msg_;
};

class Init_CountUntil_FeedbackMessage_goal_id
{
public:
  Init_CountUntil_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CountUntil_FeedbackMessage_feedback goal_id(::cw_pkg::action::CountUntil_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_CountUntil_FeedbackMessage_feedback(msg_);
  }

private:
  ::cw_pkg::action::CountUntil_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::cw_pkg::action::CountUntil_FeedbackMessage>()
{
  return cw_pkg::action::builder::Init_CountUntil_FeedbackMessage_goal_id();
}

}  // namespace cw_pkg

#endif  // CW_PKG__ACTION__DETAIL__COUNT_UNTIL__BUILDER_HPP_
