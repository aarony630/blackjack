// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from soa_interfaces:srv/SaveJointStates.idl
// generated code does not contain a copyright notice

#ifndef SOA_INTERFACES__SRV__DETAIL__SAVE_JOINT_STATES__BUILDER_HPP_
#define SOA_INTERFACES__SRV__DETAIL__SAVE_JOINT_STATES__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "soa_interfaces/srv/detail/save_joint_states__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace soa_interfaces
{

namespace srv
{

namespace builder
{

class Init_SaveJointStates_Request_csv_path
{
public:
  Init_SaveJointStates_Request_csv_path()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::soa_interfaces::srv::SaveJointStates_Request csv_path(::soa_interfaces::srv::SaveJointStates_Request::_csv_path_type arg)
  {
    msg_.csv_path = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soa_interfaces::srv::SaveJointStates_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::soa_interfaces::srv::SaveJointStates_Request>()
{
  return soa_interfaces::srv::builder::Init_SaveJointStates_Request_csv_path();
}

}  // namespace soa_interfaces


namespace soa_interfaces
{

namespace srv
{

namespace builder
{

class Init_SaveJointStates_Response_joint_states
{
public:
  explicit Init_SaveJointStates_Response_joint_states(::soa_interfaces::srv::SaveJointStates_Response & msg)
  : msg_(msg)
  {}
  ::soa_interfaces::srv::SaveJointStates_Response joint_states(::soa_interfaces::srv::SaveJointStates_Response::_joint_states_type arg)
  {
    msg_.joint_states = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soa_interfaces::srv::SaveJointStates_Response msg_;
};

class Init_SaveJointStates_Response_success
{
public:
  Init_SaveJointStates_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SaveJointStates_Response_joint_states success(::soa_interfaces::srv::SaveJointStates_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_SaveJointStates_Response_joint_states(msg_);
  }

private:
  ::soa_interfaces::srv::SaveJointStates_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::soa_interfaces::srv::SaveJointStates_Response>()
{
  return soa_interfaces::srv::builder::Init_SaveJointStates_Response_success();
}

}  // namespace soa_interfaces

#endif  // SOA_INTERFACES__SRV__DETAIL__SAVE_JOINT_STATES__BUILDER_HPP_
