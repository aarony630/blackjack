// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from soa_interfaces:srv/SwitchController.idl
// generated code does not contain a copyright notice

#ifndef SOA_INTERFACES__SRV__DETAIL__SWITCH_CONTROLLER__STRUCT_HPP_
#define SOA_INTERFACES__SRV__DETAIL__SWITCH_CONTROLLER__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__soa_interfaces__srv__SwitchController_Request __attribute__((deprecated))
#else
# define DEPRECATED__soa_interfaces__srv__SwitchController_Request __declspec(deprecated)
#endif

namespace soa_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SwitchController_Request_
{
  using Type = SwitchController_Request_<ContainerAllocator>;

  explicit SwitchController_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->controller_type = "";
    }
  }

  explicit SwitchController_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : controller_type(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->controller_type = "";
    }
  }

  // field types and members
  using _controller_type_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _controller_type_type controller_type;

  // setters for named parameter idiom
  Type & set__controller_type(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->controller_type = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    soa_interfaces::srv::SwitchController_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const soa_interfaces::srv::SwitchController_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soa_interfaces::srv::SwitchController_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soa_interfaces::srv::SwitchController_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soa_interfaces::srv::SwitchController_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soa_interfaces::srv::SwitchController_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soa_interfaces::srv::SwitchController_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soa_interfaces::srv::SwitchController_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soa_interfaces::srv::SwitchController_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soa_interfaces::srv::SwitchController_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soa_interfaces__srv__SwitchController_Request
    std::shared_ptr<soa_interfaces::srv::SwitchController_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soa_interfaces__srv__SwitchController_Request
    std::shared_ptr<soa_interfaces::srv::SwitchController_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SwitchController_Request_ & other) const
  {
    if (this->controller_type != other.controller_type) {
      return false;
    }
    return true;
  }
  bool operator!=(const SwitchController_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SwitchController_Request_

// alias to use template instance with default allocator
using SwitchController_Request =
  soa_interfaces::srv::SwitchController_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace soa_interfaces


#ifndef _WIN32
# define DEPRECATED__soa_interfaces__srv__SwitchController_Response __attribute__((deprecated))
#else
# define DEPRECATED__soa_interfaces__srv__SwitchController_Response __declspec(deprecated)
#endif

namespace soa_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SwitchController_Response_
{
  using Type = SwitchController_Response_<ContainerAllocator>;

  explicit SwitchController_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->current_controller = "";
    }
  }

  explicit SwitchController_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : current_controller(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->current_controller = "";
    }
  }

  // field types and members
  using _success_type =
    bool;
  _success_type success;
  using _current_controller_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _current_controller_type current_controller;

  // setters for named parameter idiom
  Type & set__success(
    const bool & _arg)
  {
    this->success = _arg;
    return *this;
  }
  Type & set__current_controller(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->current_controller = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    soa_interfaces::srv::SwitchController_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const soa_interfaces::srv::SwitchController_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soa_interfaces::srv::SwitchController_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soa_interfaces::srv::SwitchController_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soa_interfaces::srv::SwitchController_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soa_interfaces::srv::SwitchController_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soa_interfaces::srv::SwitchController_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soa_interfaces::srv::SwitchController_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soa_interfaces::srv::SwitchController_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soa_interfaces::srv::SwitchController_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soa_interfaces__srv__SwitchController_Response
    std::shared_ptr<soa_interfaces::srv::SwitchController_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soa_interfaces__srv__SwitchController_Response
    std::shared_ptr<soa_interfaces::srv::SwitchController_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SwitchController_Response_ & other) const
  {
    if (this->success != other.success) {
      return false;
    }
    if (this->current_controller != other.current_controller) {
      return false;
    }
    return true;
  }
  bool operator!=(const SwitchController_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SwitchController_Response_

// alias to use template instance with default allocator
using SwitchController_Response =
  soa_interfaces::srv::SwitchController_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace soa_interfaces

namespace soa_interfaces
{

namespace srv
{

struct SwitchController
{
  using Request = soa_interfaces::srv::SwitchController_Request;
  using Response = soa_interfaces::srv::SwitchController_Response;
};

}  // namespace srv

}  // namespace soa_interfaces

#endif  // SOA_INTERFACES__SRV__DETAIL__SWITCH_CONTROLLER__STRUCT_HPP_
