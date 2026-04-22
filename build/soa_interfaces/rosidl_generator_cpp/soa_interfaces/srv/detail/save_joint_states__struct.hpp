// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from soa_interfaces:srv/SaveJointStates.idl
// generated code does not contain a copyright notice

#ifndef SOA_INTERFACES__SRV__DETAIL__SAVE_JOINT_STATES__STRUCT_HPP_
#define SOA_INTERFACES__SRV__DETAIL__SAVE_JOINT_STATES__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__soa_interfaces__srv__SaveJointStates_Request __attribute__((deprecated))
#else
# define DEPRECATED__soa_interfaces__srv__SaveJointStates_Request __declspec(deprecated)
#endif

namespace soa_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SaveJointStates_Request_
{
  using Type = SaveJointStates_Request_<ContainerAllocator>;

  explicit SaveJointStates_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->csv_path = "";
    }
  }

  explicit SaveJointStates_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : csv_path(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->csv_path = "";
    }
  }

  // field types and members
  using _csv_path_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _csv_path_type csv_path;

  // setters for named parameter idiom
  Type & set__csv_path(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->csv_path = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    soa_interfaces::srv::SaveJointStates_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const soa_interfaces::srv::SaveJointStates_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soa_interfaces::srv::SaveJointStates_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soa_interfaces::srv::SaveJointStates_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soa_interfaces::srv::SaveJointStates_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soa_interfaces::srv::SaveJointStates_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soa_interfaces::srv::SaveJointStates_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soa_interfaces::srv::SaveJointStates_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soa_interfaces::srv::SaveJointStates_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soa_interfaces::srv::SaveJointStates_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soa_interfaces__srv__SaveJointStates_Request
    std::shared_ptr<soa_interfaces::srv::SaveJointStates_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soa_interfaces__srv__SaveJointStates_Request
    std::shared_ptr<soa_interfaces::srv::SaveJointStates_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SaveJointStates_Request_ & other) const
  {
    if (this->csv_path != other.csv_path) {
      return false;
    }
    return true;
  }
  bool operator!=(const SaveJointStates_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SaveJointStates_Request_

// alias to use template instance with default allocator
using SaveJointStates_Request =
  soa_interfaces::srv::SaveJointStates_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace soa_interfaces


// Include directives for member types
// Member 'joint_states'
#include "sensor_msgs/msg/detail/joint_state__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__soa_interfaces__srv__SaveJointStates_Response __attribute__((deprecated))
#else
# define DEPRECATED__soa_interfaces__srv__SaveJointStates_Response __declspec(deprecated)
#endif

namespace soa_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SaveJointStates_Response_
{
  using Type = SaveJointStates_Response_<ContainerAllocator>;

  explicit SaveJointStates_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : joint_states(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
    }
  }

  explicit SaveJointStates_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : joint_states(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
    }
  }

  // field types and members
  using _success_type =
    bool;
  _success_type success;
  using _joint_states_type =
    sensor_msgs::msg::JointState_<ContainerAllocator>;
  _joint_states_type joint_states;

  // setters for named parameter idiom
  Type & set__success(
    const bool & _arg)
  {
    this->success = _arg;
    return *this;
  }
  Type & set__joint_states(
    const sensor_msgs::msg::JointState_<ContainerAllocator> & _arg)
  {
    this->joint_states = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    soa_interfaces::srv::SaveJointStates_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const soa_interfaces::srv::SaveJointStates_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soa_interfaces::srv::SaveJointStates_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soa_interfaces::srv::SaveJointStates_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soa_interfaces::srv::SaveJointStates_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soa_interfaces::srv::SaveJointStates_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soa_interfaces::srv::SaveJointStates_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soa_interfaces::srv::SaveJointStates_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soa_interfaces::srv::SaveJointStates_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soa_interfaces::srv::SaveJointStates_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soa_interfaces__srv__SaveJointStates_Response
    std::shared_ptr<soa_interfaces::srv::SaveJointStates_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soa_interfaces__srv__SaveJointStates_Response
    std::shared_ptr<soa_interfaces::srv::SaveJointStates_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SaveJointStates_Response_ & other) const
  {
    if (this->success != other.success) {
      return false;
    }
    if (this->joint_states != other.joint_states) {
      return false;
    }
    return true;
  }
  bool operator!=(const SaveJointStates_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SaveJointStates_Response_

// alias to use template instance with default allocator
using SaveJointStates_Response =
  soa_interfaces::srv::SaveJointStates_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace soa_interfaces

namespace soa_interfaces
{

namespace srv
{

struct SaveJointStates
{
  using Request = soa_interfaces::srv::SaveJointStates_Request;
  using Response = soa_interfaces::srv::SaveJointStates_Response;
};

}  // namespace srv

}  // namespace soa_interfaces

#endif  // SOA_INTERFACES__SRV__DETAIL__SAVE_JOINT_STATES__STRUCT_HPP_
