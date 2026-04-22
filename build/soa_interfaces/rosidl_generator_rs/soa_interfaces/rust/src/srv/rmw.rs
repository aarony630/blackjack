#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



#[link(name = "soa_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soa_interfaces__srv__SwitchController_Request() -> *const std::ffi::c_void;
}

#[link(name = "soa_interfaces__rosidl_generator_c")]
extern "C" {
    fn soa_interfaces__srv__SwitchController_Request__init(msg: *mut SwitchController_Request) -> bool;
    fn soa_interfaces__srv__SwitchController_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SwitchController_Request>, size: usize) -> bool;
    fn soa_interfaces__srv__SwitchController_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SwitchController_Request>);
    fn soa_interfaces__srv__SwitchController_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SwitchController_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<SwitchController_Request>) -> bool;
}

// Corresponds to soa_interfaces__srv__SwitchController_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SwitchController_Request {
    /// 'jtc' or 'forward'
    pub controller_type: rosidl_runtime_rs::String,

}



impl Default for SwitchController_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soa_interfaces__srv__SwitchController_Request__init(&mut msg as *mut _) {
        panic!("Call to soa_interfaces__srv__SwitchController_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SwitchController_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soa_interfaces__srv__SwitchController_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soa_interfaces__srv__SwitchController_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soa_interfaces__srv__SwitchController_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SwitchController_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SwitchController_Request where Self: Sized {
  const TYPE_NAME: &'static str = "soa_interfaces/srv/SwitchController_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soa_interfaces__srv__SwitchController_Request() }
  }
}


#[link(name = "soa_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soa_interfaces__srv__SwitchController_Response() -> *const std::ffi::c_void;
}

#[link(name = "soa_interfaces__rosidl_generator_c")]
extern "C" {
    fn soa_interfaces__srv__SwitchController_Response__init(msg: *mut SwitchController_Response) -> bool;
    fn soa_interfaces__srv__SwitchController_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SwitchController_Response>, size: usize) -> bool;
    fn soa_interfaces__srv__SwitchController_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SwitchController_Response>);
    fn soa_interfaces__srv__SwitchController_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SwitchController_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<SwitchController_Response>) -> bool;
}

// Corresponds to soa_interfaces__srv__SwitchController_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SwitchController_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub current_controller: rosidl_runtime_rs::String,

}



impl Default for SwitchController_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soa_interfaces__srv__SwitchController_Response__init(&mut msg as *mut _) {
        panic!("Call to soa_interfaces__srv__SwitchController_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SwitchController_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soa_interfaces__srv__SwitchController_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soa_interfaces__srv__SwitchController_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soa_interfaces__srv__SwitchController_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SwitchController_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SwitchController_Response where Self: Sized {
  const TYPE_NAME: &'static str = "soa_interfaces/srv/SwitchController_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soa_interfaces__srv__SwitchController_Response() }
  }
}


#[link(name = "soa_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soa_interfaces__srv__SavePose_Request() -> *const std::ffi::c_void;
}

#[link(name = "soa_interfaces__rosidl_generator_c")]
extern "C" {
    fn soa_interfaces__srv__SavePose_Request__init(msg: *mut SavePose_Request) -> bool;
    fn soa_interfaces__srv__SavePose_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SavePose_Request>, size: usize) -> bool;
    fn soa_interfaces__srv__SavePose_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SavePose_Request>);
    fn soa_interfaces__srv__SavePose_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SavePose_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<SavePose_Request>) -> bool;
}

// Corresponds to soa_interfaces__srv__SavePose_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SavePose_Request {
    /// Path to CSV file to append pose; if empty, pose is not saved
    pub csv_path: rosidl_runtime_rs::String,

}



impl Default for SavePose_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soa_interfaces__srv__SavePose_Request__init(&mut msg as *mut _) {
        panic!("Call to soa_interfaces__srv__SavePose_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SavePose_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soa_interfaces__srv__SavePose_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soa_interfaces__srv__SavePose_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soa_interfaces__srv__SavePose_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SavePose_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SavePose_Request where Self: Sized {
  const TYPE_NAME: &'static str = "soa_interfaces/srv/SavePose_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soa_interfaces__srv__SavePose_Request() }
  }
}


#[link(name = "soa_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soa_interfaces__srv__SavePose_Response() -> *const std::ffi::c_void;
}

#[link(name = "soa_interfaces__rosidl_generator_c")]
extern "C" {
    fn soa_interfaces__srv__SavePose_Response__init(msg: *mut SavePose_Response) -> bool;
    fn soa_interfaces__srv__SavePose_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SavePose_Response>, size: usize) -> bool;
    fn soa_interfaces__srv__SavePose_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SavePose_Response>);
    fn soa_interfaces__srv__SavePose_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SavePose_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<SavePose_Response>) -> bool;
}

// Corresponds to soa_interfaces__srv__SavePose_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SavePose_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub pose: geometry_msgs::msg::rmw::Pose,

}



impl Default for SavePose_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soa_interfaces__srv__SavePose_Response__init(&mut msg as *mut _) {
        panic!("Call to soa_interfaces__srv__SavePose_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SavePose_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soa_interfaces__srv__SavePose_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soa_interfaces__srv__SavePose_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soa_interfaces__srv__SavePose_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SavePose_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SavePose_Response where Self: Sized {
  const TYPE_NAME: &'static str = "soa_interfaces/srv/SavePose_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soa_interfaces__srv__SavePose_Response() }
  }
}


#[link(name = "soa_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soa_interfaces__srv__SaveJointStates_Request() -> *const std::ffi::c_void;
}

#[link(name = "soa_interfaces__rosidl_generator_c")]
extern "C" {
    fn soa_interfaces__srv__SaveJointStates_Request__init(msg: *mut SaveJointStates_Request) -> bool;
    fn soa_interfaces__srv__SaveJointStates_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SaveJointStates_Request>, size: usize) -> bool;
    fn soa_interfaces__srv__SaveJointStates_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SaveJointStates_Request>);
    fn soa_interfaces__srv__SaveJointStates_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SaveJointStates_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<SaveJointStates_Request>) -> bool;
}

// Corresponds to soa_interfaces__srv__SaveJointStates_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SaveJointStates_Request {
    /// Path to CSV file to append joint states; if empty, states are not saved
    pub csv_path: rosidl_runtime_rs::String,

}



impl Default for SaveJointStates_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soa_interfaces__srv__SaveJointStates_Request__init(&mut msg as *mut _) {
        panic!("Call to soa_interfaces__srv__SaveJointStates_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SaveJointStates_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soa_interfaces__srv__SaveJointStates_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soa_interfaces__srv__SaveJointStates_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soa_interfaces__srv__SaveJointStates_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SaveJointStates_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SaveJointStates_Request where Self: Sized {
  const TYPE_NAME: &'static str = "soa_interfaces/srv/SaveJointStates_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soa_interfaces__srv__SaveJointStates_Request() }
  }
}


#[link(name = "soa_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__soa_interfaces__srv__SaveJointStates_Response() -> *const std::ffi::c_void;
}

#[link(name = "soa_interfaces__rosidl_generator_c")]
extern "C" {
    fn soa_interfaces__srv__SaveJointStates_Response__init(msg: *mut SaveJointStates_Response) -> bool;
    fn soa_interfaces__srv__SaveJointStates_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SaveJointStates_Response>, size: usize) -> bool;
    fn soa_interfaces__srv__SaveJointStates_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SaveJointStates_Response>);
    fn soa_interfaces__srv__SaveJointStates_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SaveJointStates_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<SaveJointStates_Response>) -> bool;
}

// Corresponds to soa_interfaces__srv__SaveJointStates_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SaveJointStates_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub joint_states: sensor_msgs::msg::rmw::JointState,

}



impl Default for SaveJointStates_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !soa_interfaces__srv__SaveJointStates_Response__init(&mut msg as *mut _) {
        panic!("Call to soa_interfaces__srv__SaveJointStates_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SaveJointStates_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soa_interfaces__srv__SaveJointStates_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soa_interfaces__srv__SaveJointStates_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { soa_interfaces__srv__SaveJointStates_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SaveJointStates_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SaveJointStates_Response where Self: Sized {
  const TYPE_NAME: &'static str = "soa_interfaces/srv/SaveJointStates_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__soa_interfaces__srv__SaveJointStates_Response() }
  }
}






#[link(name = "soa_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__soa_interfaces__srv__SwitchController() -> *const std::ffi::c_void;
}

// Corresponds to soa_interfaces__srv__SwitchController
#[allow(missing_docs, non_camel_case_types)]
pub struct SwitchController;

impl rosidl_runtime_rs::Service for SwitchController {
    type Request = SwitchController_Request;
    type Response = SwitchController_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__soa_interfaces__srv__SwitchController() }
    }
}




#[link(name = "soa_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__soa_interfaces__srv__SavePose() -> *const std::ffi::c_void;
}

// Corresponds to soa_interfaces__srv__SavePose
#[allow(missing_docs, non_camel_case_types)]
pub struct SavePose;

impl rosidl_runtime_rs::Service for SavePose {
    type Request = SavePose_Request;
    type Response = SavePose_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__soa_interfaces__srv__SavePose() }
    }
}




#[link(name = "soa_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__soa_interfaces__srv__SaveJointStates() -> *const std::ffi::c_void;
}

// Corresponds to soa_interfaces__srv__SaveJointStates
#[allow(missing_docs, non_camel_case_types)]
pub struct SaveJointStates;

impl rosidl_runtime_rs::Service for SaveJointStates {
    type Request = SaveJointStates_Request;
    type Response = SaveJointStates_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__soa_interfaces__srv__SaveJointStates() }
    }
}


