// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from soa_interfaces:action/MoveToJointStates.idl
// generated code does not contain a copyright notice

#ifndef SOA_INTERFACES__ACTION__DETAIL__MOVE_TO_JOINT_STATES__BUILDER_HPP_
#define SOA_INTERFACES__ACTION__DETAIL__MOVE_TO_JOINT_STATES__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "soa_interfaces/action/detail/move_to_joint_states__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace soa_interfaces
{

namespace action
{

namespace builder
{

class Init_MoveToJointStates_Goal_joint_names
{
public:
  explicit Init_MoveToJointStates_Goal_joint_names(::soa_interfaces::action::MoveToJointStates_Goal & msg)
  : msg_(msg)
  {}
  ::soa_interfaces::action::MoveToJointStates_Goal joint_names(::soa_interfaces::action::MoveToJointStates_Goal::_joint_names_type arg)
  {
    msg_.joint_names = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soa_interfaces::action::MoveToJointStates_Goal msg_;
};

class Init_MoveToJointStates_Goal_joint_positions
{
public:
  Init_MoveToJointStates_Goal_joint_positions()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveToJointStates_Goal_joint_names joint_positions(::soa_interfaces::action::MoveToJointStates_Goal::_joint_positions_type arg)
  {
    msg_.joint_positions = std::move(arg);
    return Init_MoveToJointStates_Goal_joint_names(msg_);
  }

private:
  ::soa_interfaces::action::MoveToJointStates_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::soa_interfaces::action::MoveToJointStates_Goal>()
{
  return soa_interfaces::action::builder::Init_MoveToJointStates_Goal_joint_positions();
}

}  // namespace soa_interfaces


namespace soa_interfaces
{

namespace action
{

namespace builder
{

class Init_MoveToJointStates_Result_message
{
public:
  explicit Init_MoveToJointStates_Result_message(::soa_interfaces::action::MoveToJointStates_Result & msg)
  : msg_(msg)
  {}
  ::soa_interfaces::action::MoveToJointStates_Result message(::soa_interfaces::action::MoveToJointStates_Result::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soa_interfaces::action::MoveToJointStates_Result msg_;
};

class Init_MoveToJointStates_Result_success
{
public:
  Init_MoveToJointStates_Result_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveToJointStates_Result_message success(::soa_interfaces::action::MoveToJointStates_Result::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_MoveToJointStates_Result_message(msg_);
  }

private:
  ::soa_interfaces::action::MoveToJointStates_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::soa_interfaces::action::MoveToJointStates_Result>()
{
  return soa_interfaces::action::builder::Init_MoveToJointStates_Result_success();
}

}  // namespace soa_interfaces


namespace soa_interfaces
{

namespace action
{

namespace builder
{

class Init_MoveToJointStates_Feedback_max_joint_error
{
public:
  Init_MoveToJointStates_Feedback_max_joint_error()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::soa_interfaces::action::MoveToJointStates_Feedback max_joint_error(::soa_interfaces::action::MoveToJointStates_Feedback::_max_joint_error_type arg)
  {
    msg_.max_joint_error = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soa_interfaces::action::MoveToJointStates_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::soa_interfaces::action::MoveToJointStates_Feedback>()
{
  return soa_interfaces::action::builder::Init_MoveToJointStates_Feedback_max_joint_error();
}

}  // namespace soa_interfaces


namespace soa_interfaces
{

namespace action
{

namespace builder
{

class Init_MoveToJointStates_SendGoal_Request_goal
{
public:
  explicit Init_MoveToJointStates_SendGoal_Request_goal(::soa_interfaces::action::MoveToJointStates_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::soa_interfaces::action::MoveToJointStates_SendGoal_Request goal(::soa_interfaces::action::MoveToJointStates_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soa_interfaces::action::MoveToJointStates_SendGoal_Request msg_;
};

class Init_MoveToJointStates_SendGoal_Request_goal_id
{
public:
  Init_MoveToJointStates_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveToJointStates_SendGoal_Request_goal goal_id(::soa_interfaces::action::MoveToJointStates_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_MoveToJointStates_SendGoal_Request_goal(msg_);
  }

private:
  ::soa_interfaces::action::MoveToJointStates_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::soa_interfaces::action::MoveToJointStates_SendGoal_Request>()
{
  return soa_interfaces::action::builder::Init_MoveToJointStates_SendGoal_Request_goal_id();
}

}  // namespace soa_interfaces


namespace soa_interfaces
{

namespace action
{

namespace builder
{

class Init_MoveToJointStates_SendGoal_Response_stamp
{
public:
  explicit Init_MoveToJointStates_SendGoal_Response_stamp(::soa_interfaces::action::MoveToJointStates_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::soa_interfaces::action::MoveToJointStates_SendGoal_Response stamp(::soa_interfaces::action::MoveToJointStates_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soa_interfaces::action::MoveToJointStates_SendGoal_Response msg_;
};

class Init_MoveToJointStates_SendGoal_Response_accepted
{
public:
  Init_MoveToJointStates_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveToJointStates_SendGoal_Response_stamp accepted(::soa_interfaces::action::MoveToJointStates_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_MoveToJointStates_SendGoal_Response_stamp(msg_);
  }

private:
  ::soa_interfaces::action::MoveToJointStates_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::soa_interfaces::action::MoveToJointStates_SendGoal_Response>()
{
  return soa_interfaces::action::builder::Init_MoveToJointStates_SendGoal_Response_accepted();
}

}  // namespace soa_interfaces


namespace soa_interfaces
{

namespace action
{

namespace builder
{

class Init_MoveToJointStates_GetResult_Request_goal_id
{
public:
  Init_MoveToJointStates_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::soa_interfaces::action::MoveToJointStates_GetResult_Request goal_id(::soa_interfaces::action::MoveToJointStates_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soa_interfaces::action::MoveToJointStates_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::soa_interfaces::action::MoveToJointStates_GetResult_Request>()
{
  return soa_interfaces::action::builder::Init_MoveToJointStates_GetResult_Request_goal_id();
}

}  // namespace soa_interfaces


namespace soa_interfaces
{

namespace action
{

namespace builder
{

class Init_MoveToJointStates_GetResult_Response_result
{
public:
  explicit Init_MoveToJointStates_GetResult_Response_result(::soa_interfaces::action::MoveToJointStates_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::soa_interfaces::action::MoveToJointStates_GetResult_Response result(::soa_interfaces::action::MoveToJointStates_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soa_interfaces::action::MoveToJointStates_GetResult_Response msg_;
};

class Init_MoveToJointStates_GetResult_Response_status
{
public:
  Init_MoveToJointStates_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveToJointStates_GetResult_Response_result status(::soa_interfaces::action::MoveToJointStates_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_MoveToJointStates_GetResult_Response_result(msg_);
  }

private:
  ::soa_interfaces::action::MoveToJointStates_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::soa_interfaces::action::MoveToJointStates_GetResult_Response>()
{
  return soa_interfaces::action::builder::Init_MoveToJointStates_GetResult_Response_status();
}

}  // namespace soa_interfaces


namespace soa_interfaces
{

namespace action
{

namespace builder
{

class Init_MoveToJointStates_FeedbackMessage_feedback
{
public:
  explicit Init_MoveToJointStates_FeedbackMessage_feedback(::soa_interfaces::action::MoveToJointStates_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::soa_interfaces::action::MoveToJointStates_FeedbackMessage feedback(::soa_interfaces::action::MoveToJointStates_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soa_interfaces::action::MoveToJointStates_FeedbackMessage msg_;
};

class Init_MoveToJointStates_FeedbackMessage_goal_id
{
public:
  Init_MoveToJointStates_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveToJointStates_FeedbackMessage_feedback goal_id(::soa_interfaces::action::MoveToJointStates_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_MoveToJointStates_FeedbackMessage_feedback(msg_);
  }

private:
  ::soa_interfaces::action::MoveToJointStates_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::soa_interfaces::action::MoveToJointStates_FeedbackMessage>()
{
  return soa_interfaces::action::builder::Init_MoveToJointStates_FeedbackMessage_goal_id();
}

}  // namespace soa_interfaces

#endif  // SOA_INTERFACES__ACTION__DETAIL__MOVE_TO_JOINT_STATES__BUILDER_HPP_
