// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from rosetta_interfaces:action/RecordEpisode.idl
// generated code does not contain a copyright notice

#ifndef ROSETTA_INTERFACES__ACTION__DETAIL__RECORD_EPISODE__STRUCT_HPP_
#define ROSETTA_INTERFACES__ACTION__DETAIL__RECORD_EPISODE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__rosetta_interfaces__action__RecordEpisode_Goal __attribute__((deprecated))
#else
# define DEPRECATED__rosetta_interfaces__action__RecordEpisode_Goal __declspec(deprecated)
#endif

namespace rosetta_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RecordEpisode_Goal_
{
  using Type = RecordEpisode_Goal_<ContainerAllocator>;

  explicit RecordEpisode_Goal_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->prompt = "";
    }
  }

  explicit RecordEpisode_Goal_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    rosetta_interfaces::action::RecordEpisode_Goal_<ContainerAllocator> *;
  using ConstRawPtr =
    const rosetta_interfaces::action::RecordEpisode_Goal_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<rosetta_interfaces::action::RecordEpisode_Goal_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<rosetta_interfaces::action::RecordEpisode_Goal_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      rosetta_interfaces::action::RecordEpisode_Goal_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<rosetta_interfaces::action::RecordEpisode_Goal_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      rosetta_interfaces::action::RecordEpisode_Goal_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<rosetta_interfaces::action::RecordEpisode_Goal_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<rosetta_interfaces::action::RecordEpisode_Goal_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<rosetta_interfaces::action::RecordEpisode_Goal_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__rosetta_interfaces__action__RecordEpisode_Goal
    std::shared_ptr<rosetta_interfaces::action::RecordEpisode_Goal_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__rosetta_interfaces__action__RecordEpisode_Goal
    std::shared_ptr<rosetta_interfaces::action::RecordEpisode_Goal_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RecordEpisode_Goal_ & other) const
  {
    if (this->prompt != other.prompt) {
      return false;
    }
    return true;
  }
  bool operator!=(const RecordEpisode_Goal_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RecordEpisode_Goal_

// alias to use template instance with default allocator
using RecordEpisode_Goal =
  rosetta_interfaces::action::RecordEpisode_Goal_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace rosetta_interfaces


#ifndef _WIN32
# define DEPRECATED__rosetta_interfaces__action__RecordEpisode_Result __attribute__((deprecated))
#else
# define DEPRECATED__rosetta_interfaces__action__RecordEpisode_Result __declspec(deprecated)
#endif

namespace rosetta_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RecordEpisode_Result_
{
  using Type = RecordEpisode_Result_<ContainerAllocator>;

  explicit RecordEpisode_Result_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->message = "";
      this->bag_path = "";
      this->messages_written = 0l;
    }
  }

  explicit RecordEpisode_Result_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : message(_alloc),
    bag_path(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->message = "";
      this->bag_path = "";
      this->messages_written = 0l;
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
  using _messages_written_type =
    int32_t;
  _messages_written_type messages_written;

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
  Type & set__messages_written(
    const int32_t & _arg)
  {
    this->messages_written = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    rosetta_interfaces::action::RecordEpisode_Result_<ContainerAllocator> *;
  using ConstRawPtr =
    const rosetta_interfaces::action::RecordEpisode_Result_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<rosetta_interfaces::action::RecordEpisode_Result_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<rosetta_interfaces::action::RecordEpisode_Result_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      rosetta_interfaces::action::RecordEpisode_Result_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<rosetta_interfaces::action::RecordEpisode_Result_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      rosetta_interfaces::action::RecordEpisode_Result_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<rosetta_interfaces::action::RecordEpisode_Result_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<rosetta_interfaces::action::RecordEpisode_Result_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<rosetta_interfaces::action::RecordEpisode_Result_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__rosetta_interfaces__action__RecordEpisode_Result
    std::shared_ptr<rosetta_interfaces::action::RecordEpisode_Result_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__rosetta_interfaces__action__RecordEpisode_Result
    std::shared_ptr<rosetta_interfaces::action::RecordEpisode_Result_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RecordEpisode_Result_ & other) const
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
    if (this->messages_written != other.messages_written) {
      return false;
    }
    return true;
  }
  bool operator!=(const RecordEpisode_Result_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RecordEpisode_Result_

// alias to use template instance with default allocator
using RecordEpisode_Result =
  rosetta_interfaces::action::RecordEpisode_Result_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace rosetta_interfaces


#ifndef _WIN32
# define DEPRECATED__rosetta_interfaces__action__RecordEpisode_Feedback __attribute__((deprecated))
#else
# define DEPRECATED__rosetta_interfaces__action__RecordEpisode_Feedback __declspec(deprecated)
#endif

namespace rosetta_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RecordEpisode_Feedback_
{
  using Type = RecordEpisode_Feedback_<ContainerAllocator>;

  explicit RecordEpisode_Feedback_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->seconds_remaining = 0l;
      this->messages_written = 0l;
      this->status = "";
    }
  }

  explicit RecordEpisode_Feedback_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : status(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->seconds_remaining = 0l;
      this->messages_written = 0l;
      this->status = "";
    }
  }

  // field types and members
  using _seconds_remaining_type =
    int32_t;
  _seconds_remaining_type seconds_remaining;
  using _messages_written_type =
    int32_t;
  _messages_written_type messages_written;
  using _status_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _status_type status;

  // setters for named parameter idiom
  Type & set__seconds_remaining(
    const int32_t & _arg)
  {
    this->seconds_remaining = _arg;
    return *this;
  }
  Type & set__messages_written(
    const int32_t & _arg)
  {
    this->messages_written = _arg;
    return *this;
  }
  Type & set__status(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->status = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    rosetta_interfaces::action::RecordEpisode_Feedback_<ContainerAllocator> *;
  using ConstRawPtr =
    const rosetta_interfaces::action::RecordEpisode_Feedback_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<rosetta_interfaces::action::RecordEpisode_Feedback_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<rosetta_interfaces::action::RecordEpisode_Feedback_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      rosetta_interfaces::action::RecordEpisode_Feedback_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<rosetta_interfaces::action::RecordEpisode_Feedback_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      rosetta_interfaces::action::RecordEpisode_Feedback_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<rosetta_interfaces::action::RecordEpisode_Feedback_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<rosetta_interfaces::action::RecordEpisode_Feedback_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<rosetta_interfaces::action::RecordEpisode_Feedback_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__rosetta_interfaces__action__RecordEpisode_Feedback
    std::shared_ptr<rosetta_interfaces::action::RecordEpisode_Feedback_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__rosetta_interfaces__action__RecordEpisode_Feedback
    std::shared_ptr<rosetta_interfaces::action::RecordEpisode_Feedback_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RecordEpisode_Feedback_ & other) const
  {
    if (this->seconds_remaining != other.seconds_remaining) {
      return false;
    }
    if (this->messages_written != other.messages_written) {
      return false;
    }
    if (this->status != other.status) {
      return false;
    }
    return true;
  }
  bool operator!=(const RecordEpisode_Feedback_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RecordEpisode_Feedback_

// alias to use template instance with default allocator
using RecordEpisode_Feedback =
  rosetta_interfaces::action::RecordEpisode_Feedback_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace rosetta_interfaces


// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'goal'
#include "rosetta_interfaces/action/detail/record_episode__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__rosetta_interfaces__action__RecordEpisode_SendGoal_Request __attribute__((deprecated))
#else
# define DEPRECATED__rosetta_interfaces__action__RecordEpisode_SendGoal_Request __declspec(deprecated)
#endif

namespace rosetta_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RecordEpisode_SendGoal_Request_
{
  using Type = RecordEpisode_SendGoal_Request_<ContainerAllocator>;

  explicit RecordEpisode_SendGoal_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    goal(_init)
  {
    (void)_init;
  }

  explicit RecordEpisode_SendGoal_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init),
    goal(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;
  using _goal_type =
    rosetta_interfaces::action::RecordEpisode_Goal_<ContainerAllocator>;
  _goal_type goal;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__goal(
    const rosetta_interfaces::action::RecordEpisode_Goal_<ContainerAllocator> & _arg)
  {
    this->goal = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    rosetta_interfaces::action::RecordEpisode_SendGoal_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const rosetta_interfaces::action::RecordEpisode_SendGoal_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<rosetta_interfaces::action::RecordEpisode_SendGoal_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<rosetta_interfaces::action::RecordEpisode_SendGoal_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      rosetta_interfaces::action::RecordEpisode_SendGoal_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<rosetta_interfaces::action::RecordEpisode_SendGoal_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      rosetta_interfaces::action::RecordEpisode_SendGoal_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<rosetta_interfaces::action::RecordEpisode_SendGoal_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<rosetta_interfaces::action::RecordEpisode_SendGoal_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<rosetta_interfaces::action::RecordEpisode_SendGoal_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__rosetta_interfaces__action__RecordEpisode_SendGoal_Request
    std::shared_ptr<rosetta_interfaces::action::RecordEpisode_SendGoal_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__rosetta_interfaces__action__RecordEpisode_SendGoal_Request
    std::shared_ptr<rosetta_interfaces::action::RecordEpisode_SendGoal_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RecordEpisode_SendGoal_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->goal != other.goal) {
      return false;
    }
    return true;
  }
  bool operator!=(const RecordEpisode_SendGoal_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RecordEpisode_SendGoal_Request_

// alias to use template instance with default allocator
using RecordEpisode_SendGoal_Request =
  rosetta_interfaces::action::RecordEpisode_SendGoal_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace rosetta_interfaces


// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__rosetta_interfaces__action__RecordEpisode_SendGoal_Response __attribute__((deprecated))
#else
# define DEPRECATED__rosetta_interfaces__action__RecordEpisode_SendGoal_Response __declspec(deprecated)
#endif

namespace rosetta_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RecordEpisode_SendGoal_Response_
{
  using Type = RecordEpisode_SendGoal_Response_<ContainerAllocator>;

  explicit RecordEpisode_SendGoal_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
    }
  }

  explicit RecordEpisode_SendGoal_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
    }
  }

  // field types and members
  using _accepted_type =
    bool;
  _accepted_type accepted;
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;

  // setters for named parameter idiom
  Type & set__accepted(
    const bool & _arg)
  {
    this->accepted = _arg;
    return *this;
  }
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    rosetta_interfaces::action::RecordEpisode_SendGoal_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const rosetta_interfaces::action::RecordEpisode_SendGoal_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<rosetta_interfaces::action::RecordEpisode_SendGoal_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<rosetta_interfaces::action::RecordEpisode_SendGoal_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      rosetta_interfaces::action::RecordEpisode_SendGoal_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<rosetta_interfaces::action::RecordEpisode_SendGoal_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      rosetta_interfaces::action::RecordEpisode_SendGoal_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<rosetta_interfaces::action::RecordEpisode_SendGoal_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<rosetta_interfaces::action::RecordEpisode_SendGoal_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<rosetta_interfaces::action::RecordEpisode_SendGoal_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__rosetta_interfaces__action__RecordEpisode_SendGoal_Response
    std::shared_ptr<rosetta_interfaces::action::RecordEpisode_SendGoal_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__rosetta_interfaces__action__RecordEpisode_SendGoal_Response
    std::shared_ptr<rosetta_interfaces::action::RecordEpisode_SendGoal_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RecordEpisode_SendGoal_Response_ & other) const
  {
    if (this->accepted != other.accepted) {
      return false;
    }
    if (this->stamp != other.stamp) {
      return false;
    }
    return true;
  }
  bool operator!=(const RecordEpisode_SendGoal_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RecordEpisode_SendGoal_Response_

// alias to use template instance with default allocator
using RecordEpisode_SendGoal_Response =
  rosetta_interfaces::action::RecordEpisode_SendGoal_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace rosetta_interfaces

namespace rosetta_interfaces
{

namespace action
{

struct RecordEpisode_SendGoal
{
  using Request = rosetta_interfaces::action::RecordEpisode_SendGoal_Request;
  using Response = rosetta_interfaces::action::RecordEpisode_SendGoal_Response;
};

}  // namespace action

}  // namespace rosetta_interfaces


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__rosetta_interfaces__action__RecordEpisode_GetResult_Request __attribute__((deprecated))
#else
# define DEPRECATED__rosetta_interfaces__action__RecordEpisode_GetResult_Request __declspec(deprecated)
#endif

namespace rosetta_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RecordEpisode_GetResult_Request_
{
  using Type = RecordEpisode_GetResult_Request_<ContainerAllocator>;

  explicit RecordEpisode_GetResult_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init)
  {
    (void)_init;
  }

  explicit RecordEpisode_GetResult_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    rosetta_interfaces::action::RecordEpisode_GetResult_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const rosetta_interfaces::action::RecordEpisode_GetResult_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<rosetta_interfaces::action::RecordEpisode_GetResult_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<rosetta_interfaces::action::RecordEpisode_GetResult_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      rosetta_interfaces::action::RecordEpisode_GetResult_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<rosetta_interfaces::action::RecordEpisode_GetResult_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      rosetta_interfaces::action::RecordEpisode_GetResult_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<rosetta_interfaces::action::RecordEpisode_GetResult_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<rosetta_interfaces::action::RecordEpisode_GetResult_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<rosetta_interfaces::action::RecordEpisode_GetResult_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__rosetta_interfaces__action__RecordEpisode_GetResult_Request
    std::shared_ptr<rosetta_interfaces::action::RecordEpisode_GetResult_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__rosetta_interfaces__action__RecordEpisode_GetResult_Request
    std::shared_ptr<rosetta_interfaces::action::RecordEpisode_GetResult_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RecordEpisode_GetResult_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    return true;
  }
  bool operator!=(const RecordEpisode_GetResult_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RecordEpisode_GetResult_Request_

// alias to use template instance with default allocator
using RecordEpisode_GetResult_Request =
  rosetta_interfaces::action::RecordEpisode_GetResult_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace rosetta_interfaces


// Include directives for member types
// Member 'result'
// already included above
// #include "rosetta_interfaces/action/detail/record_episode__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__rosetta_interfaces__action__RecordEpisode_GetResult_Response __attribute__((deprecated))
#else
# define DEPRECATED__rosetta_interfaces__action__RecordEpisode_GetResult_Response __declspec(deprecated)
#endif

namespace rosetta_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RecordEpisode_GetResult_Response_
{
  using Type = RecordEpisode_GetResult_Response_<ContainerAllocator>;

  explicit RecordEpisode_GetResult_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : result(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = 0;
    }
  }

  explicit RecordEpisode_GetResult_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : result(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = 0;
    }
  }

  // field types and members
  using _status_type =
    int8_t;
  _status_type status;
  using _result_type =
    rosetta_interfaces::action::RecordEpisode_Result_<ContainerAllocator>;
  _result_type result;

  // setters for named parameter idiom
  Type & set__status(
    const int8_t & _arg)
  {
    this->status = _arg;
    return *this;
  }
  Type & set__result(
    const rosetta_interfaces::action::RecordEpisode_Result_<ContainerAllocator> & _arg)
  {
    this->result = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    rosetta_interfaces::action::RecordEpisode_GetResult_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const rosetta_interfaces::action::RecordEpisode_GetResult_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<rosetta_interfaces::action::RecordEpisode_GetResult_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<rosetta_interfaces::action::RecordEpisode_GetResult_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      rosetta_interfaces::action::RecordEpisode_GetResult_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<rosetta_interfaces::action::RecordEpisode_GetResult_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      rosetta_interfaces::action::RecordEpisode_GetResult_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<rosetta_interfaces::action::RecordEpisode_GetResult_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<rosetta_interfaces::action::RecordEpisode_GetResult_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<rosetta_interfaces::action::RecordEpisode_GetResult_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__rosetta_interfaces__action__RecordEpisode_GetResult_Response
    std::shared_ptr<rosetta_interfaces::action::RecordEpisode_GetResult_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__rosetta_interfaces__action__RecordEpisode_GetResult_Response
    std::shared_ptr<rosetta_interfaces::action::RecordEpisode_GetResult_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RecordEpisode_GetResult_Response_ & other) const
  {
    if (this->status != other.status) {
      return false;
    }
    if (this->result != other.result) {
      return false;
    }
    return true;
  }
  bool operator!=(const RecordEpisode_GetResult_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RecordEpisode_GetResult_Response_

// alias to use template instance with default allocator
using RecordEpisode_GetResult_Response =
  rosetta_interfaces::action::RecordEpisode_GetResult_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace rosetta_interfaces

namespace rosetta_interfaces
{

namespace action
{

struct RecordEpisode_GetResult
{
  using Request = rosetta_interfaces::action::RecordEpisode_GetResult_Request;
  using Response = rosetta_interfaces::action::RecordEpisode_GetResult_Response;
};

}  // namespace action

}  // namespace rosetta_interfaces


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'feedback'
// already included above
// #include "rosetta_interfaces/action/detail/record_episode__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__rosetta_interfaces__action__RecordEpisode_FeedbackMessage __attribute__((deprecated))
#else
# define DEPRECATED__rosetta_interfaces__action__RecordEpisode_FeedbackMessage __declspec(deprecated)
#endif

namespace rosetta_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RecordEpisode_FeedbackMessage_
{
  using Type = RecordEpisode_FeedbackMessage_<ContainerAllocator>;

  explicit RecordEpisode_FeedbackMessage_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    feedback(_init)
  {
    (void)_init;
  }

  explicit RecordEpisode_FeedbackMessage_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init),
    feedback(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;
  using _feedback_type =
    rosetta_interfaces::action::RecordEpisode_Feedback_<ContainerAllocator>;
  _feedback_type feedback;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__feedback(
    const rosetta_interfaces::action::RecordEpisode_Feedback_<ContainerAllocator> & _arg)
  {
    this->feedback = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    rosetta_interfaces::action::RecordEpisode_FeedbackMessage_<ContainerAllocator> *;
  using ConstRawPtr =
    const rosetta_interfaces::action::RecordEpisode_FeedbackMessage_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<rosetta_interfaces::action::RecordEpisode_FeedbackMessage_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<rosetta_interfaces::action::RecordEpisode_FeedbackMessage_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      rosetta_interfaces::action::RecordEpisode_FeedbackMessage_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<rosetta_interfaces::action::RecordEpisode_FeedbackMessage_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      rosetta_interfaces::action::RecordEpisode_FeedbackMessage_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<rosetta_interfaces::action::RecordEpisode_FeedbackMessage_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<rosetta_interfaces::action::RecordEpisode_FeedbackMessage_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<rosetta_interfaces::action::RecordEpisode_FeedbackMessage_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__rosetta_interfaces__action__RecordEpisode_FeedbackMessage
    std::shared_ptr<rosetta_interfaces::action::RecordEpisode_FeedbackMessage_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__rosetta_interfaces__action__RecordEpisode_FeedbackMessage
    std::shared_ptr<rosetta_interfaces::action::RecordEpisode_FeedbackMessage_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RecordEpisode_FeedbackMessage_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->feedback != other.feedback) {
      return false;
    }
    return true;
  }
  bool operator!=(const RecordEpisode_FeedbackMessage_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RecordEpisode_FeedbackMessage_

// alias to use template instance with default allocator
using RecordEpisode_FeedbackMessage =
  rosetta_interfaces::action::RecordEpisode_FeedbackMessage_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace rosetta_interfaces

#include "action_msgs/srv/cancel_goal.hpp"
#include "action_msgs/msg/goal_info.hpp"
#include "action_msgs/msg/goal_status_array.hpp"

namespace rosetta_interfaces
{

namespace action
{

struct RecordEpisode
{
  /// The goal message defined in the action definition.
  using Goal = rosetta_interfaces::action::RecordEpisode_Goal;
  /// The result message defined in the action definition.
  using Result = rosetta_interfaces::action::RecordEpisode_Result;
  /// The feedback message defined in the action definition.
  using Feedback = rosetta_interfaces::action::RecordEpisode_Feedback;

  struct Impl
  {
    /// The send_goal service using a wrapped version of the goal message as a request.
    using SendGoalService = rosetta_interfaces::action::RecordEpisode_SendGoal;
    /// The get_result service using a wrapped version of the result message as a response.
    using GetResultService = rosetta_interfaces::action::RecordEpisode_GetResult;
    /// The feedback message with generic fields which wraps the feedback message.
    using FeedbackMessage = rosetta_interfaces::action::RecordEpisode_FeedbackMessage;

    /// The generic service to cancel a goal.
    using CancelGoalService = action_msgs::srv::CancelGoal;
    /// The generic message for the status of a goal.
    using GoalStatusMessage = action_msgs::msg::GoalStatusArray;
  };
};

typedef struct RecordEpisode RecordEpisode;

}  // namespace action

}  // namespace rosetta_interfaces

#endif  // ROSETTA_INTERFACES__ACTION__DETAIL__RECORD_EPISODE__STRUCT_HPP_
