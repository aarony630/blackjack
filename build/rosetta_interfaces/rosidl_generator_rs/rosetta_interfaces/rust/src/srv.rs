#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};




// Corresponds to rosetta_interfaces__srv__StartRecording_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct StartRecording_Request {
    /// Description of this demonstration episode
    pub prompt: std::string::String,

}



impl Default for StartRecording_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::StartRecording_Request::default())
  }
}

impl rosidl_runtime_rs::Message for StartRecording_Request {
  type RmwMsg = super::srv::rmw::StartRecording_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        prompt: msg.prompt.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        prompt: msg.prompt.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      prompt: msg.prompt.to_string(),
    }
  }
}


// Corresponds to rosetta_interfaces__srv__StartRecording_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct StartRecording_Response {
    /// Whether recording was started
    pub accepted: bool,

    /// Error details or confirmation
    pub message: std::string::String,

}



impl Default for StartRecording_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::StartRecording_Response::default())
  }
}

impl rosidl_runtime_rs::Message for StartRecording_Response {
  type RmwMsg = super::srv::rmw::StartRecording_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        accepted: msg.accepted,
        message: msg.message.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      accepted: msg.accepted,
        message: msg.message.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      accepted: msg.accepted,
      message: msg.message.to_string(),
    }
  }
}


// Corresponds to rosetta_interfaces__srv__StartHILEpisode_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct StartHILEpisode_Request {
    /// Task description for the episode
    pub prompt: std::string::String,

    /// Max episode duration (0.0 = use contract default)
    pub max_duration_s: f64,

    /// Reward threshold for auto-success (0.0 = disabled)
    pub success_reward_threshold: f64,

}



impl Default for StartHILEpisode_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::StartHILEpisode_Request::default())
  }
}

impl rosidl_runtime_rs::Message for StartHILEpisode_Request {
  type RmwMsg = super::srv::rmw::StartHILEpisode_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        prompt: msg.prompt.as_str().into(),
        max_duration_s: msg.max_duration_s,
        success_reward_threshold: msg.success_reward_threshold,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        prompt: msg.prompt.as_str().into(),
      max_duration_s: msg.max_duration_s,
      success_reward_threshold: msg.success_reward_threshold,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      prompt: msg.prompt.to_string(),
      max_duration_s: msg.max_duration_s,
      success_reward_threshold: msg.success_reward_threshold,
    }
  }
}


// Corresponds to rosetta_interfaces__srv__StartHILEpisode_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct StartHILEpisode_Response {
    /// Whether the episode completed successfully
    pub success: bool,

    /// Error details or success info
    pub message: std::string::String,

    /// Path to the recorded rosbag
    pub bag_path: std::string::String,

    /// Last reward value at episode end
    pub final_reward: f64,

    /// Total messages recorded
    pub messages_written: i32,

    /// "timeout" | "human_stop" | "reward_threshold" | "cancelled"
    pub termination_reason: std::string::String,

}



impl Default for StartHILEpisode_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::StartHILEpisode_Response::default())
  }
}

impl rosidl_runtime_rs::Message for StartHILEpisode_Response {
  type RmwMsg = super::srv::rmw::StartHILEpisode_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        success: msg.success,
        message: msg.message.as_str().into(),
        bag_path: msg.bag_path.as_str().into(),
        final_reward: msg.final_reward,
        messages_written: msg.messages_written,
        termination_reason: msg.termination_reason.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      success: msg.success,
        message: msg.message.as_str().into(),
        bag_path: msg.bag_path.as_str().into(),
      final_reward: msg.final_reward,
      messages_written: msg.messages_written,
        termination_reason: msg.termination_reason.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      success: msg.success,
      message: msg.message.to_string(),
      bag_path: msg.bag_path.to_string(),
      final_reward: msg.final_reward,
      messages_written: msg.messages_written,
      termination_reason: msg.termination_reason.to_string(),
    }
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


