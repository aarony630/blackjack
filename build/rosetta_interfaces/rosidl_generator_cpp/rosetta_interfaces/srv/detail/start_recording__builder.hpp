// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from rosetta_interfaces:srv/StartRecording.idl
// generated code does not contain a copyright notice

#ifndef ROSETTA_INTERFACES__SRV__DETAIL__START_RECORDING__BUILDER_HPP_
#define ROSETTA_INTERFACES__SRV__DETAIL__START_RECORDING__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "rosetta_interfaces/srv/detail/start_recording__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace rosetta_interfaces
{

namespace srv
{

namespace builder
{

class Init_StartRecording_Request_prompt
{
public:
  Init_StartRecording_Request_prompt()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::rosetta_interfaces::srv::StartRecording_Request prompt(::rosetta_interfaces::srv::StartRecording_Request::_prompt_type arg)
  {
    msg_.prompt = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rosetta_interfaces::srv::StartRecording_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::rosetta_interfaces::srv::StartRecording_Request>()
{
  return rosetta_interfaces::srv::builder::Init_StartRecording_Request_prompt();
}

}  // namespace rosetta_interfaces


namespace rosetta_interfaces
{

namespace srv
{

namespace builder
{

class Init_StartRecording_Response_message
{
public:
  explicit Init_StartRecording_Response_message(::rosetta_interfaces::srv::StartRecording_Response & msg)
  : msg_(msg)
  {}
  ::rosetta_interfaces::srv::StartRecording_Response message(::rosetta_interfaces::srv::StartRecording_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::rosetta_interfaces::srv::StartRecording_Response msg_;
};

class Init_StartRecording_Response_accepted
{
public:
  Init_StartRecording_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_StartRecording_Response_message accepted(::rosetta_interfaces::srv::StartRecording_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_StartRecording_Response_message(msg_);
  }

private:
  ::rosetta_interfaces::srv::StartRecording_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::rosetta_interfaces::srv::StartRecording_Response>()
{
  return rosetta_interfaces::srv::builder::Init_StartRecording_Response_accepted();
}

}  // namespace rosetta_interfaces

#endif  // ROSETTA_INTERFACES__SRV__DETAIL__START_RECORDING__BUILDER_HPP_
