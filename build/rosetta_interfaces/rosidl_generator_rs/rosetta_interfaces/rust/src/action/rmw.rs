
#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "rosetta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__ManageEpisode_Goal() -> *const std::ffi::c_void;
}

#[link(name = "rosetta_interfaces__rosidl_generator_c")]
extern "C" {
    fn rosetta_interfaces__action__ManageEpisode_Goal__init(msg: *mut ManageEpisode_Goal) -> bool;
    fn rosetta_interfaces__action__ManageEpisode_Goal__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ManageEpisode_Goal>, size: usize) -> bool;
    fn rosetta_interfaces__action__ManageEpisode_Goal__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ManageEpisode_Goal>);
    fn rosetta_interfaces__action__ManageEpisode_Goal__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ManageEpisode_Goal>, out_seq: *mut rosidl_runtime_rs::Sequence<ManageEpisode_Goal>) -> bool;
}

// Corresponds to rosetta_interfaces__action__ManageEpisode_Goal
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ManageEpisode_Goal {
    /// Task description for the episode
    pub prompt: rosidl_runtime_rs::String,

    /// Max episode duration (0.0 = use contract default)
    pub max_duration_s: f64,

    /// Reward threshold for auto-success (0.0 = disabled)
    pub success_reward_threshold: f64,

}



impl Default for ManageEpisode_Goal {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !rosetta_interfaces__action__ManageEpisode_Goal__init(&mut msg as *mut _) {
        panic!("Call to rosetta_interfaces__action__ManageEpisode_Goal__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ManageEpisode_Goal {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__ManageEpisode_Goal__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__ManageEpisode_Goal__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__ManageEpisode_Goal__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ManageEpisode_Goal {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ManageEpisode_Goal where Self: Sized {
  const TYPE_NAME: &'static str = "rosetta_interfaces/action/ManageEpisode_Goal";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__ManageEpisode_Goal() }
  }
}


#[link(name = "rosetta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__ManageEpisode_Result() -> *const std::ffi::c_void;
}

#[link(name = "rosetta_interfaces__rosidl_generator_c")]
extern "C" {
    fn rosetta_interfaces__action__ManageEpisode_Result__init(msg: *mut ManageEpisode_Result) -> bool;
    fn rosetta_interfaces__action__ManageEpisode_Result__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ManageEpisode_Result>, size: usize) -> bool;
    fn rosetta_interfaces__action__ManageEpisode_Result__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ManageEpisode_Result>);
    fn rosetta_interfaces__action__ManageEpisode_Result__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ManageEpisode_Result>, out_seq: *mut rosidl_runtime_rs::Sequence<ManageEpisode_Result>) -> bool;
}

// Corresponds to rosetta_interfaces__action__ManageEpisode_Result
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ManageEpisode_Result {
    /// Whether the episode completed successfully
    pub success: bool,

    /// Error details or success info
    pub message: rosidl_runtime_rs::String,

    /// Path to the recorded rosbag
    pub bag_path: rosidl_runtime_rs::String,

    /// Last reward value at episode end
    pub final_reward: f64,

    /// Total messages recorded
    pub messages_written: i32,

    /// "timeout" | "human_stop" | "reward_threshold" | "cancelled"
    pub termination_reason: rosidl_runtime_rs::String,

}



impl Default for ManageEpisode_Result {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !rosetta_interfaces__action__ManageEpisode_Result__init(&mut msg as *mut _) {
        panic!("Call to rosetta_interfaces__action__ManageEpisode_Result__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ManageEpisode_Result {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__ManageEpisode_Result__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__ManageEpisode_Result__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__ManageEpisode_Result__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ManageEpisode_Result {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ManageEpisode_Result where Self: Sized {
  const TYPE_NAME: &'static str = "rosetta_interfaces/action/ManageEpisode_Result";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__ManageEpisode_Result() }
  }
}


#[link(name = "rosetta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__ManageEpisode_Feedback() -> *const std::ffi::c_void;
}

#[link(name = "rosetta_interfaces__rosidl_generator_c")]
extern "C" {
    fn rosetta_interfaces__action__ManageEpisode_Feedback__init(msg: *mut ManageEpisode_Feedback) -> bool;
    fn rosetta_interfaces__action__ManageEpisode_Feedback__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ManageEpisode_Feedback>, size: usize) -> bool;
    fn rosetta_interfaces__action__ManageEpisode_Feedback__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ManageEpisode_Feedback>);
    fn rosetta_interfaces__action__ManageEpisode_Feedback__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ManageEpisode_Feedback>, out_seq: *mut rosidl_runtime_rs::Sequence<ManageEpisode_Feedback>) -> bool;
}

// Corresponds to rosetta_interfaces__action__ManageEpisode_Feedback
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ManageEpisode_Feedback {
    /// Seconds since episode start
    pub elapsed_s: f64,

    /// Latest reward value
    pub current_reward: f64,

    /// "policy" | "teleop"
    pub control_source: rosidl_runtime_rs::String,

    /// "starting" | "running" | "stopping"
    pub status: rosidl_runtime_rs::String,

    /// Messages recorded so far
    pub messages_written: i32,

}



impl Default for ManageEpisode_Feedback {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !rosetta_interfaces__action__ManageEpisode_Feedback__init(&mut msg as *mut _) {
        panic!("Call to rosetta_interfaces__action__ManageEpisode_Feedback__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ManageEpisode_Feedback {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__ManageEpisode_Feedback__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__ManageEpisode_Feedback__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__ManageEpisode_Feedback__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ManageEpisode_Feedback {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ManageEpisode_Feedback where Self: Sized {
  const TYPE_NAME: &'static str = "rosetta_interfaces/action/ManageEpisode_Feedback";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__ManageEpisode_Feedback() }
  }
}


#[link(name = "rosetta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__ManageEpisode_FeedbackMessage() -> *const std::ffi::c_void;
}

#[link(name = "rosetta_interfaces__rosidl_generator_c")]
extern "C" {
    fn rosetta_interfaces__action__ManageEpisode_FeedbackMessage__init(msg: *mut ManageEpisode_FeedbackMessage) -> bool;
    fn rosetta_interfaces__action__ManageEpisode_FeedbackMessage__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ManageEpisode_FeedbackMessage>, size: usize) -> bool;
    fn rosetta_interfaces__action__ManageEpisode_FeedbackMessage__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ManageEpisode_FeedbackMessage>);
    fn rosetta_interfaces__action__ManageEpisode_FeedbackMessage__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ManageEpisode_FeedbackMessage>, out_seq: *mut rosidl_runtime_rs::Sequence<ManageEpisode_FeedbackMessage>) -> bool;
}

// Corresponds to rosetta_interfaces__action__ManageEpisode_FeedbackMessage
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ManageEpisode_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::super::action::rmw::ManageEpisode_Feedback,

}



impl Default for ManageEpisode_FeedbackMessage {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !rosetta_interfaces__action__ManageEpisode_FeedbackMessage__init(&mut msg as *mut _) {
        panic!("Call to rosetta_interfaces__action__ManageEpisode_FeedbackMessage__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ManageEpisode_FeedbackMessage {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__ManageEpisode_FeedbackMessage__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__ManageEpisode_FeedbackMessage__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__ManageEpisode_FeedbackMessage__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ManageEpisode_FeedbackMessage {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ManageEpisode_FeedbackMessage where Self: Sized {
  const TYPE_NAME: &'static str = "rosetta_interfaces/action/ManageEpisode_FeedbackMessage";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__ManageEpisode_FeedbackMessage() }
  }
}


#[link(name = "rosetta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__RecordEpisode_Goal() -> *const std::ffi::c_void;
}

#[link(name = "rosetta_interfaces__rosidl_generator_c")]
extern "C" {
    fn rosetta_interfaces__action__RecordEpisode_Goal__init(msg: *mut RecordEpisode_Goal) -> bool;
    fn rosetta_interfaces__action__RecordEpisode_Goal__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RecordEpisode_Goal>, size: usize) -> bool;
    fn rosetta_interfaces__action__RecordEpisode_Goal__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RecordEpisode_Goal>);
    fn rosetta_interfaces__action__RecordEpisode_Goal__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RecordEpisode_Goal>, out_seq: *mut rosidl_runtime_rs::Sequence<RecordEpisode_Goal>) -> bool;
}

// Corresponds to rosetta_interfaces__action__RecordEpisode_Goal
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RecordEpisode_Goal {
    /// Description of this demonstration episode
    pub prompt: rosidl_runtime_rs::String,

}



impl Default for RecordEpisode_Goal {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !rosetta_interfaces__action__RecordEpisode_Goal__init(&mut msg as *mut _) {
        panic!("Call to rosetta_interfaces__action__RecordEpisode_Goal__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RecordEpisode_Goal {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RecordEpisode_Goal__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RecordEpisode_Goal__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RecordEpisode_Goal__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RecordEpisode_Goal {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RecordEpisode_Goal where Self: Sized {
  const TYPE_NAME: &'static str = "rosetta_interfaces/action/RecordEpisode_Goal";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__RecordEpisode_Goal() }
  }
}


#[link(name = "rosetta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__RecordEpisode_Result() -> *const std::ffi::c_void;
}

#[link(name = "rosetta_interfaces__rosidl_generator_c")]
extern "C" {
    fn rosetta_interfaces__action__RecordEpisode_Result__init(msg: *mut RecordEpisode_Result) -> bool;
    fn rosetta_interfaces__action__RecordEpisode_Result__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RecordEpisode_Result>, size: usize) -> bool;
    fn rosetta_interfaces__action__RecordEpisode_Result__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RecordEpisode_Result>);
    fn rosetta_interfaces__action__RecordEpisode_Result__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RecordEpisode_Result>, out_seq: *mut rosidl_runtime_rs::Sequence<RecordEpisode_Result>) -> bool;
}

// Corresponds to rosetta_interfaces__action__RecordEpisode_Result
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RecordEpisode_Result {
    /// Whether recording completed successfully
    pub success: bool,

    /// Error details or success info
    pub message: rosidl_runtime_rs::String,

    /// Path to the recorded rosbag
    pub bag_path: rosidl_runtime_rs::String,

    /// Total messages captured
    pub messages_written: i32,

}



impl Default for RecordEpisode_Result {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !rosetta_interfaces__action__RecordEpisode_Result__init(&mut msg as *mut _) {
        panic!("Call to rosetta_interfaces__action__RecordEpisode_Result__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RecordEpisode_Result {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RecordEpisode_Result__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RecordEpisode_Result__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RecordEpisode_Result__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RecordEpisode_Result {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RecordEpisode_Result where Self: Sized {
  const TYPE_NAME: &'static str = "rosetta_interfaces/action/RecordEpisode_Result";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__RecordEpisode_Result() }
  }
}


#[link(name = "rosetta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__RecordEpisode_Feedback() -> *const std::ffi::c_void;
}

#[link(name = "rosetta_interfaces__rosidl_generator_c")]
extern "C" {
    fn rosetta_interfaces__action__RecordEpisode_Feedback__init(msg: *mut RecordEpisode_Feedback) -> bool;
    fn rosetta_interfaces__action__RecordEpisode_Feedback__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RecordEpisode_Feedback>, size: usize) -> bool;
    fn rosetta_interfaces__action__RecordEpisode_Feedback__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RecordEpisode_Feedback>);
    fn rosetta_interfaces__action__RecordEpisode_Feedback__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RecordEpisode_Feedback>, out_seq: *mut rosidl_runtime_rs::Sequence<RecordEpisode_Feedback>) -> bool;
}

// Corresponds to rosetta_interfaces__action__RecordEpisode_Feedback
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RecordEpisode_Feedback {
    /// Time until auto-stop (from max_duration param)
    pub seconds_remaining: i32,

    /// Messages captured so far (confirms data flow)
    pub messages_written: i32,

    /// Current state: "recording", etc.
    pub status: rosidl_runtime_rs::String,

}



impl Default for RecordEpisode_Feedback {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !rosetta_interfaces__action__RecordEpisode_Feedback__init(&mut msg as *mut _) {
        panic!("Call to rosetta_interfaces__action__RecordEpisode_Feedback__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RecordEpisode_Feedback {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RecordEpisode_Feedback__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RecordEpisode_Feedback__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RecordEpisode_Feedback__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RecordEpisode_Feedback {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RecordEpisode_Feedback where Self: Sized {
  const TYPE_NAME: &'static str = "rosetta_interfaces/action/RecordEpisode_Feedback";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__RecordEpisode_Feedback() }
  }
}


#[link(name = "rosetta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__RecordEpisode_FeedbackMessage() -> *const std::ffi::c_void;
}

#[link(name = "rosetta_interfaces__rosidl_generator_c")]
extern "C" {
    fn rosetta_interfaces__action__RecordEpisode_FeedbackMessage__init(msg: *mut RecordEpisode_FeedbackMessage) -> bool;
    fn rosetta_interfaces__action__RecordEpisode_FeedbackMessage__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RecordEpisode_FeedbackMessage>, size: usize) -> bool;
    fn rosetta_interfaces__action__RecordEpisode_FeedbackMessage__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RecordEpisode_FeedbackMessage>);
    fn rosetta_interfaces__action__RecordEpisode_FeedbackMessage__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RecordEpisode_FeedbackMessage>, out_seq: *mut rosidl_runtime_rs::Sequence<RecordEpisode_FeedbackMessage>) -> bool;
}

// Corresponds to rosetta_interfaces__action__RecordEpisode_FeedbackMessage
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RecordEpisode_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::super::action::rmw::RecordEpisode_Feedback,

}



impl Default for RecordEpisode_FeedbackMessage {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !rosetta_interfaces__action__RecordEpisode_FeedbackMessage__init(&mut msg as *mut _) {
        panic!("Call to rosetta_interfaces__action__RecordEpisode_FeedbackMessage__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RecordEpisode_FeedbackMessage {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RecordEpisode_FeedbackMessage__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RecordEpisode_FeedbackMessage__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RecordEpisode_FeedbackMessage__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RecordEpisode_FeedbackMessage {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RecordEpisode_FeedbackMessage where Self: Sized {
  const TYPE_NAME: &'static str = "rosetta_interfaces/action/RecordEpisode_FeedbackMessage";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__RecordEpisode_FeedbackMessage() }
  }
}


#[link(name = "rosetta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__RunPolicy_Goal() -> *const std::ffi::c_void;
}

#[link(name = "rosetta_interfaces__rosidl_generator_c")]
extern "C" {
    fn rosetta_interfaces__action__RunPolicy_Goal__init(msg: *mut RunPolicy_Goal) -> bool;
    fn rosetta_interfaces__action__RunPolicy_Goal__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RunPolicy_Goal>, size: usize) -> bool;
    fn rosetta_interfaces__action__RunPolicy_Goal__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RunPolicy_Goal>);
    fn rosetta_interfaces__action__RunPolicy_Goal__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RunPolicy_Goal>, out_seq: *mut rosidl_runtime_rs::Sequence<RunPolicy_Goal>) -> bool;
}

// Corresponds to rosetta_interfaces__action__RunPolicy_Goal
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunPolicy_Goal {
    /// Task description for policy execution
    pub prompt: rosidl_runtime_rs::String,

}



impl Default for RunPolicy_Goal {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !rosetta_interfaces__action__RunPolicy_Goal__init(&mut msg as *mut _) {
        panic!("Call to rosetta_interfaces__action__RunPolicy_Goal__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RunPolicy_Goal {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RunPolicy_Goal__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RunPolicy_Goal__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RunPolicy_Goal__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RunPolicy_Goal {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RunPolicy_Goal where Self: Sized {
  const TYPE_NAME: &'static str = "rosetta_interfaces/action/RunPolicy_Goal";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__RunPolicy_Goal() }
  }
}


#[link(name = "rosetta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__RunPolicy_Result() -> *const std::ffi::c_void;
}

#[link(name = "rosetta_interfaces__rosidl_generator_c")]
extern "C" {
    fn rosetta_interfaces__action__RunPolicy_Result__init(msg: *mut RunPolicy_Result) -> bool;
    fn rosetta_interfaces__action__RunPolicy_Result__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RunPolicy_Result>, size: usize) -> bool;
    fn rosetta_interfaces__action__RunPolicy_Result__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RunPolicy_Result>);
    fn rosetta_interfaces__action__RunPolicy_Result__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RunPolicy_Result>, out_seq: *mut rosidl_runtime_rs::Sequence<RunPolicy_Result>) -> bool;
}

// Corresponds to rosetta_interfaces__action__RunPolicy_Result
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunPolicy_Result {
    /// Whether policy execution completed successfully
    pub success: bool,

    /// Error details or success info
    pub message: rosidl_runtime_rs::String,

}



impl Default for RunPolicy_Result {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !rosetta_interfaces__action__RunPolicy_Result__init(&mut msg as *mut _) {
        panic!("Call to rosetta_interfaces__action__RunPolicy_Result__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RunPolicy_Result {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RunPolicy_Result__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RunPolicy_Result__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RunPolicy_Result__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RunPolicy_Result {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RunPolicy_Result where Self: Sized {
  const TYPE_NAME: &'static str = "rosetta_interfaces/action/RunPolicy_Result";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__RunPolicy_Result() }
  }
}


#[link(name = "rosetta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__RunPolicy_Feedback() -> *const std::ffi::c_void;
}

#[link(name = "rosetta_interfaces__rosidl_generator_c")]
extern "C" {
    fn rosetta_interfaces__action__RunPolicy_Feedback__init(msg: *mut RunPolicy_Feedback) -> bool;
    fn rosetta_interfaces__action__RunPolicy_Feedback__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RunPolicy_Feedback>, size: usize) -> bool;
    fn rosetta_interfaces__action__RunPolicy_Feedback__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RunPolicy_Feedback>);
    fn rosetta_interfaces__action__RunPolicy_Feedback__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RunPolicy_Feedback>, out_seq: *mut rosidl_runtime_rs::Sequence<RunPolicy_Feedback>) -> bool;
}

// Corresponds to rosetta_interfaces__action__RunPolicy_Feedback
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunPolicy_Feedback {
    /// Total actions published so far
    pub published_actions: u32,

    /// Current action queue depth
    pub queue_depth: u32,

    /// Current state: "executing", etc.
    pub status: rosidl_runtime_rs::String,

}



impl Default for RunPolicy_Feedback {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !rosetta_interfaces__action__RunPolicy_Feedback__init(&mut msg as *mut _) {
        panic!("Call to rosetta_interfaces__action__RunPolicy_Feedback__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RunPolicy_Feedback {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RunPolicy_Feedback__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RunPolicy_Feedback__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RunPolicy_Feedback__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RunPolicy_Feedback {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RunPolicy_Feedback where Self: Sized {
  const TYPE_NAME: &'static str = "rosetta_interfaces/action/RunPolicy_Feedback";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__RunPolicy_Feedback() }
  }
}


#[link(name = "rosetta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__RunPolicy_FeedbackMessage() -> *const std::ffi::c_void;
}

#[link(name = "rosetta_interfaces__rosidl_generator_c")]
extern "C" {
    fn rosetta_interfaces__action__RunPolicy_FeedbackMessage__init(msg: *mut RunPolicy_FeedbackMessage) -> bool;
    fn rosetta_interfaces__action__RunPolicy_FeedbackMessage__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RunPolicy_FeedbackMessage>, size: usize) -> bool;
    fn rosetta_interfaces__action__RunPolicy_FeedbackMessage__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RunPolicy_FeedbackMessage>);
    fn rosetta_interfaces__action__RunPolicy_FeedbackMessage__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RunPolicy_FeedbackMessage>, out_seq: *mut rosidl_runtime_rs::Sequence<RunPolicy_FeedbackMessage>) -> bool;
}

// Corresponds to rosetta_interfaces__action__RunPolicy_FeedbackMessage
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunPolicy_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::super::action::rmw::RunPolicy_Feedback,

}



impl Default for RunPolicy_FeedbackMessage {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !rosetta_interfaces__action__RunPolicy_FeedbackMessage__init(&mut msg as *mut _) {
        panic!("Call to rosetta_interfaces__action__RunPolicy_FeedbackMessage__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RunPolicy_FeedbackMessage {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RunPolicy_FeedbackMessage__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RunPolicy_FeedbackMessage__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RunPolicy_FeedbackMessage__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RunPolicy_FeedbackMessage {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RunPolicy_FeedbackMessage where Self: Sized {
  const TYPE_NAME: &'static str = "rosetta_interfaces/action/RunPolicy_FeedbackMessage";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__RunPolicy_FeedbackMessage() }
  }
}




#[link(name = "rosetta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__ManageEpisode_SendGoal_Request() -> *const std::ffi::c_void;
}

#[link(name = "rosetta_interfaces__rosidl_generator_c")]
extern "C" {
    fn rosetta_interfaces__action__ManageEpisode_SendGoal_Request__init(msg: *mut ManageEpisode_SendGoal_Request) -> bool;
    fn rosetta_interfaces__action__ManageEpisode_SendGoal_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ManageEpisode_SendGoal_Request>, size: usize) -> bool;
    fn rosetta_interfaces__action__ManageEpisode_SendGoal_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ManageEpisode_SendGoal_Request>);
    fn rosetta_interfaces__action__ManageEpisode_SendGoal_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ManageEpisode_SendGoal_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<ManageEpisode_SendGoal_Request>) -> bool;
}

// Corresponds to rosetta_interfaces__action__ManageEpisode_SendGoal_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ManageEpisode_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::super::action::rmw::ManageEpisode_Goal,

}



impl Default for ManageEpisode_SendGoal_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !rosetta_interfaces__action__ManageEpisode_SendGoal_Request__init(&mut msg as *mut _) {
        panic!("Call to rosetta_interfaces__action__ManageEpisode_SendGoal_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ManageEpisode_SendGoal_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__ManageEpisode_SendGoal_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__ManageEpisode_SendGoal_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__ManageEpisode_SendGoal_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ManageEpisode_SendGoal_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ManageEpisode_SendGoal_Request where Self: Sized {
  const TYPE_NAME: &'static str = "rosetta_interfaces/action/ManageEpisode_SendGoal_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__ManageEpisode_SendGoal_Request() }
  }
}


#[link(name = "rosetta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__ManageEpisode_SendGoal_Response() -> *const std::ffi::c_void;
}

#[link(name = "rosetta_interfaces__rosidl_generator_c")]
extern "C" {
    fn rosetta_interfaces__action__ManageEpisode_SendGoal_Response__init(msg: *mut ManageEpisode_SendGoal_Response) -> bool;
    fn rosetta_interfaces__action__ManageEpisode_SendGoal_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ManageEpisode_SendGoal_Response>, size: usize) -> bool;
    fn rosetta_interfaces__action__ManageEpisode_SendGoal_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ManageEpisode_SendGoal_Response>);
    fn rosetta_interfaces__action__ManageEpisode_SendGoal_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ManageEpisode_SendGoal_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<ManageEpisode_SendGoal_Response>) -> bool;
}

// Corresponds to rosetta_interfaces__action__ManageEpisode_SendGoal_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ManageEpisode_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,

}



impl Default for ManageEpisode_SendGoal_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !rosetta_interfaces__action__ManageEpisode_SendGoal_Response__init(&mut msg as *mut _) {
        panic!("Call to rosetta_interfaces__action__ManageEpisode_SendGoal_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ManageEpisode_SendGoal_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__ManageEpisode_SendGoal_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__ManageEpisode_SendGoal_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__ManageEpisode_SendGoal_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ManageEpisode_SendGoal_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ManageEpisode_SendGoal_Response where Self: Sized {
  const TYPE_NAME: &'static str = "rosetta_interfaces/action/ManageEpisode_SendGoal_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__ManageEpisode_SendGoal_Response() }
  }
}


#[link(name = "rosetta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__ManageEpisode_GetResult_Request() -> *const std::ffi::c_void;
}

#[link(name = "rosetta_interfaces__rosidl_generator_c")]
extern "C" {
    fn rosetta_interfaces__action__ManageEpisode_GetResult_Request__init(msg: *mut ManageEpisode_GetResult_Request) -> bool;
    fn rosetta_interfaces__action__ManageEpisode_GetResult_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ManageEpisode_GetResult_Request>, size: usize) -> bool;
    fn rosetta_interfaces__action__ManageEpisode_GetResult_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ManageEpisode_GetResult_Request>);
    fn rosetta_interfaces__action__ManageEpisode_GetResult_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ManageEpisode_GetResult_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<ManageEpisode_GetResult_Request>) -> bool;
}

// Corresponds to rosetta_interfaces__action__ManageEpisode_GetResult_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ManageEpisode_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,

}



impl Default for ManageEpisode_GetResult_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !rosetta_interfaces__action__ManageEpisode_GetResult_Request__init(&mut msg as *mut _) {
        panic!("Call to rosetta_interfaces__action__ManageEpisode_GetResult_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ManageEpisode_GetResult_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__ManageEpisode_GetResult_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__ManageEpisode_GetResult_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__ManageEpisode_GetResult_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ManageEpisode_GetResult_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ManageEpisode_GetResult_Request where Self: Sized {
  const TYPE_NAME: &'static str = "rosetta_interfaces/action/ManageEpisode_GetResult_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__ManageEpisode_GetResult_Request() }
  }
}


#[link(name = "rosetta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__ManageEpisode_GetResult_Response() -> *const std::ffi::c_void;
}

#[link(name = "rosetta_interfaces__rosidl_generator_c")]
extern "C" {
    fn rosetta_interfaces__action__ManageEpisode_GetResult_Response__init(msg: *mut ManageEpisode_GetResult_Response) -> bool;
    fn rosetta_interfaces__action__ManageEpisode_GetResult_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ManageEpisode_GetResult_Response>, size: usize) -> bool;
    fn rosetta_interfaces__action__ManageEpisode_GetResult_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ManageEpisode_GetResult_Response>);
    fn rosetta_interfaces__action__ManageEpisode_GetResult_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ManageEpisode_GetResult_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<ManageEpisode_GetResult_Response>) -> bool;
}

// Corresponds to rosetta_interfaces__action__ManageEpisode_GetResult_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ManageEpisode_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::super::action::rmw::ManageEpisode_Result,

}



impl Default for ManageEpisode_GetResult_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !rosetta_interfaces__action__ManageEpisode_GetResult_Response__init(&mut msg as *mut _) {
        panic!("Call to rosetta_interfaces__action__ManageEpisode_GetResult_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ManageEpisode_GetResult_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__ManageEpisode_GetResult_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__ManageEpisode_GetResult_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__ManageEpisode_GetResult_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ManageEpisode_GetResult_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ManageEpisode_GetResult_Response where Self: Sized {
  const TYPE_NAME: &'static str = "rosetta_interfaces/action/ManageEpisode_GetResult_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__ManageEpisode_GetResult_Response() }
  }
}


#[link(name = "rosetta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__RecordEpisode_SendGoal_Request() -> *const std::ffi::c_void;
}

#[link(name = "rosetta_interfaces__rosidl_generator_c")]
extern "C" {
    fn rosetta_interfaces__action__RecordEpisode_SendGoal_Request__init(msg: *mut RecordEpisode_SendGoal_Request) -> bool;
    fn rosetta_interfaces__action__RecordEpisode_SendGoal_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RecordEpisode_SendGoal_Request>, size: usize) -> bool;
    fn rosetta_interfaces__action__RecordEpisode_SendGoal_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RecordEpisode_SendGoal_Request>);
    fn rosetta_interfaces__action__RecordEpisode_SendGoal_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RecordEpisode_SendGoal_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<RecordEpisode_SendGoal_Request>) -> bool;
}

// Corresponds to rosetta_interfaces__action__RecordEpisode_SendGoal_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RecordEpisode_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::super::action::rmw::RecordEpisode_Goal,

}



impl Default for RecordEpisode_SendGoal_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !rosetta_interfaces__action__RecordEpisode_SendGoal_Request__init(&mut msg as *mut _) {
        panic!("Call to rosetta_interfaces__action__RecordEpisode_SendGoal_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RecordEpisode_SendGoal_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RecordEpisode_SendGoal_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RecordEpisode_SendGoal_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RecordEpisode_SendGoal_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RecordEpisode_SendGoal_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RecordEpisode_SendGoal_Request where Self: Sized {
  const TYPE_NAME: &'static str = "rosetta_interfaces/action/RecordEpisode_SendGoal_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__RecordEpisode_SendGoal_Request() }
  }
}


#[link(name = "rosetta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__RecordEpisode_SendGoal_Response() -> *const std::ffi::c_void;
}

#[link(name = "rosetta_interfaces__rosidl_generator_c")]
extern "C" {
    fn rosetta_interfaces__action__RecordEpisode_SendGoal_Response__init(msg: *mut RecordEpisode_SendGoal_Response) -> bool;
    fn rosetta_interfaces__action__RecordEpisode_SendGoal_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RecordEpisode_SendGoal_Response>, size: usize) -> bool;
    fn rosetta_interfaces__action__RecordEpisode_SendGoal_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RecordEpisode_SendGoal_Response>);
    fn rosetta_interfaces__action__RecordEpisode_SendGoal_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RecordEpisode_SendGoal_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<RecordEpisode_SendGoal_Response>) -> bool;
}

// Corresponds to rosetta_interfaces__action__RecordEpisode_SendGoal_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RecordEpisode_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,

}



impl Default for RecordEpisode_SendGoal_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !rosetta_interfaces__action__RecordEpisode_SendGoal_Response__init(&mut msg as *mut _) {
        panic!("Call to rosetta_interfaces__action__RecordEpisode_SendGoal_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RecordEpisode_SendGoal_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RecordEpisode_SendGoal_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RecordEpisode_SendGoal_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RecordEpisode_SendGoal_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RecordEpisode_SendGoal_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RecordEpisode_SendGoal_Response where Self: Sized {
  const TYPE_NAME: &'static str = "rosetta_interfaces/action/RecordEpisode_SendGoal_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__RecordEpisode_SendGoal_Response() }
  }
}


#[link(name = "rosetta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__RecordEpisode_GetResult_Request() -> *const std::ffi::c_void;
}

#[link(name = "rosetta_interfaces__rosidl_generator_c")]
extern "C" {
    fn rosetta_interfaces__action__RecordEpisode_GetResult_Request__init(msg: *mut RecordEpisode_GetResult_Request) -> bool;
    fn rosetta_interfaces__action__RecordEpisode_GetResult_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RecordEpisode_GetResult_Request>, size: usize) -> bool;
    fn rosetta_interfaces__action__RecordEpisode_GetResult_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RecordEpisode_GetResult_Request>);
    fn rosetta_interfaces__action__RecordEpisode_GetResult_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RecordEpisode_GetResult_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<RecordEpisode_GetResult_Request>) -> bool;
}

// Corresponds to rosetta_interfaces__action__RecordEpisode_GetResult_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RecordEpisode_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,

}



impl Default for RecordEpisode_GetResult_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !rosetta_interfaces__action__RecordEpisode_GetResult_Request__init(&mut msg as *mut _) {
        panic!("Call to rosetta_interfaces__action__RecordEpisode_GetResult_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RecordEpisode_GetResult_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RecordEpisode_GetResult_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RecordEpisode_GetResult_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RecordEpisode_GetResult_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RecordEpisode_GetResult_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RecordEpisode_GetResult_Request where Self: Sized {
  const TYPE_NAME: &'static str = "rosetta_interfaces/action/RecordEpisode_GetResult_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__RecordEpisode_GetResult_Request() }
  }
}


#[link(name = "rosetta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__RecordEpisode_GetResult_Response() -> *const std::ffi::c_void;
}

#[link(name = "rosetta_interfaces__rosidl_generator_c")]
extern "C" {
    fn rosetta_interfaces__action__RecordEpisode_GetResult_Response__init(msg: *mut RecordEpisode_GetResult_Response) -> bool;
    fn rosetta_interfaces__action__RecordEpisode_GetResult_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RecordEpisode_GetResult_Response>, size: usize) -> bool;
    fn rosetta_interfaces__action__RecordEpisode_GetResult_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RecordEpisode_GetResult_Response>);
    fn rosetta_interfaces__action__RecordEpisode_GetResult_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RecordEpisode_GetResult_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<RecordEpisode_GetResult_Response>) -> bool;
}

// Corresponds to rosetta_interfaces__action__RecordEpisode_GetResult_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RecordEpisode_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::super::action::rmw::RecordEpisode_Result,

}



impl Default for RecordEpisode_GetResult_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !rosetta_interfaces__action__RecordEpisode_GetResult_Response__init(&mut msg as *mut _) {
        panic!("Call to rosetta_interfaces__action__RecordEpisode_GetResult_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RecordEpisode_GetResult_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RecordEpisode_GetResult_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RecordEpisode_GetResult_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RecordEpisode_GetResult_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RecordEpisode_GetResult_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RecordEpisode_GetResult_Response where Self: Sized {
  const TYPE_NAME: &'static str = "rosetta_interfaces/action/RecordEpisode_GetResult_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__RecordEpisode_GetResult_Response() }
  }
}


#[link(name = "rosetta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__RunPolicy_SendGoal_Request() -> *const std::ffi::c_void;
}

#[link(name = "rosetta_interfaces__rosidl_generator_c")]
extern "C" {
    fn rosetta_interfaces__action__RunPolicy_SendGoal_Request__init(msg: *mut RunPolicy_SendGoal_Request) -> bool;
    fn rosetta_interfaces__action__RunPolicy_SendGoal_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RunPolicy_SendGoal_Request>, size: usize) -> bool;
    fn rosetta_interfaces__action__RunPolicy_SendGoal_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RunPolicy_SendGoal_Request>);
    fn rosetta_interfaces__action__RunPolicy_SendGoal_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RunPolicy_SendGoal_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<RunPolicy_SendGoal_Request>) -> bool;
}

// Corresponds to rosetta_interfaces__action__RunPolicy_SendGoal_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunPolicy_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::super::action::rmw::RunPolicy_Goal,

}



impl Default for RunPolicy_SendGoal_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !rosetta_interfaces__action__RunPolicy_SendGoal_Request__init(&mut msg as *mut _) {
        panic!("Call to rosetta_interfaces__action__RunPolicy_SendGoal_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RunPolicy_SendGoal_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RunPolicy_SendGoal_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RunPolicy_SendGoal_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RunPolicy_SendGoal_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RunPolicy_SendGoal_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RunPolicy_SendGoal_Request where Self: Sized {
  const TYPE_NAME: &'static str = "rosetta_interfaces/action/RunPolicy_SendGoal_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__RunPolicy_SendGoal_Request() }
  }
}


#[link(name = "rosetta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__RunPolicy_SendGoal_Response() -> *const std::ffi::c_void;
}

#[link(name = "rosetta_interfaces__rosidl_generator_c")]
extern "C" {
    fn rosetta_interfaces__action__RunPolicy_SendGoal_Response__init(msg: *mut RunPolicy_SendGoal_Response) -> bool;
    fn rosetta_interfaces__action__RunPolicy_SendGoal_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RunPolicy_SendGoal_Response>, size: usize) -> bool;
    fn rosetta_interfaces__action__RunPolicy_SendGoal_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RunPolicy_SendGoal_Response>);
    fn rosetta_interfaces__action__RunPolicy_SendGoal_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RunPolicy_SendGoal_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<RunPolicy_SendGoal_Response>) -> bool;
}

// Corresponds to rosetta_interfaces__action__RunPolicy_SendGoal_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunPolicy_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,

}



impl Default for RunPolicy_SendGoal_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !rosetta_interfaces__action__RunPolicy_SendGoal_Response__init(&mut msg as *mut _) {
        panic!("Call to rosetta_interfaces__action__RunPolicy_SendGoal_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RunPolicy_SendGoal_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RunPolicy_SendGoal_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RunPolicy_SendGoal_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RunPolicy_SendGoal_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RunPolicy_SendGoal_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RunPolicy_SendGoal_Response where Self: Sized {
  const TYPE_NAME: &'static str = "rosetta_interfaces/action/RunPolicy_SendGoal_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__RunPolicy_SendGoal_Response() }
  }
}


#[link(name = "rosetta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__RunPolicy_GetResult_Request() -> *const std::ffi::c_void;
}

#[link(name = "rosetta_interfaces__rosidl_generator_c")]
extern "C" {
    fn rosetta_interfaces__action__RunPolicy_GetResult_Request__init(msg: *mut RunPolicy_GetResult_Request) -> bool;
    fn rosetta_interfaces__action__RunPolicy_GetResult_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RunPolicy_GetResult_Request>, size: usize) -> bool;
    fn rosetta_interfaces__action__RunPolicy_GetResult_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RunPolicy_GetResult_Request>);
    fn rosetta_interfaces__action__RunPolicy_GetResult_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RunPolicy_GetResult_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<RunPolicy_GetResult_Request>) -> bool;
}

// Corresponds to rosetta_interfaces__action__RunPolicy_GetResult_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunPolicy_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,

}



impl Default for RunPolicy_GetResult_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !rosetta_interfaces__action__RunPolicy_GetResult_Request__init(&mut msg as *mut _) {
        panic!("Call to rosetta_interfaces__action__RunPolicy_GetResult_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RunPolicy_GetResult_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RunPolicy_GetResult_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RunPolicy_GetResult_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RunPolicy_GetResult_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RunPolicy_GetResult_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RunPolicy_GetResult_Request where Self: Sized {
  const TYPE_NAME: &'static str = "rosetta_interfaces/action/RunPolicy_GetResult_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__RunPolicy_GetResult_Request() }
  }
}


#[link(name = "rosetta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__RunPolicy_GetResult_Response() -> *const std::ffi::c_void;
}

#[link(name = "rosetta_interfaces__rosidl_generator_c")]
extern "C" {
    fn rosetta_interfaces__action__RunPolicy_GetResult_Response__init(msg: *mut RunPolicy_GetResult_Response) -> bool;
    fn rosetta_interfaces__action__RunPolicy_GetResult_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<RunPolicy_GetResult_Response>, size: usize) -> bool;
    fn rosetta_interfaces__action__RunPolicy_GetResult_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<RunPolicy_GetResult_Response>);
    fn rosetta_interfaces__action__RunPolicy_GetResult_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<RunPolicy_GetResult_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<RunPolicy_GetResult_Response>) -> bool;
}

// Corresponds to rosetta_interfaces__action__RunPolicy_GetResult_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunPolicy_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::super::action::rmw::RunPolicy_Result,

}



impl Default for RunPolicy_GetResult_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !rosetta_interfaces__action__RunPolicy_GetResult_Response__init(&mut msg as *mut _) {
        panic!("Call to rosetta_interfaces__action__RunPolicy_GetResult_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for RunPolicy_GetResult_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RunPolicy_GetResult_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RunPolicy_GetResult_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__action__RunPolicy_GetResult_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for RunPolicy_GetResult_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for RunPolicy_GetResult_Response where Self: Sized {
  const TYPE_NAME: &'static str = "rosetta_interfaces/action/RunPolicy_GetResult_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__action__RunPolicy_GetResult_Response() }
  }
}






#[link(name = "rosetta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__rosetta_interfaces__action__ManageEpisode_SendGoal() -> *const std::ffi::c_void;
}

// Corresponds to rosetta_interfaces__action__ManageEpisode_SendGoal
#[allow(missing_docs, non_camel_case_types)]
pub struct ManageEpisode_SendGoal;

impl rosidl_runtime_rs::Service for ManageEpisode_SendGoal {
    type Request = ManageEpisode_SendGoal_Request;
    type Response = ManageEpisode_SendGoal_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__rosetta_interfaces__action__ManageEpisode_SendGoal() }
    }
}




#[link(name = "rosetta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__rosetta_interfaces__action__ManageEpisode_GetResult() -> *const std::ffi::c_void;
}

// Corresponds to rosetta_interfaces__action__ManageEpisode_GetResult
#[allow(missing_docs, non_camel_case_types)]
pub struct ManageEpisode_GetResult;

impl rosidl_runtime_rs::Service for ManageEpisode_GetResult {
    type Request = ManageEpisode_GetResult_Request;
    type Response = ManageEpisode_GetResult_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__rosetta_interfaces__action__ManageEpisode_GetResult() }
    }
}




#[link(name = "rosetta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__rosetta_interfaces__action__RecordEpisode_SendGoal() -> *const std::ffi::c_void;
}

// Corresponds to rosetta_interfaces__action__RecordEpisode_SendGoal
#[allow(missing_docs, non_camel_case_types)]
pub struct RecordEpisode_SendGoal;

impl rosidl_runtime_rs::Service for RecordEpisode_SendGoal {
    type Request = RecordEpisode_SendGoal_Request;
    type Response = RecordEpisode_SendGoal_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__rosetta_interfaces__action__RecordEpisode_SendGoal() }
    }
}




#[link(name = "rosetta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__rosetta_interfaces__action__RecordEpisode_GetResult() -> *const std::ffi::c_void;
}

// Corresponds to rosetta_interfaces__action__RecordEpisode_GetResult
#[allow(missing_docs, non_camel_case_types)]
pub struct RecordEpisode_GetResult;

impl rosidl_runtime_rs::Service for RecordEpisode_GetResult {
    type Request = RecordEpisode_GetResult_Request;
    type Response = RecordEpisode_GetResult_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__rosetta_interfaces__action__RecordEpisode_GetResult() }
    }
}




#[link(name = "rosetta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__rosetta_interfaces__action__RunPolicy_SendGoal() -> *const std::ffi::c_void;
}

// Corresponds to rosetta_interfaces__action__RunPolicy_SendGoal
#[allow(missing_docs, non_camel_case_types)]
pub struct RunPolicy_SendGoal;

impl rosidl_runtime_rs::Service for RunPolicy_SendGoal {
    type Request = RunPolicy_SendGoal_Request;
    type Response = RunPolicy_SendGoal_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__rosetta_interfaces__action__RunPolicy_SendGoal() }
    }
}




#[link(name = "rosetta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__rosetta_interfaces__action__RunPolicy_GetResult() -> *const std::ffi::c_void;
}

// Corresponds to rosetta_interfaces__action__RunPolicy_GetResult
#[allow(missing_docs, non_camel_case_types)]
pub struct RunPolicy_GetResult;

impl rosidl_runtime_rs::Service for RunPolicy_GetResult {
    type Request = RunPolicy_GetResult_Request;
    type Response = RunPolicy_GetResult_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__rosetta_interfaces__action__RunPolicy_GetResult() }
    }
}


