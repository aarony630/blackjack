// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from rosetta_interfaces:srv/StartHILEpisode.idl
// generated code does not contain a copyright notice

#ifndef ROSETTA_INTERFACES__SRV__DETAIL__START_HIL_EPISODE__BUILDER_HPP_
#define ROSETTA_INTERFACES__SRV__DETAIL__START_HIL_EPISODE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "rosetta_interfaces/srv/detail/start_hil_episode__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace rosetta_interfaces
{

namespace srv
{

namespace builder
{

class Init_StartHILEpisode_Request_success_reward_threshold
{
public:
  explicit Init_StartHILEpisode_Request_success_reward_threshold(::rosetta_interfaces::srv::StartHILEpisode_Request & msg)
  : msg_(msg)
  {}
  ::rosetta_interfaces::srv::StartHILEpisode_Request success_reward_threshold(::rosetta_interfaces::srv::StartHILEpisode_Request::_success_reward_threshold_type arg)
  {
    msg_.success_reward_threshold = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rosetta_interfaces::srv::StartHILEpisode_Request msg_;
};

class Init_StartHILEpisode_Request_max_duration_s
{
public:
  explicit Init_StartHILEpisode_Request_max_duration_s(::rosetta_interfaces::srv::StartHILEpisode_Request & msg)
  : msg_(msg)
  {}
  Init_StartHILEpisode_Request_success_reward_threshold max_duration_s(::rosetta_interfaces::srv::StartHILEpisode_Request::_max_duration_s_type arg)
  {
    msg_.max_duration_s = std::move(arg);
    return Init_StartHILEpisode_Request_success_reward_threshold(msg_);
  }

private:
  ::rosetta_interfaces::srv::StartHILEpisode_Request msg_;
};

class Init_StartHILEpisode_Request_prompt
{
public:
  Init_StartHILEpisode_Request_prompt()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_StartHILEpisode_Request_max_duration_s prompt(::rosetta_interfaces::srv::StartHILEpisode_Request::_prompt_type arg)
  {
    msg_.prompt = std::move(arg);
    return Init_StartHILEpisode_Request_max_duration_s(msg_);
  }

private:
  ::rosetta_interfaces::srv::StartHILEpisode_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::rosetta_interfaces::srv::StartHILEpisode_Request>()
{
  return rosetta_interfaces::srv::builder::Init_StartHILEpisode_Request_prompt();
}

}  // namespace rosetta_interfaces


namespace rosetta_interfaces
{

namespace srv
{

namespace builder
{

class Init_StartHILEpisode_Response_termination_reason
{
public:
  explicit Init_StartHILEpisode_Response_termination_reason(::rosetta_interfaces::srv::StartHILEpisode_Response & msg)
  : msg_(msg)
  {}
  ::rosetta_interfaces::srv::StartHILEpisode_Response termination_reason(::rosetta_interfaces::srv::StartHILEpisode_Response::_termination_reason_type arg)
  {
    msg_.termination_reason = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rosetta_interfaces::srv::StartHILEpisode_Response msg_;
};

class Init_StartHILEpisode_Response_messages_written
{
public:
  explicit Init_StartHILEpisode_Response_messages_written(::rosetta_interfaces::srv::StartHILEpisode_Response & msg)
  : msg_(msg)
  {}
  Init_StartHILEpisode_Response_termination_reason messages_written(::rosetta_interfaces::srv::StartHILEpisode_Response::_messages_written_type arg)
  {
    msg_.messages_written = std::move(arg);
    return Init_StartHILEpisode_Response_termination_reason(msg_);
  }

private:
  ::rosetta_interfaces::srv::StartHILEpisode_Response msg_;
};

class Init_StartHILEpisode_Response_final_reward
{
public:
  explicit Init_StartHILEpisode_Response_final_reward(::rosetta_interfaces::srv::StartHILEpisode_Response & msg)
  : msg_(msg)
  {}
  Init_StartHILEpisode_Response_messages_written final_reward(::rosetta_interfaces::srv::StartHILEpisode_Response::_final_reward_type arg)
  {
    msg_.final_reward = std::move(arg);
    return Init_StartHILEpisode_Response_messages_written(msg_);
  }

private:
  ::rosetta_interfaces::srv::StartHILEpisode_Response msg_;
};

class Init_StartHILEpisode_Response_bag_path
{
public:
  explicit Init_StartHILEpisode_Response_bag_path(::rosetta_interfaces::srv::StartHILEpisode_Response & msg)
  : msg_(msg)
  {}
  Init_StartHILEpisode_Response_final_reward bag_path(::rosetta_interfaces::srv::StartHILEpisode_Response::_bag_path_type arg)
  {
    msg_.bag_path = std::move(arg);
    return Init_StartHILEpisode_Response_final_reward(msg_);
  }

private:
  ::rosetta_interfaces::srv::StartHILEpisode_Response msg_;
};

class Init_StartHILEpisode_Response_message
{
public:
  explicit Init_StartHILEpisode_Response_message(::rosetta_interfaces::srv::StartHILEpisode_Response & msg)
  : msg_(msg)
  {}
  Init_StartHILEpisode_Response_bag_path message(::rosetta_interfaces::srv::StartHILEpisode_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return Init_StartHILEpisode_Response_bag_path(msg_);
  }

private:
  ::rosetta_interfaces::srv::StartHILEpisode_Response msg_;
};

class Init_StartHILEpisode_Response_success
{
public:
  Init_StartHILEpisode_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_StartHILEpisode_Response_message success(::rosetta_interfaces::srv::StartHILEpisode_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_StartHILEpisode_Response_message(msg_);
  }

private:
  ::rosetta_interfaces::srv::StartHILEpisode_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::rosetta_interfaces::srv::StartHILEpisode_Response>()
{
  return rosetta_interfaces::srv::builder::Init_StartHILEpisode_Response_success();
}

}  // namespace rosetta_interfaces

#endif  // ROSETTA_INTERFACES__SRV__DETAIL__START_HIL_EPISODE__BUILDER_HPP_
