#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};




// Corresponds to soa_interfaces__srv__SwitchController_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SwitchController_Request {
    /// 'jtc' or 'forward'
    pub controller_type: std::string::String,

}



impl Default for SwitchController_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::SwitchController_Request::default())
  }
}

impl rosidl_runtime_rs::Message for SwitchController_Request {
  type RmwMsg = super::srv::rmw::SwitchController_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        controller_type: msg.controller_type.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        controller_type: msg.controller_type.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      controller_type: msg.controller_type.to_string(),
    }
  }
}


// Corresponds to soa_interfaces__srv__SwitchController_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SwitchController_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub current_controller: std::string::String,

}



impl Default for SwitchController_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::SwitchController_Response::default())
  }
}

impl rosidl_runtime_rs::Message for SwitchController_Response {
  type RmwMsg = super::srv::rmw::SwitchController_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        success: msg.success,
        current_controller: msg.current_controller.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      success: msg.success,
        current_controller: msg.current_controller.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      success: msg.success,
      current_controller: msg.current_controller.to_string(),
    }
  }
}


// Corresponds to soa_interfaces__srv__SavePose_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SavePose_Request {
    /// Path to CSV file to append pose; if empty, pose is not saved
    pub csv_path: std::string::String,

}



impl Default for SavePose_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::SavePose_Request::default())
  }
}

impl rosidl_runtime_rs::Message for SavePose_Request {
  type RmwMsg = super::srv::rmw::SavePose_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        csv_path: msg.csv_path.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        csv_path: msg.csv_path.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      csv_path: msg.csv_path.to_string(),
    }
  }
}


// Corresponds to soa_interfaces__srv__SavePose_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SavePose_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub pose: geometry_msgs::msg::Pose,

}



impl Default for SavePose_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::SavePose_Response::default())
  }
}

impl rosidl_runtime_rs::Message for SavePose_Response {
  type RmwMsg = super::srv::rmw::SavePose_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        success: msg.success,
        pose: geometry_msgs::msg::Pose::into_rmw_message(std::borrow::Cow::Owned(msg.pose)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      success: msg.success,
        pose: geometry_msgs::msg::Pose::into_rmw_message(std::borrow::Cow::Borrowed(&msg.pose)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      success: msg.success,
      pose: geometry_msgs::msg::Pose::from_rmw_message(msg.pose),
    }
  }
}


// Corresponds to soa_interfaces__srv__SaveJointStates_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SaveJointStates_Request {
    /// Path to CSV file to append joint states; if empty, states are not saved
    pub csv_path: std::string::String,

}



impl Default for SaveJointStates_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::SaveJointStates_Request::default())
  }
}

impl rosidl_runtime_rs::Message for SaveJointStates_Request {
  type RmwMsg = super::srv::rmw::SaveJointStates_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        csv_path: msg.csv_path.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        csv_path: msg.csv_path.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      csv_path: msg.csv_path.to_string(),
    }
  }
}


// Corresponds to soa_interfaces__srv__SaveJointStates_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SaveJointStates_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub joint_states: sensor_msgs::msg::JointState,

}



impl Default for SaveJointStates_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::SaveJointStates_Response::default())
  }
}

impl rosidl_runtime_rs::Message for SaveJointStates_Response {
  type RmwMsg = super::srv::rmw::SaveJointStates_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        success: msg.success,
        joint_states: sensor_msgs::msg::JointState::into_rmw_message(std::borrow::Cow::Owned(msg.joint_states)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      success: msg.success,
        joint_states: sensor_msgs::msg::JointState::into_rmw_message(std::borrow::Cow::Borrowed(&msg.joint_states)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      success: msg.success,
      joint_states: sensor_msgs::msg::JointState::from_rmw_message(msg.joint_states),
    }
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


