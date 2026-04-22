// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from rosetta_interfaces:srv/StartHILEpisode.idl
// generated code does not contain a copyright notice

#ifndef ROSETTA_INTERFACES__SRV__DETAIL__START_HIL_EPISODE__STRUCT_HPP_
#define ROSETTA_INTERFACES__SRV__DETAIL__START_HIL_EPISODE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__rosetta_interfaces__srv__StartHILEpisode_Request __attribute__((deprecated))
#else
# define DEPRECATED__rosetta_interfaces__srv__StartHILEpisode_Request __declspec(deprecated)
#endif

namespace rosetta_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct StartHILEpisode_Request_
{
  using Type = StartHILEpisode_Request_<ContainerAllocator>;

  explicit StartHILEpisode_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->prompt = "";
      this->max_duration_s = 0.0;
      this->success_reward_threshold = 0.0;
    }
  }

  explicit StartHILEpisode_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : prompt(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->prompt = "";
      this->max_duration_s = 0.0;
      this->success_reward_threshold = 0.0;
    }
  }

  // field types and members
  using _prompt_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _prompt_type prompt;
  using _max_duration_s_type =
    double;
  _max_duration_s_type max_duration_s;
  using _success_reward_threshold_type =
    double;
  _success_reward_threshold_type success_reward_threshold;

  // setters for named parameter idiom
  Type & set__prompt(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->prompt = _arg;
    return *this;
  }
  Type & set__max_duration_s(
    const double & _arg)
  {
    this->max_duration_s = _arg;
    return *this;
  }
  Type & set__success_reward_threshold(
    const double & _arg)
  {
    this->success_reward_threshold = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    rosetta_interfaces::srv::StartHILEpisode_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const rosetta_interfaces::srv::StartHILEpisode_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<rosetta_interfaces::srv::StartHILEpisode_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<rosetta_interfaces::srv::StartHILEpisode_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      rosetta_interfaces::srv::StartHILEpisode_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<rosetta_interfaces::srv::StartHILEpisode_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      rosetta_interfaces::srv::StartHILEpisode_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<rosetta_interfaces::srv::StartHILEpisode_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<rosetta_interfaces::srv::StartHILEpisode_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<rosetta_interfaces::srv::StartHILEpisode_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__rosetta_interfaces__srv__StartHILEpisode_Request
    std::shared_ptr<rosetta_interfaces::srv::StartHILEpisode_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__rosetta_interfaces__srv__StartHILEpisode_Request
    std::shared_ptr<rosetta_interfaces::srv::StartHILEpisode_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const StartHILEpisode_Request_ & other) const
  {
    if (this->prompt != other.prompt) {
      return false;
    }
    if (this->max_duration_s != other.max_duration_s) {
      return false;
    }
    if (this->success_reward_threshold != other.success_reward_threshold) {
      return false;
    }
    return true;
  }
  bool operator!=(const StartHILEpisode_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct StartHILEpisode_Request_

// alias to use template instance with default allocator
using StartHILEpisode_Request =
  rosetta_interfaces::srv::StartHILEpisode_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace rosetta_interfaces


#ifndef _WIN32
# define DEPRECATED__rosetta_interfaces__srv__StartHILEpisode_Response __attribute__((deprecated))
#else
# define DEPRECATED__rosetta_interfaces__srv__StartHILEpisode_Response __declspec(deprecated)
#endif

namespace rosetta_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct StartHILEpisode_Response_
{
  using Type = StartHILEpisode_Response_<ContainerAllocator>;

  explicit StartHILEpisode_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->message = "";
      this->bag_path = "";
      this->final_reward = 0.0;
      this->messages_written = 0l;
      this->termination_reason = "";
    }
  }

  explicit StartHILEpisode_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : message(_alloc),
    bag_path(_alloc),
    termination_reason(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->message = "";
      this->bag_path = "";
      this->final_reward = 0.0;
      this->messages_written = 0l;
      this->termination_reason = "";
    }
  }

  // field types and members
  using _success_type =
    bool;
  _success_type success;
  using _message_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _message_type message;
  using _bag_path_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _bag_path_type bag_path;
  using _final_reward_type =
    double;
  _final_reward_type final_reward;
  using _messages_written_type =
    int32_t;
  _messages_written_type messages_written;
  using _termination_reason_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _termination_reason_type termination_reason;

  // setters for named parameter idiom
  Type & set__success(
    const bool & _arg)
  {
    this->success = _arg;
    return *this;
  }
  Type & set__message(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->message = _arg;
    return *this;
  }
  Type & set__bag_path(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->bag_path = _arg;
    return *this;
  }
  Type & set__final_reward(
    const double & _arg)
  {
    this->final_reward = _arg;
    return *this;
  }
  Type & set__messages_written(
    const int32_t & _arg)
  {
    this->messages_written = _arg;
    return *this;
  }
  Type & set__termination_reason(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->termination_reason = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    rosetta_interfaces::srv::StartHILEpisode_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const rosetta_interfaces::srv::StartHILEpisode_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<rosetta_interfaces::srv::StartHILEpisode_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<rosetta_interfaces::srv::StartHILEpisode_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      rosetta_interfaces::srv::StartHILEpisode_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<rosetta_interfaces::srv::StartHILEpisode_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      rosetta_interfaces::srv::StartHILEpisode_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<rosetta_interfaces::srv::StartHILEpisode_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<rosetta_interfaces::srv::StartHILEpisode_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<rosetta_interfaces::srv::StartHILEpisode_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__rosetta_interfaces__srv__StartHILEpisode_Response
    std::shared_ptr<rosetta_interfaces::srv::StartHILEpisode_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__rosetta_interfaces__srv__StartHILEpisode_Response
    std::shared_ptr<rosetta_interfaces::srv::StartHILEpisode_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const StartHILEpisode_Response_ & other) const
  {
    if (this->success != other.success) {
      return false;
    }
    if (this->message != other.message) {
      return false;
    }
    if (this->bag_path != other.bag_path) {
      return false;
    }
    if (this->final_reward != other.final_reward) {
      return false;
    }
    if (this->messages_written != other.messages_written) {
      return false;
    }
    if (this->termination_reason != other.termination_reason) {
      return false;
    }
    return true;
  }
  bool operator!=(const StartHILEpisode_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct StartHILEpisode_Response_

// alias to use template instance with default allocator
using StartHILEpisode_Response =
  rosetta_interfaces::srv::StartHILEpisode_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace rosetta_interfaces

namespace rosetta_interfaces
{

namespace srv
{

struct StartHILEpisode
{
  using Request = rosetta_interfaces::srv::StartHILEpisode_Request;
  using Response = rosetta_interfaces::srv::StartHILEpisode_Response;
};

}  // namespace srv

}  // namespace rosetta_interfaces

#endif  // ROSETTA_INTERFACES__SRV__DETAIL__START_HIL_EPISODE__STRUCT_HPP_
