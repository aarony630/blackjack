// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from rosetta_interfaces:action/ManageEpisode.idl
// generated code does not contain a copyright notice

#ifndef ROSETTA_INTERFACES__ACTION__DETAIL__MANAGE_EPISODE__BUILDER_HPP_
#define ROSETTA_INTERFACES__ACTION__DETAIL__MANAGE_EPISODE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "rosetta_interfaces/action/detail/manage_episode__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace rosetta_interfaces
{

namespace action
{

namespace builder
{

class Init_ManageEpisode_Goal_success_reward_threshold
{
public:
  explicit Init_ManageEpisode_Goal_success_reward_threshold(::rosetta_interfaces::action::ManageEpisode_Goal & msg)
  : msg_(msg)
  {}
  ::rosetta_interfaces::action::ManageEpisode_Goal success_reward_threshold(::rosetta_interfaces::action::ManageEpisode_Goal::_success_reward_threshold_type arg)
  {
    msg_.success_reward_threshold = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rosetta_interfaces::action::ManageEpisode_Goal msg_;
};

class Init_ManageEpisode_Goal_max_duration_s
{
public:
  explicit Init_ManageEpisode_Goal_max_duration_s(::rosetta_interfaces::action::ManageEpisode_Goal & msg)
  : msg_(msg)
  {}
  Init_ManageEpisode_Goal_success_reward_threshold max_duration_s(::rosetta_interfaces::action::ManageEpisode_Goal::_max_duration_s_type arg)
  {
    msg_.max_duration_s = std::move(arg);
    return Init_ManageEpisode_Goal_success_reward_threshold(msg_);
  }

private:
  ::rosetta_interfaces::action::ManageEpisode_Goal msg_;
};

class Init_ManageEpisode_Goal_prompt
{
public:
  Init_ManageEpisode_Goal_prompt()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ManageEpisode_Goal_max_duration_s prompt(::rosetta_interfaces::action::ManageEpisode_Goal::_prompt_type arg)
  {
    msg_.prompt = std::move(arg);
    return Init_ManageEpisode_Goal_max_duration_s(msg_);
  }

private:
  ::rosetta_interfaces::action::ManageEpisode_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::rosetta_interfaces::action::ManageEpisode_Goal>()
{
  return rosetta_interfaces::action::builder::Init_ManageEpisode_Goal_prompt();
}

}  // namespace rosetta_interfaces


namespace rosetta_interfaces
{

namespace action
{

namespace builder
{

class Init_ManageEpisode_Result_termination_reason
{
public:
  explicit Init_ManageEpisode_Result_termination_reason(::rosetta_interfaces::action::ManageEpisode_Result & msg)
  : msg_(msg)
  {}
  ::rosetta_interfaces::action::ManageEpisode_Result termination_reason(::rosetta_interfaces::action::ManageEpisode_Result::_termination_reason_type arg)
  {
    msg_.termination_reason = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rosetta_interfaces::action::ManageEpisode_Result msg_;
};

class Init_ManageEpisode_Result_messages_written
{
public:
  explicit Init_ManageEpisode_Result_messages_written(::rosetta_interfaces::action::ManageEpisode_Result & msg)
  : msg_(msg)
  {}
  Init_ManageEpisode_Result_termination_reason messages_written(::rosetta_interfaces::action::ManageEpisode_Result::_messages_written_type arg)
  {
    msg_.messages_written = std::move(arg);
    return Init_ManageEpisode_Result_termination_reason(msg_);
  }

private:
  ::rosetta_interfaces::action::ManageEpisode_Result msg_;
};

class Init_ManageEpisode_Result_final_reward
{
public:
  explicit Init_ManageEpisode_Result_final_reward(::rosetta_interfaces::action::ManageEpisode_Result & msg)
  : msg_(msg)
  {}
  Init_ManageEpisode_Result_messages_written final_reward(::rosetta_interfaces::action::ManageEpisode_Result::_final_reward_type arg)
  {
    msg_.final_reward = std::move(arg);
    return Init_ManageEpisode_Result_messages_written(msg_);
  }

private:
  ::rosetta_interfaces::action::ManageEpisode_Result msg_;
};

class Init_ManageEpisode_Result_bag_path
{
public:
  explicit Init_ManageEpisode_Result_bag_path(::rosetta_interfaces::action::ManageEpisode_Result & msg)
  : msg_(msg)
  {}
  Init_ManageEpisode_Result_final_reward bag_path(::rosetta_interfaces::action::ManageEpisode_Result::_bag_path_type arg)
  {
    msg_.bag_path = std::move(arg);
    return Init_ManageEpisode_Result_final_reward(msg_);
  }

private:
  ::rosetta_interfaces::action::ManageEpisode_Result msg_;
};

class Init_ManageEpisode_Result_message
{
public:
  explicit Init_ManageEpisode_Result_message(::rosetta_interfaces::action::ManageEpisode_Result & msg)
  : msg_(msg)
  {}
  Init_ManageEpisode_Result_bag_path message(::rosetta_interfaces::action::ManageEpisode_Result::_message_type arg)
  {
    msg_.message = std::move(arg);
    return Init_ManageEpisode_Result_bag_path(msg_);
  }

private:
  ::rosetta_interfaces::action::ManageEpisode_Result msg_;
};

class Init_ManageEpisode_Result_success
{
public:
  Init_ManageEpisode_Result_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ManageEpisode_Result_message success(::rosetta_interfaces::action::ManageEpisode_Result::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_ManageEpisode_Result_message(msg_);
  }

private:
  ::rosetta_interfaces::action::ManageEpisode_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::rosetta_interfaces::action::ManageEpisode_Result>()
{
  return rosetta_interfaces::action::builder::Init_ManageEpisode_Result_success();
}

}  // namespace rosetta_interfaces


namespace rosetta_interfaces
{

namespace action
{

namespace builder
{

class Init_ManageEpisode_Feedback_messages_written
{
public:
  explicit Init_ManageEpisode_Feedback_messages_written(::rosetta_interfaces::action::ManageEpisode_Feedback & msg)
  : msg_(msg)
  {}
  ::rosetta_interfaces::action::ManageEpisode_Feedback messages_written(::rosetta_interfaces::action::ManageEpisode_Feedback::_messages_written_type arg)
  {
    msg_.messages_written = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rosetta_interfaces::action::ManageEpisode_Feedback msg_;
};

class Init_ManageEpisode_Feedback_status
{
public:
  explicit Init_ManageEpisode_Feedback_status(::rosetta_interfaces::action::ManageEpisode_Feedback & msg)
  : msg_(msg)
  {}
  Init_ManageEpisode_Feedback_messages_written status(::rosetta_interfaces::action::ManageEpisode_Feedback::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_ManageEpisode_Feedback_messages_written(msg_);
  }

private:
  ::rosetta_interfaces::action::ManageEpisode_Feedback msg_;
};

class Init_ManageEpisode_Feedback_control_source
{
public:
  explicit Init_ManageEpisode_Feedback_control_source(::rosetta_interfaces::action::ManageEpisode_Feedback & msg)
  : msg_(msg)
  {}
  Init_ManageEpisode_Feedback_status control_source(::rosetta_interfaces::action::ManageEpisode_Feedback::_control_source_type arg)
  {
    msg_.control_source = std::move(arg);
    return Init_ManageEpisode_Feedback_status(msg_);
  }

private:
  ::rosetta_interfaces::action::ManageEpisode_Feedback msg_;
};

class Init_ManageEpisode_Feedback_current_reward
{
public:
  explicit Init_ManageEpisode_Feedback_current_reward(::rosetta_interfaces::action::ManageEpisode_Feedback & msg)
  : msg_(msg)
  {}
  Init_ManageEpisode_Feedback_control_source current_reward(::rosetta_interfaces::action::ManageEpisode_Feedback::_current_reward_type arg)
  {
    msg_.current_reward = std::move(arg);
    return Init_ManageEpisode_Feedback_control_source(msg_);
  }

private:
  ::rosetta_interfaces::action::ManageEpisode_Feedback msg_;
};

class Init_ManageEpisode_Feedback_elapsed_s
{
public:
  Init_ManageEpisode_Feedback_elapsed_s()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ManageEpisode_Feedback_current_reward elapsed_s(::rosetta_interfaces::action::ManageEpisode_Feedback::_elapsed_s_type arg)
  {
    msg_.elapsed_s = std::move(arg);
    return Init_ManageEpisode_Feedback_current_reward(msg_);
  }

private:
  ::rosetta_interfaces::action::ManageEpisode_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::rosetta_interfaces::action::ManageEpisode_Feedback>()
{
  return rosetta_interfaces::action::builder::Init_ManageEpisode_Feedback_elapsed_s();
}

}  // namespace rosetta_interfaces


namespace rosetta_interfaces
{

namespace action
{

namespace builder
{

class Init_ManageEpisode_SendGoal_Request_goal
{
public:
  explicit Init_ManageEpisode_SendGoal_Request_goal(::rosetta_interfaces::action::ManageEpisode_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::rosetta_interfaces::action::ManageEpisode_SendGoal_Request goal(::rosetta_interfaces::action::ManageEpisode_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rosetta_interfaces::action::ManageEpisode_SendGoal_Request msg_;
};

class Init_ManageEpisode_SendGoal_Request_goal_id
{
public:
  Init_ManageEpisode_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ManageEpisode_SendGoal_Request_goal goal_id(::rosetta_interfaces::action::ManageEpisode_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_ManageEpisode_SendGoal_Request_goal(msg_);
  }

private:
  ::rosetta_interfaces::action::ManageEpisode_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::rosetta_interfaces::action::ManageEpisode_SendGoal_Request>()
{
  return rosetta_interfaces::action::builder::Init_ManageEpisode_SendGoal_Request_goal_id();
}

}  // namespace rosetta_interfaces


namespace rosetta_interfaces
{

namespace action
{

namespace builder
{

class Init_ManageEpisode_SendGoal_Response_stamp
{
public:
  explicit Init_ManageEpisode_SendGoal_Response_stamp(::rosetta_interfaces::action::ManageEpisode_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::rosetta_interfaces::action::ManageEpisode_SendGoal_Response stamp(::rosetta_interfaces::action::ManageEpisode_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rosetta_interfaces::action::ManageEpisode_SendGoal_Response msg_;
};

class Init_ManageEpisode_SendGoal_Response_accepted
{
public:
  Init_ManageEpisode_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ManageEpisode_SendGoal_Response_stamp accepted(::rosetta_interfaces::action::ManageEpisode_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_ManageEpisode_SendGoal_Response_stamp(msg_);
  }

private:
  ::rosetta_interfaces::action::ManageEpisode_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::rosetta_interfaces::action::ManageEpisode_SendGoal_Response>()
{
  return rosetta_interfaces::action::builder::Init_ManageEpisode_SendGoal_Response_accepted();
}

}  // namespace rosetta_interfaces


namespace rosetta_interfaces
{

namespace action
{

namespace builder
{

class Init_ManageEpisode_GetResult_Request_goal_id
{
public:
  Init_ManageEpisode_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::rosetta_interfaces::action::ManageEpisode_GetResult_Request goal_id(::rosetta_interfaces::action::ManageEpisode_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rosetta_interfaces::action::ManageEpisode_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::rosetta_interfaces::action::ManageEpisode_GetResult_Request>()
{
  return rosetta_interfaces::action::builder::Init_ManageEpisode_GetResult_Request_goal_id();
}

}  // namespace rosetta_interfaces


namespace rosetta_interfaces
{

namespace action
{

namespace builder
{

class Init_ManageEpisode_GetResult_Response_result
{
public:
  explicit Init_ManageEpisode_GetResult_Response_result(::rosetta_interfaces::action::ManageEpisode_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::rosetta_interfaces::action::ManageEpisode_GetResult_Response result(::rosetta_interfaces::action::ManageEpisode_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rosetta_interfaces::action::ManageEpisode_GetResult_Response msg_;
};

class Init_ManageEpisode_GetResult_Response_status
{
public:
  Init_ManageEpisode_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ManageEpisode_GetResult_Response_result status(::rosetta_interfaces::action::ManageEpisode_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_ManageEpisode_GetResult_Response_result(msg_);
  }

private:
  ::rosetta_interfaces::action::ManageEpisode_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::rosetta_interfaces::action::ManageEpisode_GetResult_Response>()
{
  return rosetta_interfaces::action::builder::Init_ManageEpisode_GetResult_Response_status();
}

}  // namespace rosetta_interfaces


namespace rosetta_interfaces
{

namespace action
{

namespace builder
{

class Init_ManageEpisode_FeedbackMessage_feedback
{
public:
  explicit Init_ManageEpisode_FeedbackMessage_feedback(::rosetta_interfaces::action::ManageEpisode_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::rosetta_interfaces::action::ManageEpisode_FeedbackMessage feedback(::rosetta_interfaces::action::ManageEpisode_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rosetta_interfaces::action::ManageEpisode_FeedbackMessage msg_;
};

class Init_ManageEpisode_FeedbackMessage_goal_id
{
public:
  Init_ManageEpisode_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ManageEpisode_FeedbackMessage_feedback goal_id(::rosetta_interfaces::action::ManageEpisode_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_ManageEpisode_FeedbackMessage_feedback(msg_);
  }

private:
  ::rosetta_interfaces::action::ManageEpisode_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::rosetta_interfaces::action::ManageEpisode_FeedbackMessage>()
{
  return rosetta_interfaces::action::builder::Init_ManageEpisode_FeedbackMessage_goal_id();
}

}  // namespace rosetta_interfaces

#endif  // ROSETTA_INTERFACES__ACTION__DETAIL__MANAGE_EPISODE__BUILDER_HPP_
