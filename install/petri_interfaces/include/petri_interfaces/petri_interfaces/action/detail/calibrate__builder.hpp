// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from petri_interfaces:action/Calibrate.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "petri_interfaces/action/calibrate.hpp"


#ifndef PETRI_INTERFACES__ACTION__DETAIL__CALIBRATE__BUILDER_HPP_
#define PETRI_INTERFACES__ACTION__DETAIL__CALIBRATE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "petri_interfaces/action/detail/calibrate__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace petri_interfaces
{

namespace action
{

namespace builder
{

class Init_Calibrate_Goal_calibrate_z
{
public:
  explicit Init_Calibrate_Goal_calibrate_z(::petri_interfaces::action::Calibrate_Goal & msg)
  : msg_(msg)
  {}
  ::petri_interfaces::action::Calibrate_Goal calibrate_z(::petri_interfaces::action::Calibrate_Goal::_calibrate_z_type arg)
  {
    msg_.calibrate_z = std::move(arg);
    return std::move(msg_);
  }

private:
  ::petri_interfaces::action::Calibrate_Goal msg_;
};

class Init_Calibrate_Goal_calibrate_xy
{
public:
  explicit Init_Calibrate_Goal_calibrate_xy(::petri_interfaces::action::Calibrate_Goal & msg)
  : msg_(msg)
  {}
  Init_Calibrate_Goal_calibrate_z calibrate_xy(::petri_interfaces::action::Calibrate_Goal::_calibrate_xy_type arg)
  {
    msg_.calibrate_xy = std::move(arg);
    return Init_Calibrate_Goal_calibrate_z(msg_);
  }

private:
  ::petri_interfaces::action::Calibrate_Goal msg_;
};

class Init_Calibrate_Goal_calibrate_laser
{
public:
  Init_Calibrate_Goal_calibrate_laser()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Calibrate_Goal_calibrate_xy calibrate_laser(::petri_interfaces::action::Calibrate_Goal::_calibrate_laser_type arg)
  {
    msg_.calibrate_laser = std::move(arg);
    return Init_Calibrate_Goal_calibrate_xy(msg_);
  }

private:
  ::petri_interfaces::action::Calibrate_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::petri_interfaces::action::Calibrate_Goal>()
{
  return petri_interfaces::action::builder::Init_Calibrate_Goal_calibrate_laser();
}

}  // namespace petri_interfaces


namespace petri_interfaces
{

namespace action
{

namespace builder
{

class Init_Calibrate_Result_z_reference_mm
{
public:
  explicit Init_Calibrate_Result_z_reference_mm(::petri_interfaces::action::Calibrate_Result & msg)
  : msg_(msg)
  {}
  ::petri_interfaces::action::Calibrate_Result z_reference_mm(::petri_interfaces::action::Calibrate_Result::_z_reference_mm_type arg)
  {
    msg_.z_reference_mm = std::move(arg);
    return std::move(msg_);
  }

private:
  ::petri_interfaces::action::Calibrate_Result msg_;
};

class Init_Calibrate_Result_laser_offset_mm
{
public:
  explicit Init_Calibrate_Result_laser_offset_mm(::petri_interfaces::action::Calibrate_Result & msg)
  : msg_(msg)
  {}
  Init_Calibrate_Result_z_reference_mm laser_offset_mm(::petri_interfaces::action::Calibrate_Result::_laser_offset_mm_type arg)
  {
    msg_.laser_offset_mm = std::move(arg);
    return Init_Calibrate_Result_z_reference_mm(msg_);
  }

private:
  ::petri_interfaces::action::Calibrate_Result msg_;
};

class Init_Calibrate_Result_message
{
public:
  explicit Init_Calibrate_Result_message(::petri_interfaces::action::Calibrate_Result & msg)
  : msg_(msg)
  {}
  Init_Calibrate_Result_laser_offset_mm message(::petri_interfaces::action::Calibrate_Result::_message_type arg)
  {
    msg_.message = std::move(arg);
    return Init_Calibrate_Result_laser_offset_mm(msg_);
  }

private:
  ::petri_interfaces::action::Calibrate_Result msg_;
};

class Init_Calibrate_Result_success
{
public:
  Init_Calibrate_Result_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Calibrate_Result_message success(::petri_interfaces::action::Calibrate_Result::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_Calibrate_Result_message(msg_);
  }

private:
  ::petri_interfaces::action::Calibrate_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::petri_interfaces::action::Calibrate_Result>()
{
  return petri_interfaces::action::builder::Init_Calibrate_Result_success();
}

}  // namespace petri_interfaces


namespace petri_interfaces
{

namespace action
{

namespace builder
{

class Init_Calibrate_Feedback_progress
{
public:
  explicit Init_Calibrate_Feedback_progress(::petri_interfaces::action::Calibrate_Feedback & msg)
  : msg_(msg)
  {}
  ::petri_interfaces::action::Calibrate_Feedback progress(::petri_interfaces::action::Calibrate_Feedback::_progress_type arg)
  {
    msg_.progress = std::move(arg);
    return std::move(msg_);
  }

private:
  ::petri_interfaces::action::Calibrate_Feedback msg_;
};

class Init_Calibrate_Feedback_phase
{
public:
  Init_Calibrate_Feedback_phase()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Calibrate_Feedback_progress phase(::petri_interfaces::action::Calibrate_Feedback::_phase_type arg)
  {
    msg_.phase = std::move(arg);
    return Init_Calibrate_Feedback_progress(msg_);
  }

private:
  ::petri_interfaces::action::Calibrate_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::petri_interfaces::action::Calibrate_Feedback>()
{
  return petri_interfaces::action::builder::Init_Calibrate_Feedback_phase();
}

}  // namespace petri_interfaces


namespace petri_interfaces
{

namespace action
{

namespace builder
{

class Init_Calibrate_SendGoal_Request_goal
{
public:
  explicit Init_Calibrate_SendGoal_Request_goal(::petri_interfaces::action::Calibrate_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::petri_interfaces::action::Calibrate_SendGoal_Request goal(::petri_interfaces::action::Calibrate_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::petri_interfaces::action::Calibrate_SendGoal_Request msg_;
};

class Init_Calibrate_SendGoal_Request_goal_id
{
public:
  Init_Calibrate_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Calibrate_SendGoal_Request_goal goal_id(::petri_interfaces::action::Calibrate_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_Calibrate_SendGoal_Request_goal(msg_);
  }

private:
  ::petri_interfaces::action::Calibrate_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::petri_interfaces::action::Calibrate_SendGoal_Request>()
{
  return petri_interfaces::action::builder::Init_Calibrate_SendGoal_Request_goal_id();
}

}  // namespace petri_interfaces


namespace petri_interfaces
{

namespace action
{

namespace builder
{

class Init_Calibrate_SendGoal_Response_stamp
{
public:
  explicit Init_Calibrate_SendGoal_Response_stamp(::petri_interfaces::action::Calibrate_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::petri_interfaces::action::Calibrate_SendGoal_Response stamp(::petri_interfaces::action::Calibrate_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::petri_interfaces::action::Calibrate_SendGoal_Response msg_;
};

class Init_Calibrate_SendGoal_Response_accepted
{
public:
  Init_Calibrate_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Calibrate_SendGoal_Response_stamp accepted(::petri_interfaces::action::Calibrate_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_Calibrate_SendGoal_Response_stamp(msg_);
  }

private:
  ::petri_interfaces::action::Calibrate_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::petri_interfaces::action::Calibrate_SendGoal_Response>()
{
  return petri_interfaces::action::builder::Init_Calibrate_SendGoal_Response_accepted();
}

}  // namespace petri_interfaces


namespace petri_interfaces
{

namespace action
{

namespace builder
{

class Init_Calibrate_SendGoal_Event_response
{
public:
  explicit Init_Calibrate_SendGoal_Event_response(::petri_interfaces::action::Calibrate_SendGoal_Event & msg)
  : msg_(msg)
  {}
  ::petri_interfaces::action::Calibrate_SendGoal_Event response(::petri_interfaces::action::Calibrate_SendGoal_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::petri_interfaces::action::Calibrate_SendGoal_Event msg_;
};

class Init_Calibrate_SendGoal_Event_request
{
public:
  explicit Init_Calibrate_SendGoal_Event_request(::petri_interfaces::action::Calibrate_SendGoal_Event & msg)
  : msg_(msg)
  {}
  Init_Calibrate_SendGoal_Event_response request(::petri_interfaces::action::Calibrate_SendGoal_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_Calibrate_SendGoal_Event_response(msg_);
  }

private:
  ::petri_interfaces::action::Calibrate_SendGoal_Event msg_;
};

class Init_Calibrate_SendGoal_Event_info
{
public:
  Init_Calibrate_SendGoal_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Calibrate_SendGoal_Event_request info(::petri_interfaces::action::Calibrate_SendGoal_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_Calibrate_SendGoal_Event_request(msg_);
  }

private:
  ::petri_interfaces::action::Calibrate_SendGoal_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::petri_interfaces::action::Calibrate_SendGoal_Event>()
{
  return petri_interfaces::action::builder::Init_Calibrate_SendGoal_Event_info();
}

}  // namespace petri_interfaces


namespace petri_interfaces
{

namespace action
{

namespace builder
{

class Init_Calibrate_GetResult_Request_goal_id
{
public:
  Init_Calibrate_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::petri_interfaces::action::Calibrate_GetResult_Request goal_id(::petri_interfaces::action::Calibrate_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::petri_interfaces::action::Calibrate_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::petri_interfaces::action::Calibrate_GetResult_Request>()
{
  return petri_interfaces::action::builder::Init_Calibrate_GetResult_Request_goal_id();
}

}  // namespace petri_interfaces


namespace petri_interfaces
{

namespace action
{

namespace builder
{

class Init_Calibrate_GetResult_Response_result
{
public:
  explicit Init_Calibrate_GetResult_Response_result(::petri_interfaces::action::Calibrate_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::petri_interfaces::action::Calibrate_GetResult_Response result(::petri_interfaces::action::Calibrate_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::petri_interfaces::action::Calibrate_GetResult_Response msg_;
};

class Init_Calibrate_GetResult_Response_status
{
public:
  Init_Calibrate_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Calibrate_GetResult_Response_result status(::petri_interfaces::action::Calibrate_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_Calibrate_GetResult_Response_result(msg_);
  }

private:
  ::petri_interfaces::action::Calibrate_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::petri_interfaces::action::Calibrate_GetResult_Response>()
{
  return petri_interfaces::action::builder::Init_Calibrate_GetResult_Response_status();
}

}  // namespace petri_interfaces


namespace petri_interfaces
{

namespace action
{

namespace builder
{

class Init_Calibrate_GetResult_Event_response
{
public:
  explicit Init_Calibrate_GetResult_Event_response(::petri_interfaces::action::Calibrate_GetResult_Event & msg)
  : msg_(msg)
  {}
  ::petri_interfaces::action::Calibrate_GetResult_Event response(::petri_interfaces::action::Calibrate_GetResult_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::petri_interfaces::action::Calibrate_GetResult_Event msg_;
};

class Init_Calibrate_GetResult_Event_request
{
public:
  explicit Init_Calibrate_GetResult_Event_request(::petri_interfaces::action::Calibrate_GetResult_Event & msg)
  : msg_(msg)
  {}
  Init_Calibrate_GetResult_Event_response request(::petri_interfaces::action::Calibrate_GetResult_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_Calibrate_GetResult_Event_response(msg_);
  }

private:
  ::petri_interfaces::action::Calibrate_GetResult_Event msg_;
};

class Init_Calibrate_GetResult_Event_info
{
public:
  Init_Calibrate_GetResult_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Calibrate_GetResult_Event_request info(::petri_interfaces::action::Calibrate_GetResult_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_Calibrate_GetResult_Event_request(msg_);
  }

private:
  ::petri_interfaces::action::Calibrate_GetResult_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::petri_interfaces::action::Calibrate_GetResult_Event>()
{
  return petri_interfaces::action::builder::Init_Calibrate_GetResult_Event_info();
}

}  // namespace petri_interfaces


namespace petri_interfaces
{

namespace action
{

namespace builder
{

class Init_Calibrate_FeedbackMessage_feedback
{
public:
  explicit Init_Calibrate_FeedbackMessage_feedback(::petri_interfaces::action::Calibrate_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::petri_interfaces::action::Calibrate_FeedbackMessage feedback(::petri_interfaces::action::Calibrate_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::petri_interfaces::action::Calibrate_FeedbackMessage msg_;
};

class Init_Calibrate_FeedbackMessage_goal_id
{
public:
  Init_Calibrate_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Calibrate_FeedbackMessage_feedback goal_id(::petri_interfaces::action::Calibrate_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_Calibrate_FeedbackMessage_feedback(msg_);
  }

private:
  ::petri_interfaces::action::Calibrate_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::petri_interfaces::action::Calibrate_FeedbackMessage>()
{
  return petri_interfaces::action::builder::Init_Calibrate_FeedbackMessage_goal_id();
}

}  // namespace petri_interfaces

#endif  // PETRI_INTERFACES__ACTION__DETAIL__CALIBRATE__BUILDER_HPP_
