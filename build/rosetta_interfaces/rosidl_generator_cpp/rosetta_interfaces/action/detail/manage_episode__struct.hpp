// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from rosetta_interfaces:action/ManageEpisode.idl
// generated code does not contain a copyright notice

#ifndef ROSETTA_INTERFACES__ACTION__DETAIL__MANAGE_EPISODE__STRUCT_HPP_
#define ROSETTA_INTERFACES__ACTION__DETAIL__MANAGE_EPISODE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__rosetta_interfaces__action__ManageEpisode_Goal __attribute__((deprecated))
#else
# define DEPRECATED__rosetta_interfaces__action__ManageEpisode_Goal __declspec(deprecated)
#endif

namespace rosetta_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ManageEpisode_Goal_
{
  using Type = ManageEpisode_Goal_<ContainerAllocator>;

  explicit ManageEpisode_Goal_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->prompt = "";
      this->max_duration_s = 0.0;
      this->success_reward_threshold = 0.0;
    }
  }

  explicit ManageEpisode_Goal_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    rosetta_interfaces::action::ManageEpisode_Goal_<ContainerAllocator> *;
  using ConstRawPtr =
    const rosetta_interfaces::action::ManageEpisode_Goal_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<rosetta_interfaces::action::ManageEpisode_Goal_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<rosetta_interfaces::action::ManageEpisode_Goal_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      rosetta_interfaces::action::ManageEpisode_Goal_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<rosetta_interfaces::action::ManageEpisode_Goal_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      rosetta_interfaces::action::ManageEpisode_Goal_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<rosetta_interfaces::action::ManageEpisode_Goal_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<rosetta_interfaces::action::ManageEpisode_Goal_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<rosetta_interfaces::action::ManageEpisode_Goal_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__rosetta_interfaces__action__ManageEpisode_Goal
    std::shared_ptr<rosetta_interfaces::action::ManageEpisode_Goal_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__rosetta_interfaces__action__ManageEpisode_Goal
    std::shared_ptr<rosetta_interfaces::action::ManageEpisode_Goal_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ManageEpisode_Goal_ & other) const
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
  bool operator!=(const ManageEpisode_Goal_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ManageEpisode_Goal_

// alias to use template instance with default allocator
using ManageEpisode_Goal =
  rosetta_interfaces::action::ManageEpisode_Goal_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace rosetta_interfaces


#ifndef _WIN32
# define DEPRECATED__rosetta_interfaces__action__ManageEpisode_Result __attribute__((deprecated))
#else
# define DEPRECATED__rosetta_interfaces__action__ManageEpisode_Result __declspec(deprecated)
#endif

namespace rosetta_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ManageEpisode_Result_
{
  using Type = ManageEpisode_Result_<ContainerAllocator>;

  explicit ManageEpisode_Result_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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

  explicit ManageEpisode_Result_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    rosetta_interfaces::action::ManageEpisode_Result_<ContainerAllocator> *;
  using ConstRawPtr =
    const rosetta_interfaces::action::ManageEpisode_Result_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<rosetta_interfaces::action::ManageEpisode_Result_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<rosetta_interfaces::action::ManageEpisode_Result_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      rosetta_interfaces::action::ManageEpisode_Result_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<rosetta_interfaces::action::ManageEpisode_Result_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      rosetta_interfaces::action::ManageEpisode_Result_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<rosetta_interfaces::action::ManageEpisode_Result_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<rosetta_interfaces::action::ManageEpisode_Result_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<rosetta_interfaces::action::ManageEpisode_Result_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__rosetta_interfaces__action__ManageEpisode_Result
    std::shared_ptr<rosetta_interfaces::action::ManageEpisode_Result_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__rosetta_interfaces__action__ManageEpisode_Result
    std::shared_ptr<rosetta_interfaces::action::ManageEpisode_Result_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ManageEpisode_Result_ & other) const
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
  bool operator!=(const ManageEpisode_Result_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ManageEpisode_Result_

// alias to use template instance with default allocator
using ManageEpisode_Result =
  rosetta_interfaces::action::ManageEpisode_Result_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace rosetta_interfaces


#ifndef _WIN32
# define DEPRECATED__rosetta_interfaces__action__ManageEpisode_Feedback __attribute__((deprecated))
#else
# define DEPRECATED__rosetta_interfaces__action__ManageEpisode_Feedback __declspec(deprecated)
#endif

namespace rosetta_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ManageEpisode_Feedback_
{
  using Type = ManageEpisode_Feedback_<ContainerAllocator>;

  explicit ManageEpisode_Feedback_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->elapsed_s = 0.0;
      this->current_reward = 0.0;
      this->control_source = "";
      this->status = "";
      this->messages_written = 0l;
    }
  }

  explicit ManageEpisode_Feedback_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : control_source(_alloc),
    status(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->elapsed_s = 0.0;
      this->current_reward = 0.0;
      this->control_source = "";
      this->status = "";
      this->messages_written = 0l;
    }
  }

  // field types and members
  using _elapsed_s_type =
    double;
  _elapsed_s_type elapsed_s;
  using _current_reward_type =
    double;
  _current_reward_type current_reward;
  using _control_source_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _control_source_type control_source;
  using _status_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _status_type status;
  using _messages_written_type =
    int32_t;
  _messages_written_type messages_written;

  // setters for named parameter idiom
  Type & set__elapsed_s(
    const double & _arg)
  {
    this->elapsed_s = _arg;
    return *this;
  }
  Type & set__current_reward(
    const double & _arg)
  {
    this->current_reward = _arg;
    return *this;
  }
  Type & set__control_source(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->control_source = _arg;
    return *this;
  }
  Type & set__status(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->status = _arg;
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
    rosetta_interfaces::action::ManageEpisode_Feedback_<ContainerAllocator> *;
  using ConstRawPtr =
    const rosetta_interfaces::action::ManageEpisode_Feedback_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<rosetta_interfaces::action::ManageEpisode_Feedback_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<rosetta_interfaces::action::ManageEpisode_Feedback_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      rosetta_interfaces::action::ManageEpisode_Feedback_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<rosetta_interfaces::action::ManageEpisode_Feedback_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      rosetta_interfaces::action::ManageEpisode_Feedback_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<rosetta_interfaces::action::ManageEpisode_Feedback_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<rosetta_interfaces::action::ManageEpisode_Feedback_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<rosetta_interfaces::action::ManageEpisode_Feedback_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__rosetta_interfaces__action__ManageEpisode_Feedback
    std::shared_ptr<rosetta_interfaces::action::ManageEpisode_Feedback_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__rosetta_interfaces__action__ManageEpisode_Feedback
    std::shared_ptr<rosetta_interfaces::action::ManageEpisode_Feedback_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ManageEpisode_Feedback_ & other) const
  {
    if (this->elapsed_s != other.elapsed_s) {
      return false;
    }
    if (this->current_reward != other.current_reward) {
      return false;
    }
    if (this->control_source != other.control_source) {
      return false;
    }
    if (this->status != other.status) {
      return false;
    }
    if (this->messages_written != other.messages_written) {
      return false;
    }
    return true;
  }
  bool operator!=(const ManageEpisode_Feedback_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ManageEpisode_Feedback_

// alias to use template instance with default allocator
using ManageEpisode_Feedback =
  rosetta_interfaces::action::ManageEpisode_Feedback_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace rosetta_interfaces


// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'goal'
#include "rosetta_interfaces/action/detail/manage_episode__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__rosetta_interfaces__action__ManageEpisode_SendGoal_Request __attribute__((deprecated))
#else
# define DEPRECATED__rosetta_interfaces__action__ManageEpisode_SendGoal_Request __declspec(deprecated)
#endif

namespace rosetta_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ManageEpisode_SendGoal_Request_
{
  using Type = ManageEpisode_SendGoal_Request_<ContainerAllocator>;

  explicit ManageEpisode_SendGoal_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    goal(_init)
  {
    (void)_init;
  }

  explicit ManageEpisode_SendGoal_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    rosetta_interfaces::action::ManageEpisode_Goal_<ContainerAllocator>;
  _goal_type goal;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__goal(
    const rosetta_interfaces::action::ManageEpisode_Goal_<ContainerAllocator> & _arg)
  {
    this->goal = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    rosetta_interfaces::action::ManageEpisode_SendGoal_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const rosetta_interfaces::action::ManageEpisode_SendGoal_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<rosetta_interfaces::action::ManageEpisode_SendGoal_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<rosetta_interfaces::action::ManageEpisode_SendGoal_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      rosetta_interfaces::action::ManageEpisode_SendGoal_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<rosetta_interfaces::action::ManageEpisode_SendGoal_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      rosetta_interfaces::action::ManageEpisode_SendGoal_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<rosetta_interfaces::action::ManageEpisode_SendGoal_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<rosetta_interfaces::action::ManageEpisode_SendGoal_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<rosetta_interfaces::action::ManageEpisode_SendGoal_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__rosetta_interfaces__action__ManageEpisode_SendGoal_Request
    std::shared_ptr<rosetta_interfaces::action::ManageEpisode_SendGoal_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__rosetta_interfaces__action__ManageEpisode_SendGoal_Request
    std::shared_ptr<rosetta_interfaces::action::ManageEpisode_SendGoal_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ManageEpisode_SendGoal_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->goal != other.goal) {
      return false;
    }
    return true;
  }
  bool operator!=(const ManageEpisode_SendGoal_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ManageEpisode_SendGoal_Request_

// alias to use template instance with default allocator
using ManageEpisode_SendGoal_Request =
  rosetta_interfaces::action::ManageEpisode_SendGoal_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace rosetta_interfaces


// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__rosetta_interfaces__action__ManageEpisode_SendGoal_Response __attribute__((deprecated))
#else
# define DEPRECATED__rosetta_interfaces__action__ManageEpisode_SendGoal_Response __declspec(deprecated)
#endif

namespace rosetta_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ManageEpisode_SendGoal_Response_
{
  using Type = ManageEpisode_SendGoal_Response_<ContainerAllocator>;

  explicit ManageEpisode_SendGoal_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
    }
  }

  explicit ManageEpisode_SendGoal_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    rosetta_interfaces::action::ManageEpisode_SendGoal_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const rosetta_interfaces::action::ManageEpisode_SendGoal_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<rosetta_interfaces::action::ManageEpisode_SendGoal_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<rosetta_interfaces::action::ManageEpisode_SendGoal_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      rosetta_interfaces::action::ManageEpisode_SendGoal_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<rosetta_interfaces::action::ManageEpisode_SendGoal_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      rosetta_interfaces::action::ManageEpisode_SendGoal_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<rosetta_interfaces::action::ManageEpisode_SendGoal_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<rosetta_interfaces::action::ManageEpisode_SendGoal_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<rosetta_interfaces::action::ManageEpisode_SendGoal_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__rosetta_interfaces__action__ManageEpisode_SendGoal_Response
    std::shared_ptr<rosetta_interfaces::action::ManageEpisode_SendGoal_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__rosetta_interfaces__action__ManageEpisode_SendGoal_Response
    std::shared_ptr<rosetta_interfaces::action::ManageEpisode_SendGoal_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ManageEpisode_SendGoal_Response_ & other) const
  {
    if (this->accepted != other.accepted) {
      return false;
    }
    if (this->stamp != other.stamp) {
      return false;
    }
    return true;
  }
  bool operator!=(const ManageEpisode_SendGoal_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ManageEpisode_SendGoal_Response_

// alias to use template instance with default allocator
using ManageEpisode_SendGoal_Response =
  rosetta_interfaces::action::ManageEpisode_SendGoal_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace rosetta_interfaces

namespace rosetta_interfaces
{

namespace action
{

struct ManageEpisode_SendGoal
{
  using Request = rosetta_interfaces::action::ManageEpisode_SendGoal_Request;
  using Response = rosetta_interfaces::action::ManageEpisode_SendGoal_Response;
};

}  // namespace action

}  // namespace rosetta_interfaces


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__rosetta_interfaces__action__ManageEpisode_GetResult_Request __attribute__((deprecated))
#else
# define DEPRECATED__rosetta_interfaces__action__ManageEpisode_GetResult_Request __declspec(deprecated)
#endif

namespace rosetta_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ManageEpisode_GetResult_Request_
{
  using Type = ManageEpisode_GetResult_Request_<ContainerAllocator>;

  explicit ManageEpisode_GetResult_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init)
  {
    (void)_init;
  }

  explicit ManageEpisode_GetResult_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    rosetta_interfaces::action::ManageEpisode_GetResult_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const rosetta_interfaces::action::ManageEpisode_GetResult_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<rosetta_interfaces::action::ManageEpisode_GetResult_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<rosetta_interfaces::action::ManageEpisode_GetResult_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      rosetta_interfaces::action::ManageEpisode_GetResult_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<rosetta_interfaces::action::ManageEpisode_GetResult_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      rosetta_interfaces::action::ManageEpisode_GetResult_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<rosetta_interfaces::action::ManageEpisode_GetResult_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<rosetta_interfaces::action::ManageEpisode_GetResult_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<rosetta_interfaces::action::ManageEpisode_GetResult_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__rosetta_interfaces__action__ManageEpisode_GetResult_Request
    std::shared_ptr<rosetta_interfaces::action::ManageEpisode_GetResult_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__rosetta_interfaces__action__ManageEpisode_GetResult_Request
    std::shared_ptr<rosetta_interfaces::action::ManageEpisode_GetResult_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ManageEpisode_GetResult_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    return true;
  }
  bool operator!=(const ManageEpisode_GetResult_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ManageEpisode_GetResult_Request_

// alias to use template instance with default allocator
using ManageEpisode_GetResult_Request =
  rosetta_interfaces::action::ManageEpisode_GetResult_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace rosetta_interfaces


// Include directives for member types
// Member 'result'
// already included above
// #include "rosetta_interfaces/action/detail/manage_episode__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__rosetta_interfaces__action__ManageEpisode_GetResult_Response __attribute__((deprecated))
#else
# define DEPRECATED__rosetta_interfaces__action__ManageEpisode_GetResult_Response __declspec(deprecated)
#endif

namespace rosetta_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ManageEpisode_GetResult_Response_
{
  using Type = ManageEpisode_GetResult_Response_<ContainerAllocator>;

  explicit ManageEpisode_GetResult_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : result(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = 0;
    }
  }

  explicit ManageEpisode_GetResult_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    rosetta_interfaces::action::ManageEpisode_Result_<ContainerAllocator>;
  _result_type result;

  // setters for named parameter idiom
  Type & set__status(
    const int8_t & _arg)
  {
    this->status = _arg;
    return *this;
  }
  Type & set__result(
    const rosetta_interfaces::action::ManageEpisode_Result_<ContainerAllocator> & _arg)
  {
    this->result = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    rosetta_interfaces::action::ManageEpisode_GetResult_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const rosetta_interfaces::action::ManageEpisode_GetResult_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<rosetta_interfaces::action::ManageEpisode_GetResult_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<rosetta_interfaces::action::ManageEpisode_GetResult_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      rosetta_interfaces::action::ManageEpisode_GetResult_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<rosetta_interfaces::action::ManageEpisode_GetResult_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      rosetta_interfaces::action::ManageEpisode_GetResult_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<rosetta_interfaces::action::ManageEpisode_GetResult_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<rosetta_interfaces::action::ManageEpisode_GetResult_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<rosetta_interfaces::action::ManageEpisode_GetResult_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__rosetta_interfaces__action__ManageEpisode_GetResult_Response
    std::shared_ptr<rosetta_interfaces::action::ManageEpisode_GetResult_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__rosetta_interfaces__action__ManageEpisode_GetResult_Response
    std::shared_ptr<rosetta_interfaces::action::ManageEpisode_GetResult_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ManageEpisode_GetResult_Response_ & other) const
  {
    if (this->status != other.status) {
      return false;
    }
    if (this->result != other.result) {
      return false;
    }
    return true;
  }
  bool operator!=(const ManageEpisode_GetResult_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ManageEpisode_GetResult_Response_

// alias to use template instance with default allocator
using ManageEpisode_GetResult_Response =
  rosetta_interfaces::action::ManageEpisode_GetResult_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace rosetta_interfaces

namespace rosetta_interfaces
{

namespace action
{

struct ManageEpisode_GetResult
{
  using Request = rosetta_interfaces::action::ManageEpisode_GetResult_Request;
  using Response = rosetta_interfaces::action::ManageEpisode_GetResult_Response;
};

}  // namespace action

}  // namespace rosetta_interfaces


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'feedback'
// already included above
// #include "rosetta_interfaces/action/detail/manage_episode__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__rosetta_interfaces__action__ManageEpisode_FeedbackMessage __attribute__((deprecated))
#else
# define DEPRECATED__rosetta_interfaces__action__ManageEpisode_FeedbackMessage __declspec(deprecated)
#endif

namespace rosetta_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ManageEpisode_FeedbackMessage_
{
  using Type = ManageEpisode_FeedbackMessage_<ContainerAllocator>;

  explicit ManageEpisode_FeedbackMessage_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    feedback(_init)
  {
    (void)_init;
  }

  explicit ManageEpisode_FeedbackMessage_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    rosetta_interfaces::action::ManageEpisode_Feedback_<ContainerAllocator>;
  _feedback_type feedback;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__feedback(
    const rosetta_interfaces::action::ManageEpisode_Feedback_<ContainerAllocator> & _arg)
  {
    this->feedback = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    rosetta_interfaces::action::ManageEpisode_FeedbackMessage_<ContainerAllocator> *;
  using ConstRawPtr =
    const rosetta_interfaces::action::ManageEpisode_FeedbackMessage_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<rosetta_interfaces::action::ManageEpisode_FeedbackMessage_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<rosetta_interfaces::action::ManageEpisode_FeedbackMessage_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      rosetta_interfaces::action::ManageEpisode_FeedbackMessage_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<rosetta_interfaces::action::ManageEpisode_FeedbackMessage_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      rosetta_interfaces::action::ManageEpisode_FeedbackMessage_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<rosetta_interfaces::action::ManageEpisode_FeedbackMessage_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<rosetta_interfaces::action::ManageEpisode_FeedbackMessage_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<rosetta_interfaces::action::ManageEpisode_FeedbackMessage_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__rosetta_interfaces__action__ManageEpisode_FeedbackMessage
    std::shared_ptr<rosetta_interfaces::action::ManageEpisode_FeedbackMessage_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__rosetta_interfaces__action__ManageEpisode_FeedbackMessage
    std::shared_ptr<rosetta_interfaces::action::ManageEpisode_FeedbackMessage_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ManageEpisode_FeedbackMessage_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->feedback != other.feedback) {
      return false;
    }
    return true;
  }
  bool operator!=(const ManageEpisode_FeedbackMessage_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ManageEpisode_FeedbackMessage_

// alias to use template instance with default allocator
using ManageEpisode_FeedbackMessage =
  rosetta_interfaces::action::ManageEpisode_FeedbackMessage_<std::allocator<void>>;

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

struct ManageEpisode
{
  /// The goal message defined in the action definition.
  using Goal = rosetta_interfaces::action::ManageEpisode_Goal;
  /// The result message defined in the action definition.
  using Result = rosetta_interfaces::action::ManageEpisode_Result;
  /// The feedback message defined in the action definition.
  using Feedback = rosetta_interfaces::action::ManageEpisode_Feedback;

  struct Impl
  {
    /// The send_goal service using a wrapped version of the goal message as a request.
    using SendGoalService = rosetta_interfaces::action::ManageEpisode_SendGoal;
    /// The get_result service using a wrapped version of the result message as a response.
    using GetResultService = rosetta_interfaces::action::ManageEpisode_GetResult;
    /// The feedback message with generic fields which wraps the feedback message.
    using FeedbackMessage = rosetta_interfaces::action::ManageEpisode_FeedbackMessage;

    /// The generic service to cancel a goal.
    using CancelGoalService = action_msgs::srv::CancelGoal;
    /// The generic message for the status of a goal.
    using GoalStatusMessage = action_msgs::msg::GoalStatusArray;
  };
};

typedef struct ManageEpisode ManageEpisode;

}  // namespace action

}  // namespace rosetta_interfaces

#endif  // ROSETTA_INTERFACES__ACTION__DETAIL__MANAGE_EPISODE__STRUCT_HPP_
