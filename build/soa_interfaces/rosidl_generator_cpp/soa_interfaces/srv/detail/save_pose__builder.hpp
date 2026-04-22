// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from soa_interfaces:srv/SavePose.idl
// generated code does not contain a copyright notice

#ifndef SOA_INTERFACES__SRV__DETAIL__SAVE_POSE__BUILDER_HPP_
#define SOA_INTERFACES__SRV__DETAIL__SAVE_POSE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "soa_interfaces/srv/detail/save_pose__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace soa_interfaces
{

namespace srv
{

namespace builder
{

class Init_SavePose_Request_csv_path
{
public:
  Init_SavePose_Request_csv_path()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::soa_interfaces::srv::SavePose_Request csv_path(::soa_interfaces::srv::SavePose_Request::_csv_path_type arg)
  {
    msg_.csv_path = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soa_interfaces::srv::SavePose_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::soa_interfaces::srv::SavePose_Request>()
{
  return soa_interfaces::srv::builder::Init_SavePose_Request_csv_path();
}

}  // namespace soa_interfaces


namespace soa_interfaces
{

namespace srv
{

namespace builder
{

class Init_SavePose_Response_pose
{
public:
  explicit Init_SavePose_Response_pose(::soa_interfaces::srv::SavePose_Response & msg)
  : msg_(msg)
  {}
  ::soa_interfaces::srv::SavePose_Response pose(::soa_interfaces::srv::SavePose_Response::_pose_type arg)
  {
    msg_.pose = std::move(arg);
    return std::move(msg_);
  }

private:
  ::soa_interfaces::srv::SavePose_Response msg_;
};

class Init_SavePose_Response_success
{
public:
  Init_SavePose_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SavePose_Response_pose success(::soa_interfaces::srv::SavePose_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_SavePose_Response_pose(msg_);
  }

private:
  ::soa_interfaces::srv::SavePose_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::soa_interfaces::srv::SavePose_Response>()
{
  return soa_interfaces::srv::builder::Init_SavePose_Response_success();
}

}  // namespace soa_interfaces

#endif  // SOA_INTERFACES__SRV__DETAIL__SAVE_POSE__BUILDER_HPP_
