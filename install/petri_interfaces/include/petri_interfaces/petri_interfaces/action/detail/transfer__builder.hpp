// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from petri_interfaces:action/Transfer.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "petri_interfaces/action/transfer.hpp"


#ifndef PETRI_INTERFACES__ACTION__DETAIL__TRANSFER__BUILDER_HPP_
#define PETRI_INTERFACES__ACTION__DETAIL__TRANSFER__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "petri_interfaces/action/detail/transfer__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace petri_interfaces
{

namespace action
{

namespace builder
{

class Init_Transfer_Goal_callus_y_mm
{
public:
  explicit Init_Transfer_Goal_callus_y_mm(::petri_interfaces::action::Transfer_Goal & msg)
  : msg_(msg)
  {}
  ::petri_interfaces::action::Transfer_Goal callus_y_mm(::petri_interfaces::action::Transfer_Goal::_callus_y_mm_type arg)
  {
    msg_.callus_y_mm = std::move(arg);
    return std::move(msg_);
  }

private:
  ::petri_interfaces::action::Transfer_Goal msg_;
};

class Init_Transfer_Goal_callus_x_mm
{
public:
  explicit Init_Transfer_Goal_callus_x_mm(::petri_interfaces::action::Transfer_Goal & msg)
  : msg_(msg)
  {}
  Init_Transfer_Goal_callus_y_mm callus_x_mm(::petri_interfaces::action::Transfer_Goal::_callus_x_mm_type arg)
  {
    msg_.callus_x_mm = std::move(arg);
    return Init_Transfer_Goal_callus_y_mm(msg_);
  }

private:
  ::petri_interfaces::action::Transfer_Goal msg_;
};

class Init_Transfer_Goal_auto_detect
{
public:
  explicit Init_Transfer_Goal_auto_detect(::petri_interfaces::action::Transfer_Goal & msg)
  : msg_(msg)
  {}
  Init_Transfer_Goal_callus_x_mm auto_detect(::petri_interfaces::action::Transfer_Goal::_auto_detect_type arg)
  {
    msg_.auto_detect = std::move(arg);
    return Init_Transfer_Goal_callus_x_mm(msg_);
  }

private:
  ::petri_interfaces::action::Transfer_Goal msg_;
};

class Init_Transfer_Goal_count
{
public:
  explicit Init_Transfer_Goal_count(::petri_interfaces::action::Transfer_Goal & msg)
  : msg_(msg)
  {}
  Init_Transfer_Goal_auto_detect count(::petri_interfaces::action::Transfer_Goal::_count_type arg)
  {
    msg_.count = std::move(arg);
    return Init_Transfer_Goal_auto_detect(msg_);
  }

private:
  ::petri_interfaces::action::Transfer_Goal msg_;
};

class Init_Transfer_Goal_dst_y_mm
{
public:
  explicit Init_Transfer_Goal_dst_y_mm(::petri_interfaces::action::Transfer_Goal & msg)
  : msg_(msg)
  {}
  Init_Transfer_Goal_count dst_y_mm(::petri_interfaces::action::Transfer_Goal::_dst_y_mm_type arg)
  {
    msg_.dst_y_mm = std::move(arg);
    return Init_Transfer_Goal_count(msg_);
  }

private:
  ::petri_interfaces::action::Transfer_Goal msg_;
};

class Init_Transfer_Goal_dst_x_mm
{
public:
  explicit Init_Transfer_Goal_dst_x_mm(::petri_interfaces::action::Transfer_Goal & msg)
  : msg_(msg)
  {}
  Init_Transfer_Goal_dst_y_mm dst_x_mm(::petri_interfaces::action::Transfer_Goal::_dst_x_mm_type arg)
  {
    msg_.dst_x_mm = std::move(arg);
    return Init_Transfer_Goal_dst_y_mm(msg_);
  }

private:
  ::petri_interfaces::action::Transfer_Goal msg_;
};

class Init_Transfer_Goal_src_y_mm
{
public:
  explicit Init_Transfer_Goal_src_y_mm(::petri_interfaces::action::Transfer_Goal & msg)
  : msg_(msg)
  {}
  Init_Transfer_Goal_dst_x_mm src_y_mm(::petri_interfaces::action::Transfer_Goal::_src_y_mm_type arg)
  {
    msg_.src_y_mm = std::move(arg);
    return Init_Transfer_Goal_dst_x_mm(msg_);
  }

private:
  ::petri_interfaces::action::Transfer_Goal msg_;
};

class Init_Transfer_Goal_src_x_mm
{
public:
  Init_Transfer_Goal_src_x_mm()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Transfer_Goal_src_y_mm src_x_mm(::petri_interfaces::action::Transfer_Goal::_src_x_mm_type arg)
  {
    msg_.src_x_mm = std::move(arg);
    return Init_Transfer_Goal_src_y_mm(msg_);
  }

private:
  ::petri_interfaces::action::Transfer_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::petri_interfaces::action::Transfer_Goal>()
{
  return petri_interfaces::action::builder::Init_Transfer_Goal_src_x_mm();
}

}  // namespace petri_interfaces


namespace petri_interfaces
{

namespace action
{

namespace builder
{

class Init_Transfer_Result_scan_result
{
public:
  explicit Init_Transfer_Result_scan_result(::petri_interfaces::action::Transfer_Result & msg)
  : msg_(msg)
  {}
  ::petri_interfaces::action::Transfer_Result scan_result(::petri_interfaces::action::Transfer_Result::_scan_result_type arg)
  {
    msg_.scan_result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::petri_interfaces::action::Transfer_Result msg_;
};

class Init_Transfer_Result_transferred
{
public:
  explicit Init_Transfer_Result_transferred(::petri_interfaces::action::Transfer_Result & msg)
  : msg_(msg)
  {}
  Init_Transfer_Result_scan_result transferred(::petri_interfaces::action::Transfer_Result::_transferred_type arg)
  {
    msg_.transferred = std::move(arg);
    return Init_Transfer_Result_scan_result(msg_);
  }

private:
  ::petri_interfaces::action::Transfer_Result msg_;
};

class Init_Transfer_Result_message
{
public:
  explicit Init_Transfer_Result_message(::petri_interfaces::action::Transfer_Result & msg)
  : msg_(msg)
  {}
  Init_Transfer_Result_transferred message(::petri_interfaces::action::Transfer_Result::_message_type arg)
  {
    msg_.message = std::move(arg);
    return Init_Transfer_Result_transferred(msg_);
  }

private:
  ::petri_interfaces::action::Transfer_Result msg_;
};

class Init_Transfer_Result_success
{
public:
  Init_Transfer_Result_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Transfer_Result_message success(::petri_interfaces::action::Transfer_Result::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_Transfer_Result_message(msg_);
  }

private:
  ::petri_interfaces::action::Transfer_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::petri_interfaces::action::Transfer_Result>()
{
  return petri_interfaces::action::builder::Init_Transfer_Result_success();
}

}  // namespace petri_interfaces


namespace petri_interfaces
{

namespace action
{

namespace builder
{

class Init_Transfer_Feedback_status_detail
{
public:
  explicit Init_Transfer_Feedback_status_detail(::petri_interfaces::action::Transfer_Feedback & msg)
  : msg_(msg)
  {}
  ::petri_interfaces::action::Transfer_Feedback status_detail(::petri_interfaces::action::Transfer_Feedback::_status_detail_type arg)
  {
    msg_.status_detail = std::move(arg);
    return std::move(msg_);
  }

private:
  ::petri_interfaces::action::Transfer_Feedback msg_;
};

class Init_Transfer_Feedback_progress
{
public:
  explicit Init_Transfer_Feedback_progress(::petri_interfaces::action::Transfer_Feedback & msg)
  : msg_(msg)
  {}
  Init_Transfer_Feedback_status_detail progress(::petri_interfaces::action::Transfer_Feedback::_progress_type arg)
  {
    msg_.progress = std::move(arg);
    return Init_Transfer_Feedback_status_detail(msg_);
  }

private:
  ::petri_interfaces::action::Transfer_Feedback msg_;
};

class Init_Transfer_Feedback_step_name
{
public:
  explicit Init_Transfer_Feedback_step_name(::petri_interfaces::action::Transfer_Feedback & msg)
  : msg_(msg)
  {}
  Init_Transfer_Feedback_progress step_name(::petri_interfaces::action::Transfer_Feedback::_step_name_type arg)
  {
    msg_.step_name = std::move(arg);
    return Init_Transfer_Feedback_progress(msg_);
  }

private:
  ::petri_interfaces::action::Transfer_Feedback msg_;
};

class Init_Transfer_Feedback_step
{
public:
  Init_Transfer_Feedback_step()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Transfer_Feedback_step_name step(::petri_interfaces::action::Transfer_Feedback::_step_type arg)
  {
    msg_.step = std::move(arg);
    return Init_Transfer_Feedback_step_name(msg_);
  }

private:
  ::petri_interfaces::action::Transfer_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::petri_interfaces::action::Transfer_Feedback>()
{
  return petri_interfaces::action::builder::Init_Transfer_Feedback_step();
}

}  // namespace petri_interfaces


namespace petri_interfaces
{

namespace action
{

namespace builder
{

class Init_Transfer_SendGoal_Request_goal
{
public:
  explicit Init_Transfer_SendGoal_Request_goal(::petri_interfaces::action::Transfer_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::petri_interfaces::action::Transfer_SendGoal_Request goal(::petri_interfaces::action::Transfer_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::petri_interfaces::action::Transfer_SendGoal_Request msg_;
};

class Init_Transfer_SendGoal_Request_goal_id
{
public:
  Init_Transfer_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Transfer_SendGoal_Request_goal goal_id(::petri_interfaces::action::Transfer_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_Transfer_SendGoal_Request_goal(msg_);
  }

private:
  ::petri_interfaces::action::Transfer_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::petri_interfaces::action::Transfer_SendGoal_Request>()
{
  return petri_interfaces::action::builder::Init_Transfer_SendGoal_Request_goal_id();
}

}  // namespace petri_interfaces


namespace petri_interfaces
{

namespace action
{

namespace builder
{

class Init_Transfer_SendGoal_Response_stamp
{
public:
  explicit Init_Transfer_SendGoal_Response_stamp(::petri_interfaces::action::Transfer_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::petri_interfaces::action::Transfer_SendGoal_Response stamp(::petri_interfaces::action::Transfer_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::petri_interfaces::action::Transfer_SendGoal_Response msg_;
};

class Init_Transfer_SendGoal_Response_accepted
{
public:
  Init_Transfer_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Transfer_SendGoal_Response_stamp accepted(::petri_interfaces::action::Transfer_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_Transfer_SendGoal_Response_stamp(msg_);
  }

private:
  ::petri_interfaces::action::Transfer_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::petri_interfaces::action::Transfer_SendGoal_Response>()
{
  return petri_interfaces::action::builder::Init_Transfer_SendGoal_Response_accepted();
}

}  // namespace petri_interfaces


namespace petri_interfaces
{

namespace action
{

namespace builder
{

class Init_Transfer_SendGoal_Event_response
{
public:
  explicit Init_Transfer_SendGoal_Event_response(::petri_interfaces::action::Transfer_SendGoal_Event & msg)
  : msg_(msg)
  {}
  ::petri_interfaces::action::Transfer_SendGoal_Event response(::petri_interfaces::action::Transfer_SendGoal_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::petri_interfaces::action::Transfer_SendGoal_Event msg_;
};

class Init_Transfer_SendGoal_Event_request
{
public:
  explicit Init_Transfer_SendGoal_Event_request(::petri_interfaces::action::Transfer_SendGoal_Event & msg)
  : msg_(msg)
  {}
  Init_Transfer_SendGoal_Event_response request(::petri_interfaces::action::Transfer_SendGoal_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_Transfer_SendGoal_Event_response(msg_);
  }

private:
  ::petri_interfaces::action::Transfer_SendGoal_Event msg_;
};

class Init_Transfer_SendGoal_Event_info
{
public:
  Init_Transfer_SendGoal_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Transfer_SendGoal_Event_request info(::petri_interfaces::action::Transfer_SendGoal_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_Transfer_SendGoal_Event_request(msg_);
  }

private:
  ::petri_interfaces::action::Transfer_SendGoal_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::petri_interfaces::action::Transfer_SendGoal_Event>()
{
  return petri_interfaces::action::builder::Init_Transfer_SendGoal_Event_info();
}

}  // namespace petri_interfaces


namespace petri_interfaces
{

namespace action
{

namespace builder
{

class Init_Transfer_GetResult_Request_goal_id
{
public:
  Init_Transfer_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::petri_interfaces::action::Transfer_GetResult_Request goal_id(::petri_interfaces::action::Transfer_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::petri_interfaces::action::Transfer_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::petri_interfaces::action::Transfer_GetResult_Request>()
{
  return petri_interfaces::action::builder::Init_Transfer_GetResult_Request_goal_id();
}

}  // namespace petri_interfaces


namespace petri_interfaces
{

namespace action
{

namespace builder
{

class Init_Transfer_GetResult_Response_result
{
public:
  explicit Init_Transfer_GetResult_Response_result(::petri_interfaces::action::Transfer_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::petri_interfaces::action::Transfer_GetResult_Response result(::petri_interfaces::action::Transfer_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::petri_interfaces::action::Transfer_GetResult_Response msg_;
};

class Init_Transfer_GetResult_Response_status
{
public:
  Init_Transfer_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Transfer_GetResult_Response_result status(::petri_interfaces::action::Transfer_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_Transfer_GetResult_Response_result(msg_);
  }

private:
  ::petri_interfaces::action::Transfer_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::petri_interfaces::action::Transfer_GetResult_Response>()
{
  return petri_interfaces::action::builder::Init_Transfer_GetResult_Response_status();
}

}  // namespace petri_interfaces


namespace petri_interfaces
{

namespace action
{

namespace builder
{

class Init_Transfer_GetResult_Event_response
{
public:
  explicit Init_Transfer_GetResult_Event_response(::petri_interfaces::action::Transfer_GetResult_Event & msg)
  : msg_(msg)
  {}
  ::petri_interfaces::action::Transfer_GetResult_Event response(::petri_interfaces::action::Transfer_GetResult_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::petri_interfaces::action::Transfer_GetResult_Event msg_;
};

class Init_Transfer_GetResult_Event_request
{
public:
  explicit Init_Transfer_GetResult_Event_request(::petri_interfaces::action::Transfer_GetResult_Event & msg)
  : msg_(msg)
  {}
  Init_Transfer_GetResult_Event_response request(::petri_interfaces::action::Transfer_GetResult_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_Transfer_GetResult_Event_response(msg_);
  }

private:
  ::petri_interfaces::action::Transfer_GetResult_Event msg_;
};

class Init_Transfer_GetResult_Event_info
{
public:
  Init_Transfer_GetResult_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Transfer_GetResult_Event_request info(::petri_interfaces::action::Transfer_GetResult_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_Transfer_GetResult_Event_request(msg_);
  }

private:
  ::petri_interfaces::action::Transfer_GetResult_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::petri_interfaces::action::Transfer_GetResult_Event>()
{
  return petri_interfaces::action::builder::Init_Transfer_GetResult_Event_info();
}

}  // namespace petri_interfaces


namespace petri_interfaces
{

namespace action
{

namespace builder
{

class Init_Transfer_FeedbackMessage_feedback
{
public:
  explicit Init_Transfer_FeedbackMessage_feedback(::petri_interfaces::action::Transfer_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::petri_interfaces::action::Transfer_FeedbackMessage feedback(::petri_interfaces::action::Transfer_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::petri_interfaces::action::Transfer_FeedbackMessage msg_;
};

class Init_Transfer_FeedbackMessage_goal_id
{
public:
  Init_Transfer_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Transfer_FeedbackMessage_feedback goal_id(::petri_interfaces::action::Transfer_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_Transfer_FeedbackMessage_feedback(msg_);
  }

private:
  ::petri_interfaces::action::Transfer_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::petri_interfaces::action::Transfer_FeedbackMessage>()
{
  return petri_interfaces::action::builder::Init_Transfer_FeedbackMessage_goal_id();
}

}  // namespace petri_interfaces

#endif  // PETRI_INTERFACES__ACTION__DETAIL__TRANSFER__BUILDER_HPP_
