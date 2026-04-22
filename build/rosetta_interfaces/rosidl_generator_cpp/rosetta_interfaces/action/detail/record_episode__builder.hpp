// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from rosetta_interfaces:action/RecordEpisode.idl
// generated code does not contain a copyright notice

#ifndef ROSETTA_INTERFACES__ACTION__DETAIL__RECORD_EPISODE__BUILDER_HPP_
#define ROSETTA_INTERFACES__ACTION__DETAIL__RECORD_EPISODE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "rosetta_interfaces/action/detail/record_episode__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace rosetta_interfaces
{

namespace action
{

namespace builder
{

class Init_RecordEpisode_Goal_prompt
{
public:
  Init_RecordEpisode_Goal_prompt()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::rosetta_interfaces::action::RecordEpisode_Goal prompt(::rosetta_interfaces::action::RecordEpisode_Goal::_prompt_type arg)
  {
    msg_.prompt = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rosetta_interfaces::action::RecordEpisode_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::rosetta_interfaces::action::RecordEpisode_Goal>()
{
  return rosetta_interfaces::action::builder::Init_RecordEpisode_Goal_prompt();
}

}  // namespace rosetta_interfaces


namespace rosetta_interfaces
{

namespace action
{

namespace builder
{

class Init_RecordEpisode_Result_messages_written
{
public:
  explicit Init_RecordEpisode_Result_messages_written(::rosetta_interfaces::action::RecordEpisode_Result & msg)
  : msg_(msg)
  {}
  ::rosetta_interfaces::action::RecordEpisode_Result messages_written(::rosetta_interfaces::action::RecordEpisode_Result::_messages_written_type arg)
  {
    msg_.messages_written = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rosetta_interfaces::action::RecordEpisode_Result msg_;
};

class Init_RecordEpisode_Result_bag_path
{
public:
  explicit Init_RecordEpisode_Result_bag_path(::rosetta_interfaces::action::RecordEpisode_Result & msg)
  : msg_(msg)
  {}
  Init_RecordEpisode_Result_messages_written bag_path(::rosetta_interfaces::action::RecordEpisode_Result::_bag_path_type arg)
  {
    msg_.bag_path = std::move(arg);
    return Init_RecordEpisode_Result_messages_written(msg_);
  }

private:
  ::rosetta_interfaces::action::RecordEpisode_Result msg_;
};

class Init_RecordEpisode_Result_message
{
public:
  explicit Init_RecordEpisode_Result_message(::rosetta_interfaces::action::RecordEpisode_Result & msg)
  : msg_(msg)
  {}
  Init_RecordEpisode_Result_bag_path message(::rosetta_interfaces::action::RecordEpisode_Result::_message_type arg)
  {
    msg_.message = std::move(arg);
    return Init_RecordEpisode_Result_bag_path(msg_);
  }

private:
  ::rosetta_interfaces::action::RecordEpisode_Result msg_;
};

class Init_RecordEpisode_Result_success
{
public:
  Init_RecordEpisode_Result_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RecordEpisode_Result_message success(::rosetta_interfaces::action::RecordEpisode_Result::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_RecordEpisode_Result_message(msg_);
  }

private:
  ::rosetta_interfaces::action::RecordEpisode_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::rosetta_interfaces::action::RecordEpisode_Result>()
{
  return rosetta_interfaces::action::builder::Init_RecordEpisode_Result_success();
}

}  // namespace rosetta_interfaces


namespace rosetta_interfaces
{

namespace action
{

namespace builder
{

class Init_RecordEpisode_Feedback_status
{
public:
  explicit Init_RecordEpisode_Feedback_status(::rosetta_interfaces::action::RecordEpisode_Feedback & msg)
  : msg_(msg)
  {}
  ::rosetta_interfaces::action::RecordEpisode_Feedback status(::rosetta_interfaces::action::RecordEpisode_Feedback::_status_type arg)
  {
    msg_.status = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rosetta_interfaces::action::RecordEpisode_Feedback msg_;
};

class Init_RecordEpisode_Feedback_messages_written
{
public:
  explicit Init_RecordEpisode_Feedback_messages_written(::rosetta_interfaces::action::RecordEpisode_Feedback & msg)
  : msg_(msg)
  {}
  Init_RecordEpisode_Feedback_status messages_written(::rosetta_interfaces::action::RecordEpisode_Feedback::_messages_written_type arg)
  {
    msg_.messages_written = std::move(arg);
    return Init_RecordEpisode_Feedback_status(msg_);
  }

private:
  ::rosetta_interfaces::action::RecordEpisode_Feedback msg_;
};

class Init_RecordEpisode_Feedback_seconds_remaining
{
public:
  Init_RecordEpisode_Feedback_seconds_remaining()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RecordEpisode_Feedback_messages_written seconds_remaining(::rosetta_interfaces::action::RecordEpisode_Feedback::_seconds_remaining_type arg)
  {
    msg_.seconds_remaining = std::move(arg);
    return Init_RecordEpisode_Feedback_messages_written(msg_);
  }

private:
  ::rosetta_interfaces::action::RecordEpisode_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::rosetta_interfaces::action::RecordEpisode_Feedback>()
{
  return rosetta_interfaces::action::builder::Init_RecordEpisode_Feedback_seconds_remaining();
}

}  // namespace rosetta_interfaces


namespace rosetta_interfaces
{

namespace action
{

namespace builder
{

class Init_RecordEpisode_SendGoal_Request_goal
{
public:
  explicit Init_RecordEpisode_SendGoal_Request_goal(::rosetta_interfaces::action::RecordEpisode_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::rosetta_interfaces::action::RecordEpisode_SendGoal_Request goal(::rosetta_interfaces::action::RecordEpisode_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rosetta_interfaces::action::RecordEpisode_SendGoal_Request msg_;
};

class Init_RecordEpisode_SendGoal_Request_goal_id
{
public:
  Init_RecordEpisode_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RecordEpisode_SendGoal_Request_goal goal_id(::rosetta_interfaces::action::RecordEpisode_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_RecordEpisode_SendGoal_Request_goal(msg_);
  }

private:
  ::rosetta_interfaces::action::RecordEpisode_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::rosetta_interfaces::action::RecordEpisode_SendGoal_Request>()
{
  return rosetta_interfaces::action::builder::Init_RecordEpisode_SendGoal_Request_goal_id();
}

}  // namespace rosetta_interfaces


namespace rosetta_interfaces
{

namespace action
{

namespace builder
{

class Init_RecordEpisode_SendGoal_Response_stamp
{
public:
  explicit Init_RecordEpisode_SendGoal_Response_stamp(::rosetta_interfaces::action::RecordEpisode_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::rosetta_interfaces::action::RecordEpisode_SendGoal_Response stamp(::rosetta_interfaces::action::RecordEpisode_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rosetta_interfaces::action::RecordEpisode_SendGoal_Response msg_;
};

class Init_RecordEpisode_SendGoal_Response_accepted
{
public:
  Init_RecordEpisode_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RecordEpisode_SendGoal_Response_stamp accepted(::rosetta_interfaces::action::RecordEpisode_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_RecordEpisode_SendGoal_Response_stamp(msg_);
  }

private:
  ::rosetta_interfaces::action::RecordEpisode_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::rosetta_interfaces::action::RecordEpisode_SendGoal_Response>()
{
  return rosetta_interfaces::action::builder::Init_RecordEpisode_SendGoal_Response_accepted();
}

}  // namespace rosetta_interfaces


namespace rosetta_interfaces
{

namespace action
{

namespace builder
{

class Init_RecordEpisode_GetResult_Request_goal_id
{
public:
  Init_RecordEpisode_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::rosetta_interfaces::action::RecordEpisode_GetResult_Request goal_id(::rosetta_interfaces::action::RecordEpisode_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rosetta_interfaces::action::RecordEpisode_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::rosetta_interfaces::action::RecordEpisode_GetResult_Request>()
{
  return rosetta_interfaces::action::builder::Init_RecordEpisode_GetResult_Request_goal_id();
}

}  // namespace rosetta_interfaces


namespace rosetta_interfaces
{

namespace action
{

namespace builder
{

class Init_RecordEpisode_GetResult_Response_result
{
public:
  explicit Init_RecordEpisode_GetResult_Response_result(::rosetta_interfaces::action::RecordEpisode_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::rosetta_interfaces::action::RecordEpisode_GetResult_Response result(::rosetta_interfaces::action::RecordEpisode_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rosetta_interfaces::action::RecordEpisode_GetResult_Response msg_;
};

class Init_RecordEpisode_GetResult_Response_status
{
public:
  Init_RecordEpisode_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RecordEpisode_GetResult_Response_result status(::rosetta_interfaces::action::RecordEpisode_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_RecordEpisode_GetResult_Response_result(msg_);
  }

private:
  ::rosetta_interfaces::action::RecordEpisode_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::rosetta_interfaces::action::RecordEpisode_GetResult_Response>()
{
  return rosetta_interfaces::action::builder::Init_RecordEpisode_GetResult_Response_status();
}

}  // namespace rosetta_interfaces


namespace rosetta_interfaces
{

namespace action
{

namespace builder
{

class Init_RecordEpisode_FeedbackMessage_feedback
{
public:
  explicit Init_RecordEpisode_FeedbackMessage_feedback(::rosetta_interfaces::action::RecordEpisode_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::rosetta_interfaces::action::RecordEpisode_FeedbackMessage feedback(::rosetta_interfaces::action::RecordEpisode_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rosetta_interfaces::action::RecordEpisode_FeedbackMessage msg_;
};

class Init_RecordEpisode_FeedbackMessage_goal_id
{
public:
  Init_RecordEpisode_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RecordEpisode_FeedbackMessage_feedback goal_id(::rosetta_interfaces::action::RecordEpisode_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_RecordEpisode_FeedbackMessage_feedback(msg_);
  }

private:
  ::rosetta_interfaces::action::RecordEpisode_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::rosetta_interfaces::action::RecordEpisode_FeedbackMessage>()
{
  return rosetta_interfaces::action::builder::Init_RecordEpisode_FeedbackMessage_goal_id();
}

}  // namespace rosetta_interfaces

#endif  // ROSETTA_INTERFACES__ACTION__DETAIL__RECORD_EPISODE__BUILDER_HPP_
