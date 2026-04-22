// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from soa_interfaces:srv/SavePose.idl
// generated code does not contain a copyright notice

#ifndef SOA_INTERFACES__SRV__DETAIL__SAVE_POSE__STRUCT_HPP_
#define SOA_INTERFACES__SRV__DETAIL__SAVE_POSE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__soa_interfaces__srv__SavePose_Request __attribute__((deprecated))
#else
# define DEPRECATED__soa_interfaces__srv__SavePose_Request __declspec(deprecated)
#endif

namespace soa_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SavePose_Request_
{
  using Type = SavePose_Request_<ContainerAllocator>;

  explicit SavePose_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->csv_path = "";
    }
  }

  explicit SavePose_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    soa_interfaces::srv::SavePose_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const soa_interfaces::srv::SavePose_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soa_interfaces::srv::SavePose_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soa_interfaces::srv::SavePose_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soa_interfaces::srv::SavePose_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soa_interfaces::srv::SavePose_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soa_interfaces::srv::SavePose_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soa_interfaces::srv::SavePose_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soa_interfaces::srv::SavePose_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soa_interfaces::srv::SavePose_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soa_interfaces__srv__SavePose_Request
    std::shared_ptr<soa_interfaces::srv::SavePose_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soa_interfaces__srv__SavePose_Request
    std::shared_ptr<soa_interfaces::srv::SavePose_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SavePose_Request_ & other) const
  {
    if (this->csv_path != other.csv_path) {
      return false;
    }
    return true;
  }
  bool operator!=(const SavePose_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SavePose_Request_

// alias to use template instance with default allocator
using SavePose_Request =
  soa_interfaces::srv::SavePose_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace soa_interfaces


// Include directives for member types
// Member 'pose'
#include "geometry_msgs/msg/detail/pose__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__soa_interfaces__srv__SavePose_Response __attribute__((deprecated))
#else
# define DEPRECATED__soa_interfaces__srv__SavePose_Response __declspec(deprecated)
#endif

namespace soa_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SavePose_Response_
{
  using Type = SavePose_Response_<ContainerAllocator>;

  explicit SavePose_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : pose(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
    }
  }

  explicit SavePose_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : pose(_alloc, _init)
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
  using _pose_type =
    geometry_msgs::msg::Pose_<ContainerAllocator>;
  _pose_type pose;

  // setters for named parameter idiom
  Type & set__success(
    const bool & _arg)
  {
    this->success = _arg;
    return *this;
  }
  Type & set__pose(
    const geometry_msgs::msg::Pose_<ContainerAllocator> & _arg)
  {
    this->pose = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    soa_interfaces::srv::SavePose_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const soa_interfaces::srv::SavePose_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<soa_interfaces::srv::SavePose_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<soa_interfaces::srv::SavePose_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      soa_interfaces::srv::SavePose_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<soa_interfaces::srv::SavePose_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      soa_interfaces::srv::SavePose_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<soa_interfaces::srv::SavePose_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<soa_interfaces::srv::SavePose_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<soa_interfaces::srv::SavePose_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__soa_interfaces__srv__SavePose_Response
    std::shared_ptr<soa_interfaces::srv::SavePose_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__soa_interfaces__srv__SavePose_Response
    std::shared_ptr<soa_interfaces::srv::SavePose_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SavePose_Response_ & other) const
  {
    if (this->success != other.success) {
      return false;
    }
    if (this->pose != other.pose) {
      return false;
    }
    return true;
  }
  bool operator!=(const SavePose_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SavePose_Response_

// alias to use template instance with default allocator
using SavePose_Response =
  soa_interfaces::srv::SavePose_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace soa_interfaces

namespace soa_interfaces
{

namespace srv
{

struct SavePose
{
  using Request = soa_interfaces::srv::SavePose_Request;
  using Response = soa_interfaces::srv::SavePose_Response;
};

}  // namespace srv

}  // namespace soa_interfaces

#endif  // SOA_INTERFACES__SRV__DETAIL__SAVE_POSE__STRUCT_HPP_
