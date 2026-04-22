#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



#[link(name = "rosetta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__srv__StartRecording_Request() -> *const std::ffi::c_void;
}

#[link(name = "rosetta_interfaces__rosidl_generator_c")]
extern "C" {
    fn rosetta_interfaces__srv__StartRecording_Request__init(msg: *mut StartRecording_Request) -> bool;
    fn rosetta_interfaces__srv__StartRecording_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<StartRecording_Request>, size: usize) -> bool;
    fn rosetta_interfaces__srv__StartRecording_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<StartRecording_Request>);
    fn rosetta_interfaces__srv__StartRecording_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<StartRecording_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<StartRecording_Request>) -> bool;
}

// Corresponds to rosetta_interfaces__srv__StartRecording_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct StartRecording_Request {
    /// Description of this demonstration episode
    pub prompt: rosidl_runtime_rs::String,

}



impl Default for StartRecording_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !rosetta_interfaces__srv__StartRecording_Request__init(&mut msg as *mut _) {
        panic!("Call to rosetta_interfaces__srv__StartRecording_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for StartRecording_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__srv__StartRecording_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__srv__StartRecording_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__srv__StartRecording_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for StartRecording_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for StartRecording_Request where Self: Sized {
  const TYPE_NAME: &'static str = "rosetta_interfaces/srv/StartRecording_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__srv__StartRecording_Request() }
  }
}


#[link(name = "rosetta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__srv__StartRecording_Response() -> *const std::ffi::c_void;
}

#[link(name = "rosetta_interfaces__rosidl_generator_c")]
extern "C" {
    fn rosetta_interfaces__srv__StartRecording_Response__init(msg: *mut StartRecording_Response) -> bool;
    fn rosetta_interfaces__srv__StartRecording_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<StartRecording_Response>, size: usize) -> bool;
    fn rosetta_interfaces__srv__StartRecording_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<StartRecording_Response>);
    fn rosetta_interfaces__srv__StartRecording_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<StartRecording_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<StartRecording_Response>) -> bool;
}

// Corresponds to rosetta_interfaces__srv__StartRecording_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct StartRecording_Response {
    /// Whether recording was started
    pub accepted: bool,

    /// Error details or confirmation
    pub message: rosidl_runtime_rs::String,

}



impl Default for StartRecording_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !rosetta_interfaces__srv__StartRecording_Response__init(&mut msg as *mut _) {
        panic!("Call to rosetta_interfaces__srv__StartRecording_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for StartRecording_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__srv__StartRecording_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__srv__StartRecording_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__srv__StartRecording_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for StartRecording_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for StartRecording_Response where Self: Sized {
  const TYPE_NAME: &'static str = "rosetta_interfaces/srv/StartRecording_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__srv__StartRecording_Response() }
  }
}


#[link(name = "rosetta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__srv__StartHILEpisode_Request() -> *const std::ffi::c_void;
}

#[link(name = "rosetta_interfaces__rosidl_generator_c")]
extern "C" {
    fn rosetta_interfaces__srv__StartHILEpisode_Request__init(msg: *mut StartHILEpisode_Request) -> bool;
    fn rosetta_interfaces__srv__StartHILEpisode_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<StartHILEpisode_Request>, size: usize) -> bool;
    fn rosetta_interfaces__srv__StartHILEpisode_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<StartHILEpisode_Request>);
    fn rosetta_interfaces__srv__StartHILEpisode_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<StartHILEpisode_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<StartHILEpisode_Request>) -> bool;
}

// Corresponds to rosetta_interfaces__srv__StartHILEpisode_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct StartHILEpisode_Request {
    /// Task description for the episode
    pub prompt: rosidl_runtime_rs::String,

    /// Max episode duration (0.0 = use contract default)
    pub max_duration_s: f64,

    /// Reward threshold for auto-success (0.0 = disabled)
    pub success_reward_threshold: f64,

}



impl Default for StartHILEpisode_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !rosetta_interfaces__srv__StartHILEpisode_Request__init(&mut msg as *mut _) {
        panic!("Call to rosetta_interfaces__srv__StartHILEpisode_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for StartHILEpisode_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__srv__StartHILEpisode_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__srv__StartHILEpisode_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__srv__StartHILEpisode_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for StartHILEpisode_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for StartHILEpisode_Request where Self: Sized {
  const TYPE_NAME: &'static str = "rosetta_interfaces/srv/StartHILEpisode_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__srv__StartHILEpisode_Request() }
  }
}


#[link(name = "rosetta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__srv__StartHILEpisode_Response() -> *const std::ffi::c_void;
}

#[link(name = "rosetta_interfaces__rosidl_generator_c")]
extern "C" {
    fn rosetta_interfaces__srv__StartHILEpisode_Response__init(msg: *mut StartHILEpisode_Response) -> bool;
    fn rosetta_interfaces__srv__StartHILEpisode_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<StartHILEpisode_Response>, size: usize) -> bool;
    fn rosetta_interfaces__srv__StartHILEpisode_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<StartHILEpisode_Response>);
    fn rosetta_interfaces__srv__StartHILEpisode_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<StartHILEpisode_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<StartHILEpisode_Response>) -> bool;
}

// Corresponds to rosetta_interfaces__srv__StartHILEpisode_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct StartHILEpisode_Response {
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



impl Default for StartHILEpisode_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !rosetta_interfaces__srv__StartHILEpisode_Response__init(&mut msg as *mut _) {
        panic!("Call to rosetta_interfaces__srv__StartHILEpisode_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for StartHILEpisode_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__srv__StartHILEpisode_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__srv__StartHILEpisode_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { rosetta_interfaces__srv__StartHILEpisode_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for StartHILEpisode_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for StartHILEpisode_Response where Self: Sized {
  const TYPE_NAME: &'static str = "rosetta_interfaces/srv/StartHILEpisode_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__rosetta_interfaces__srv__StartHILEpisode_Response() }
  }
}






#[link(name = "rosetta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__rosetta_interfaces__srv__StartRecording() -> *const std::ffi::c_void;
}

// Corresponds to rosetta_interfaces__srv__StartRecording
#[allow(missing_docs, non_camel_case_types)]
pub struct StartRecording;

impl rosidl_runtime_rs::Service for StartRecording {
    type Request = StartRecording_Request;
    type Response = StartRecording_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__rosetta_interfaces__srv__StartRecording() }
    }
}




#[link(name = "rosetta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__rosetta_interfaces__srv__StartHILEpisode() -> *const std::ffi::c_void;
}

// Corresponds to rosetta_interfaces__srv__StartHILEpisode
#[allow(missing_docs, non_camel_case_types)]
pub struct StartHILEpisode;

impl rosidl_runtime_rs::Service for StartHILEpisode {
    type Request = StartHILEpisode_Request;
    type Response = StartHILEpisode_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__rosetta_interfaces__srv__StartHILEpisode() }
    }
}


