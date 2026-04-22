// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from rosetta_interfaces:srv/StartRecording.idl
// generated code does not contain a copyright notice

#ifndef ROSETTA_INTERFACES__SRV__DETAIL__START_RECORDING__STRUCT_HPP_
#define ROSETTA_INTERFACES__SRV__DETAIL__START_RECORDING__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__rosetta_interfaces__srv__StartRecording_Request __attribute__((deprecated))
#else
# define DEPRECATED__rosetta_interfaces__srv__StartRecording_Request __declspec(deprecated)
#endif

namespace rosetta_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct StartRecording_Request_
{
  using Type = StartRecording_Request_<ContainerAllocator>;

  explicit StartRecording_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->prompt = "";
    }
  }

  explicit StartRecording_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : prompt(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->prompt = "";
    }
  }

  // field types and members
  using _prompt_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _prompt_type prompt;

  // setters for named parameter idiom
  Type & set__prompt(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->prompt = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    rosetta_interfaces::srv::StartRecording_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const rosetta_interfaces::srv::StartRecording_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<rosetta_interfaces::srv::StartRecording_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<rosetta_interfaces::srv::StartRecording_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      rosetta_interfaces::srv::StartRecording_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<rosetta_interfaces::srv::StartRecording_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      rosetta_interfaces::srv::StartRecording_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<rosetta_interfaces::srv::StartRecording_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<rosetta_interfaces::srv::StartRecording_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<rosetta_interfaces::srv::StartRecording_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__rosetta_interfaces__srv__StartRecording_Request
    std::shared_ptr<rosetta_interfaces::srv::StartRecording_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__rosetta_interfaces__srv__StartRecording_Request
    std::shared_ptr<rosetta_interfaces::srv::StartRecording_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const StartRecording_Request_ & other) const
  {
    if (this->prompt != other.prompt) {
      return false;
    }
    return true;
  }
  bool operator!=(const StartRecording_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct StartRecording_Request_

// alias to use template instance with default allocator
using StartRecording_Request =
  rosetta_interfaces::srv::StartRecording_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace rosetta_interfaces


#ifndef _WIN32
# define DEPRECATED__rosetta_interfaces__srv__StartRecording_Response __attribute__((deprecated))
#else
# define DEPRECATED__rosetta_interfaces__srv__StartRecording_Response __declspec(deprecated)
#endif

namespace rosetta_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct StartRecording_Response_
{
  using Type = StartRecording_Response_<ContainerAllocator>;

  explicit StartRecording_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
      this->message = "";
    }
  }

  explicit StartRecording_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : message(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
      this->message = "";
    }
  }

  // field types and members
  using _accepted_type =
    bool;
  _accepted_type accepted;
  using _message_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _message_type message;

  // setters for named parameter idiom
  Type & set__accepted(
    const bool & _arg)
  {
    this->accepted = _arg;
    return *this;
  }
  Type & set__message(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->message = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    rosetta_interfaces::srv::StartRecording_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const rosetta_interfaces::srv::StartRecording_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<rosetta_interfaces::srv::StartRecording_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<rosetta_interfaces::srv::StartRecording_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      rosetta_interfaces::srv::StartRecording_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<rosetta_interfaces::srv::StartRecording_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      rosetta_interfaces::srv::StartRecording_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<rosetta_interfaces::srv::StartRecording_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<rosetta_interfaces::srv::StartRecording_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<rosetta_interfaces::srv::StartRecording_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__rosetta_interfaces__srv__StartRecording_Response
    std::shared_ptr<rosetta_interfaces::srv::StartRecording_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__rosetta_interfaces__srv__StartRecording_Response
    std::shared_ptr<rosetta_interfaces::srv::StartRecording_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const StartRecording_Response_ & other) const
  {
    if (this->accepted != other.accepted) {
      return false;
    }
    if (this->message != other.message) {
      return false;
    }
    return true;
  }
  bool operator!=(const StartRecording_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct StartRecording_Response_

// alias to use template instance with default allocator
using StartRecording_Response =
  rosetta_interfaces::srv::StartRecording_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace rosetta_interfaces

namespace rosetta_interfaces
{

namespace srv
{

struct StartRecording
{
  using Request = rosetta_interfaces::srv::StartRecording_Request;
  using Response = rosetta_interfaces::srv::StartRecording_Response;
};

}  // namespace srv

}  // namespace rosetta_interfaces

#endif  // ROSETTA_INTERFACES__SRV__DETAIL__START_RECORDING__STRUCT_HPP_
