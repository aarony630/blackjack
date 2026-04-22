// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from soa_interfaces:srv/SwitchController.idl
// generated code does not contain a copyright notice

#ifndef SOA_INTERFACES__SRV__DETAIL__SWITCH_CONTROLLER__BUILDER_HPP_
#define SOA_INTERFACES__SRV__DETAIL__SWITCH_CONTROLLER__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "soa_interfaces/srv/detail/switch_controller__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace soa_interfaces
{

namespace srv
{

namespace builder
{

class Init_SwitchController_Request_controller_type
{
public:
  Init_SwitchController_Request_controller_type()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::soa_interfaces::srv::SwitchController_Request controller_type(::soa_interfaces::srv::SwitchController_Request::_controller_type_type arg)
  {
    msg_.controller_type = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soa_interfaces::srv::SwitchController_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::soa_interfaces::srv::SwitchController_Request>()
{
  return soa_interfaces::srv::builder::Init_SwitchController_Request_controller_type();
}

}  // namespace soa_interfaces


namespace soa_interfaces
{

namespace srv
{

namespace builder
{

class Init_SwitchController_Response_current_controller
{
public:
  explicit Init_SwitchController_Response_current_controller(::soa_interfaces::srv::SwitchController_Response & msg)
  : msg_(msg)
  {}
  ::soa_interfaces::srv::SwitchController_Response current_controller(::soa_interfaces::srv::SwitchController_Response::_current_controller_type arg)
  {
    msg_.current_controller = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soa_interfaces::srv::SwitchController_Response msg_;
};

class Init_SwitchController_Response_success
{
public:
  Init_SwitchController_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SwitchController_Response_current_controller success(::soa_interfaces::srv::SwitchController_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_SwitchController_Response_current_controller(msg_);
  }

private:
  ::soa_interfaces::srv::SwitchController_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::soa_interfaces::srv::SwitchController_Response>()
{
  return soa_interfaces::srv::builder::Init_SwitchController_Response_success();
}

}  // namespace soa_interfaces

#endif  // SOA_INTERFACES__SRV__DETAIL__SWITCH_CONTROLLER__BUILDER_HPP_
