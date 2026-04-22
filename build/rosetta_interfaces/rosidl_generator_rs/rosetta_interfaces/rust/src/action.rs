
#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



// Corresponds to rosetta_interfaces__action__ManageEpisode_Goal

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ManageEpisode_Goal {
    /// Task description for the episode
    pub prompt: std::string::String,

    /// Max episode duration (0.0 = use contract default)
    pub max_duration_s: f64,

    /// Reward threshold for auto-success (0.0 = disabled)
    pub success_reward_threshold: f64,

}



impl Default for ManageEpisode_Goal {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::ManageEpisode_Goal::default())
  }
}

impl rosidl_runtime_rs::Message for ManageEpisode_Goal {
  type RmwMsg = super::action::rmw::ManageEpisode_Goal;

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


// Corresponds to rosetta_interfaces__action__ManageEpisode_Result

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ManageEpisode_Result {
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



impl Default for ManageEpisode_Result {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::ManageEpisode_Result::default())
  }
}

impl rosidl_runtime_rs::Message for ManageEpisode_Result {
  type RmwMsg = super::action::rmw::ManageEpisode_Result;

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


// Corresponds to rosetta_interfaces__action__ManageEpisode_Feedback

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ManageEpisode_Feedback {
    /// Seconds since episode start
    pub elapsed_s: f64,

    /// Latest reward value
    pub current_reward: f64,

    /// "policy" | "teleop"
    pub control_source: std::string::String,

    /// "starting" | "running" | "stopping"
    pub status: std::string::String,

    /// Messages recorded so far
    pub messages_written: i32,

}



impl Default for ManageEpisode_Feedback {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::ManageEpisode_Feedback::default())
  }
}

impl rosidl_runtime_rs::Message for ManageEpisode_Feedback {
  type RmwMsg = super::action::rmw::ManageEpisode_Feedback;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        elapsed_s: msg.elapsed_s,
        current_reward: msg.current_reward,
        control_source: msg.control_source.as_str().into(),
        status: msg.status.as_str().into(),
        messages_written: msg.messages_written,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      elapsed_s: msg.elapsed_s,
      current_reward: msg.current_reward,
        control_source: msg.control_source.as_str().into(),
        status: msg.status.as_str().into(),
      messages_written: msg.messages_written,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      elapsed_s: msg.elapsed_s,
      current_reward: msg.current_reward,
      control_source: msg.control_source.to_string(),
      status: msg.status.to_string(),
      messages_written: msg.messages_written,
    }
  }
}


// Corresponds to rosetta_interfaces__action__ManageEpisode_FeedbackMessage

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ManageEpisode_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::action::ManageEpisode_Feedback,

}



impl Default for ManageEpisode_FeedbackMessage {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::ManageEpisode_FeedbackMessage::default())
  }
}

impl rosidl_runtime_rs::Message for ManageEpisode_FeedbackMessage {
  type RmwMsg = super::action::rmw::ManageEpisode_FeedbackMessage;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        feedback: super::action::ManageEpisode_Feedback::into_rmw_message(std::borrow::Cow::Owned(msg.feedback)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        feedback: super::action::ManageEpisode_Feedback::into_rmw_message(std::borrow::Cow::Borrowed(&msg.feedback)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      feedback: super::action::ManageEpisode_Feedback::from_rmw_message(msg.feedback),
    }
  }
}


// Corresponds to rosetta_interfaces__action__RecordEpisode_Goal

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RecordEpisode_Goal {
    /// Description of this demonstration episode
    pub prompt: std::string::String,

}



impl Default for RecordEpisode_Goal {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RecordEpisode_Goal::default())
  }
}

impl rosidl_runtime_rs::Message for RecordEpisode_Goal {
  type RmwMsg = super::action::rmw::RecordEpisode_Goal;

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


// Corresponds to rosetta_interfaces__action__RecordEpisode_Result

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RecordEpisode_Result {
    /// Whether recording completed successfully
    pub success: bool,

    /// Error details or success info
    pub message: std::string::String,

    /// Path to the recorded rosbag
    pub bag_path: std::string::String,

    /// Total messages captured
    pub messages_written: i32,

}



impl Default for RecordEpisode_Result {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RecordEpisode_Result::default())
  }
}

impl rosidl_runtime_rs::Message for RecordEpisode_Result {
  type RmwMsg = super::action::rmw::RecordEpisode_Result;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        success: msg.success,
        message: msg.message.as_str().into(),
        bag_path: msg.bag_path.as_str().into(),
        messages_written: msg.messages_written,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      success: msg.success,
        message: msg.message.as_str().into(),
        bag_path: msg.bag_path.as_str().into(),
      messages_written: msg.messages_written,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      success: msg.success,
      message: msg.message.to_string(),
      bag_path: msg.bag_path.to_string(),
      messages_written: msg.messages_written,
    }
  }
}


// Corresponds to rosetta_interfaces__action__RecordEpisode_Feedback

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RecordEpisode_Feedback {
    /// Time until auto-stop (from max_duration param)
    pub seconds_remaining: i32,

    /// Messages captured so far (confirms data flow)
    pub messages_written: i32,

    /// Current state: "recording", etc.
    pub status: std::string::String,

}



impl Default for RecordEpisode_Feedback {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RecordEpisode_Feedback::default())
  }
}

impl rosidl_runtime_rs::Message for RecordEpisode_Feedback {
  type RmwMsg = super::action::rmw::RecordEpisode_Feedback;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        seconds_remaining: msg.seconds_remaining,
        messages_written: msg.messages_written,
        status: msg.status.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      seconds_remaining: msg.seconds_remaining,
      messages_written: msg.messages_written,
        status: msg.status.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      seconds_remaining: msg.seconds_remaining,
      messages_written: msg.messages_written,
      status: msg.status.to_string(),
    }
  }
}


// Corresponds to rosetta_interfaces__action__RecordEpisode_FeedbackMessage

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RecordEpisode_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::action::RecordEpisode_Feedback,

}



impl Default for RecordEpisode_FeedbackMessage {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RecordEpisode_FeedbackMessage::default())
  }
}

impl rosidl_runtime_rs::Message for RecordEpisode_FeedbackMessage {
  type RmwMsg = super::action::rmw::RecordEpisode_FeedbackMessage;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        feedback: super::action::RecordEpisode_Feedback::into_rmw_message(std::borrow::Cow::Owned(msg.feedback)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        feedback: super::action::RecordEpisode_Feedback::into_rmw_message(std::borrow::Cow::Borrowed(&msg.feedback)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      feedback: super::action::RecordEpisode_Feedback::from_rmw_message(msg.feedback),
    }
  }
}


// Corresponds to rosetta_interfaces__action__RunPolicy_Goal

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunPolicy_Goal {
    /// Task description for policy execution
    pub prompt: std::string::String,

}



impl Default for RunPolicy_Goal {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RunPolicy_Goal::default())
  }
}

impl rosidl_runtime_rs::Message for RunPolicy_Goal {
  type RmwMsg = super::action::rmw::RunPolicy_Goal;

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


// Corresponds to rosetta_interfaces__action__RunPolicy_Result

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunPolicy_Result {
    /// Whether policy execution completed successfully
    pub success: bool,

    /// Error details or success info
    pub message: std::string::String,

}



impl Default for RunPolicy_Result {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RunPolicy_Result::default())
  }
}

impl rosidl_runtime_rs::Message for RunPolicy_Result {
  type RmwMsg = super::action::rmw::RunPolicy_Result;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        success: msg.success,
        message: msg.message.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      success: msg.success,
        message: msg.message.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      success: msg.success,
      message: msg.message.to_string(),
    }
  }
}


// Corresponds to rosetta_interfaces__action__RunPolicy_Feedback

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunPolicy_Feedback {
    /// Total actions published so far
    pub published_actions: u32,

    /// Current action queue depth
    pub queue_depth: u32,

    /// Current state: "executing", etc.
    pub status: std::string::String,

}



impl Default for RunPolicy_Feedback {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RunPolicy_Feedback::default())
  }
}

impl rosidl_runtime_rs::Message for RunPolicy_Feedback {
  type RmwMsg = super::action::rmw::RunPolicy_Feedback;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        published_actions: msg.published_actions,
        queue_depth: msg.queue_depth,
        status: msg.status.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      published_actions: msg.published_actions,
      queue_depth: msg.queue_depth,
        status: msg.status.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      published_actions: msg.published_actions,
      queue_depth: msg.queue_depth,
      status: msg.status.to_string(),
    }
  }
}


// Corresponds to rosetta_interfaces__action__RunPolicy_FeedbackMessage

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunPolicy_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::action::RunPolicy_Feedback,

}



impl Default for RunPolicy_FeedbackMessage {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RunPolicy_FeedbackMessage::default())
  }
}

impl rosidl_runtime_rs::Message for RunPolicy_FeedbackMessage {
  type RmwMsg = super::action::rmw::RunPolicy_FeedbackMessage;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        feedback: super::action::RunPolicy_Feedback::into_rmw_message(std::borrow::Cow::Owned(msg.feedback)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        feedback: super::action::RunPolicy_Feedback::into_rmw_message(std::borrow::Cow::Borrowed(&msg.feedback)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      feedback: super::action::RunPolicy_Feedback::from_rmw_message(msg.feedback),
    }
  }
}






// Corresponds to rosetta_interfaces__action__ManageEpisode_SendGoal_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ManageEpisode_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::action::ManageEpisode_Goal,

}



impl Default for ManageEpisode_SendGoal_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::ManageEpisode_SendGoal_Request::default())
  }
}

impl rosidl_runtime_rs::Message for ManageEpisode_SendGoal_Request {
  type RmwMsg = super::action::rmw::ManageEpisode_SendGoal_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        goal: super::action::ManageEpisode_Goal::into_rmw_message(std::borrow::Cow::Owned(msg.goal)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        goal: super::action::ManageEpisode_Goal::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      goal: super::action::ManageEpisode_Goal::from_rmw_message(msg.goal),
    }
  }
}


// Corresponds to rosetta_interfaces__action__ManageEpisode_SendGoal_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ManageEpisode_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::Time,

}



impl Default for ManageEpisode_SendGoal_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::ManageEpisode_SendGoal_Response::default())
  }
}

impl rosidl_runtime_rs::Message for ManageEpisode_SendGoal_Response {
  type RmwMsg = super::action::rmw::ManageEpisode_SendGoal_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      accepted: msg.accepted,
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
    }
  }
}


// Corresponds to rosetta_interfaces__action__ManageEpisode_GetResult_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ManageEpisode_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,

}



impl Default for ManageEpisode_GetResult_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::ManageEpisode_GetResult_Request::default())
  }
}

impl rosidl_runtime_rs::Message for ManageEpisode_GetResult_Request {
  type RmwMsg = super::action::rmw::ManageEpisode_GetResult_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
    }
  }
}


// Corresponds to rosetta_interfaces__action__ManageEpisode_GetResult_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ManageEpisode_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::action::ManageEpisode_Result,

}



impl Default for ManageEpisode_GetResult_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::ManageEpisode_GetResult_Response::default())
  }
}

impl rosidl_runtime_rs::Message for ManageEpisode_GetResult_Response {
  type RmwMsg = super::action::rmw::ManageEpisode_GetResult_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        status: msg.status,
        result: super::action::ManageEpisode_Result::into_rmw_message(std::borrow::Cow::Owned(msg.result)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      status: msg.status,
        result: super::action::ManageEpisode_Result::into_rmw_message(std::borrow::Cow::Borrowed(&msg.result)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      status: msg.status,
      result: super::action::ManageEpisode_Result::from_rmw_message(msg.result),
    }
  }
}


// Corresponds to rosetta_interfaces__action__RecordEpisode_SendGoal_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RecordEpisode_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::action::RecordEpisode_Goal,

}



impl Default for RecordEpisode_SendGoal_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RecordEpisode_SendGoal_Request::default())
  }
}

impl rosidl_runtime_rs::Message for RecordEpisode_SendGoal_Request {
  type RmwMsg = super::action::rmw::RecordEpisode_SendGoal_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        goal: super::action::RecordEpisode_Goal::into_rmw_message(std::borrow::Cow::Owned(msg.goal)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        goal: super::action::RecordEpisode_Goal::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      goal: super::action::RecordEpisode_Goal::from_rmw_message(msg.goal),
    }
  }
}


// Corresponds to rosetta_interfaces__action__RecordEpisode_SendGoal_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RecordEpisode_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::Time,

}



impl Default for RecordEpisode_SendGoal_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RecordEpisode_SendGoal_Response::default())
  }
}

impl rosidl_runtime_rs::Message for RecordEpisode_SendGoal_Response {
  type RmwMsg = super::action::rmw::RecordEpisode_SendGoal_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      accepted: msg.accepted,
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
    }
  }
}


// Corresponds to rosetta_interfaces__action__RecordEpisode_GetResult_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RecordEpisode_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,

}



impl Default for RecordEpisode_GetResult_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RecordEpisode_GetResult_Request::default())
  }
}

impl rosidl_runtime_rs::Message for RecordEpisode_GetResult_Request {
  type RmwMsg = super::action::rmw::RecordEpisode_GetResult_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
    }
  }
}


// Corresponds to rosetta_interfaces__action__RecordEpisode_GetResult_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RecordEpisode_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::action::RecordEpisode_Result,

}



impl Default for RecordEpisode_GetResult_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RecordEpisode_GetResult_Response::default())
  }
}

impl rosidl_runtime_rs::Message for RecordEpisode_GetResult_Response {
  type RmwMsg = super::action::rmw::RecordEpisode_GetResult_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        status: msg.status,
        result: super::action::RecordEpisode_Result::into_rmw_message(std::borrow::Cow::Owned(msg.result)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      status: msg.status,
        result: super::action::RecordEpisode_Result::into_rmw_message(std::borrow::Cow::Borrowed(&msg.result)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      status: msg.status,
      result: super::action::RecordEpisode_Result::from_rmw_message(msg.result),
    }
  }
}


// Corresponds to rosetta_interfaces__action__RunPolicy_SendGoal_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunPolicy_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::action::RunPolicy_Goal,

}



impl Default for RunPolicy_SendGoal_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RunPolicy_SendGoal_Request::default())
  }
}

impl rosidl_runtime_rs::Message for RunPolicy_SendGoal_Request {
  type RmwMsg = super::action::rmw::RunPolicy_SendGoal_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        goal: super::action::RunPolicy_Goal::into_rmw_message(std::borrow::Cow::Owned(msg.goal)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        goal: super::action::RunPolicy_Goal::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      goal: super::action::RunPolicy_Goal::from_rmw_message(msg.goal),
    }
  }
}


// Corresponds to rosetta_interfaces__action__RunPolicy_SendGoal_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunPolicy_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::Time,

}



impl Default for RunPolicy_SendGoal_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RunPolicy_SendGoal_Response::default())
  }
}

impl rosidl_runtime_rs::Message for RunPolicy_SendGoal_Response {
  type RmwMsg = super::action::rmw::RunPolicy_SendGoal_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      accepted: msg.accepted,
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
    }
  }
}


// Corresponds to rosetta_interfaces__action__RunPolicy_GetResult_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunPolicy_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,

}



impl Default for RunPolicy_GetResult_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RunPolicy_GetResult_Request::default())
  }
}

impl rosidl_runtime_rs::Message for RunPolicy_GetResult_Request {
  type RmwMsg = super::action::rmw::RunPolicy_GetResult_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
    }
  }
}


// Corresponds to rosetta_interfaces__action__RunPolicy_GetResult_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct RunPolicy_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::action::RunPolicy_Result,

}



impl Default for RunPolicy_GetResult_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::RunPolicy_GetResult_Response::default())
  }
}

impl rosidl_runtime_rs::Message for RunPolicy_GetResult_Response {
  type RmwMsg = super::action::rmw::RunPolicy_GetResult_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        status: msg.status,
        result: super::action::RunPolicy_Result::into_rmw_message(std::borrow::Cow::Owned(msg.result)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      status: msg.status,
        result: super::action::RunPolicy_Result::into_rmw_message(std::borrow::Cow::Borrowed(&msg.result)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      status: msg.status,
      result: super::action::RunPolicy_Result::from_rmw_message(msg.result),
    }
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






#[link(name = "rosetta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_action_type_support_handle__rosetta_interfaces__action__ManageEpisode() -> *const std::ffi::c_void;
}

// Corresponds to rosetta_interfaces__action__ManageEpisode
#[allow(missing_docs, non_camel_case_types)]
pub struct ManageEpisode;

impl rosidl_runtime_rs::Action for ManageEpisode {
  // --- Associated types for client library users ---
  /// The goal message defined in the action definition.
  type Goal = ManageEpisode_Goal;

  /// The result message defined in the action definition.
  type Result = ManageEpisode_Result;

  /// The feedback message defined in the action definition.
  type Feedback = ManageEpisode_Feedback;

  // --- Associated types for client library implementation ---
  /// The feedback message with generic fields which wraps the feedback message.
  type FeedbackMessage = super::action::ManageEpisode_FeedbackMessage;

  /// The send_goal service using a wrapped version of the goal message as a request.
  type SendGoalService = super::action::ManageEpisode_SendGoal;

  /// The generic service to cancel a goal.
  type CancelGoalService = action_msgs::srv::rmw::CancelGoal;

  /// The get_result service using a wrapped version of the result message as a response.
  type GetResultService = super::action::ManageEpisode_GetResult;

  // --- Methods for client library implementation ---
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_action_type_support_handle__rosetta_interfaces__action__ManageEpisode() }
  }

  fn create_goal_request(
    goal_id: &[u8; 16],
    goal: super::action::rmw::ManageEpisode_Goal,
  ) -> super::action::rmw::ManageEpisode_SendGoal_Request {
   super::action::rmw::ManageEpisode_SendGoal_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
      goal,
    }
  }

  fn split_goal_request(
    request: super::action::rmw::ManageEpisode_SendGoal_Request,
  ) -> (
    [u8; 16],
   super::action::rmw::ManageEpisode_Goal,
  ) {
    (request.goal_id.uuid, request.goal)
  }

  fn create_goal_response(
    accepted: bool,
    stamp: (i32, u32),
  ) -> super::action::rmw::ManageEpisode_SendGoal_Response {
   super::action::rmw::ManageEpisode_SendGoal_Response {
      accepted,
      stamp: builtin_interfaces::msg::rmw::Time {
        sec: stamp.0,
        nanosec: stamp.1,
      },
    }
  }

  fn get_goal_response_accepted(
    response: &super::action::rmw::ManageEpisode_SendGoal_Response,
  ) -> bool {
    response.accepted
  }

  fn get_goal_response_stamp(
    response: &super::action::rmw::ManageEpisode_SendGoal_Response,
  ) -> (i32, u32) {
    (response.stamp.sec, response.stamp.nanosec)
  }

  fn create_feedback_message(
    goal_id: &[u8; 16],
    feedback: super::action::rmw::ManageEpisode_Feedback,
  ) -> super::action::rmw::ManageEpisode_FeedbackMessage {
    let mut message = super::action::rmw::ManageEpisode_FeedbackMessage::default();
    message.goal_id.uuid = *goal_id;
    message.feedback = feedback;
    message
  }

  fn split_feedback_message(
    feedback: super::action::rmw::ManageEpisode_FeedbackMessage,
  ) -> (
    [u8; 16],
   super::action::rmw::ManageEpisode_Feedback,
  ) {
    (feedback.goal_id.uuid, feedback.feedback)
  }

  fn create_result_request(
    goal_id: &[u8; 16],
  ) -> super::action::rmw::ManageEpisode_GetResult_Request {
   super::action::rmw::ManageEpisode_GetResult_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
    }
  }

  fn get_result_request_uuid(
    request: &super::action::rmw::ManageEpisode_GetResult_Request,
  ) -> &[u8; 16] {
    &request.goal_id.uuid
  }

  fn create_result_response(
    status: i8,
    result: super::action::rmw::ManageEpisode_Result,
  ) -> super::action::rmw::ManageEpisode_GetResult_Response {
   super::action::rmw::ManageEpisode_GetResult_Response {
      status,
      result,
    }
  }

  fn split_result_response(
    response: super::action::rmw::ManageEpisode_GetResult_Response
  ) -> (
    i8,
   super::action::rmw::ManageEpisode_Result,
  ) {
    (response.status, response.result)
  }
}




#[link(name = "rosetta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_action_type_support_handle__rosetta_interfaces__action__RecordEpisode() -> *const std::ffi::c_void;
}

// Corresponds to rosetta_interfaces__action__RecordEpisode
#[allow(missing_docs, non_camel_case_types)]
pub struct RecordEpisode;

impl rosidl_runtime_rs::Action for RecordEpisode {
  // --- Associated types for client library users ---
  /// The goal message defined in the action definition.
  type Goal = RecordEpisode_Goal;

  /// The result message defined in the action definition.
  type Result = RecordEpisode_Result;

  /// The feedback message defined in the action definition.
  type Feedback = RecordEpisode_Feedback;

  // --- Associated types for client library implementation ---
  /// The feedback message with generic fields which wraps the feedback message.
  type FeedbackMessage = super::action::RecordEpisode_FeedbackMessage;

  /// The send_goal service using a wrapped version of the goal message as a request.
  type SendGoalService = super::action::RecordEpisode_SendGoal;

  /// The generic service to cancel a goal.
  type CancelGoalService = action_msgs::srv::rmw::CancelGoal;

  /// The get_result service using a wrapped version of the result message as a response.
  type GetResultService = super::action::RecordEpisode_GetResult;

  // --- Methods for client library implementation ---
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_action_type_support_handle__rosetta_interfaces__action__RecordEpisode() }
  }

  fn create_goal_request(
    goal_id: &[u8; 16],
    goal: super::action::rmw::RecordEpisode_Goal,
  ) -> super::action::rmw::RecordEpisode_SendGoal_Request {
   super::action::rmw::RecordEpisode_SendGoal_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
      goal,
    }
  }

  fn split_goal_request(
    request: super::action::rmw::RecordEpisode_SendGoal_Request,
  ) -> (
    [u8; 16],
   super::action::rmw::RecordEpisode_Goal,
  ) {
    (request.goal_id.uuid, request.goal)
  }

  fn create_goal_response(
    accepted: bool,
    stamp: (i32, u32),
  ) -> super::action::rmw::RecordEpisode_SendGoal_Response {
   super::action::rmw::RecordEpisode_SendGoal_Response {
      accepted,
      stamp: builtin_interfaces::msg::rmw::Time {
        sec: stamp.0,
        nanosec: stamp.1,
      },
    }
  }

  fn get_goal_response_accepted(
    response: &super::action::rmw::RecordEpisode_SendGoal_Response,
  ) -> bool {
    response.accepted
  }

  fn get_goal_response_stamp(
    response: &super::action::rmw::RecordEpisode_SendGoal_Response,
  ) -> (i32, u32) {
    (response.stamp.sec, response.stamp.nanosec)
  }

  fn create_feedback_message(
    goal_id: &[u8; 16],
    feedback: super::action::rmw::RecordEpisode_Feedback,
  ) -> super::action::rmw::RecordEpisode_FeedbackMessage {
    let mut message = super::action::rmw::RecordEpisode_FeedbackMessage::default();
    message.goal_id.uuid = *goal_id;
    message.feedback = feedback;
    message
  }

  fn split_feedback_message(
    feedback: super::action::rmw::RecordEpisode_FeedbackMessage,
  ) -> (
    [u8; 16],
   super::action::rmw::RecordEpisode_Feedback,
  ) {
    (feedback.goal_id.uuid, feedback.feedback)
  }

  fn create_result_request(
    goal_id: &[u8; 16],
  ) -> super::action::rmw::RecordEpisode_GetResult_Request {
   super::action::rmw::RecordEpisode_GetResult_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
    }
  }

  fn get_result_request_uuid(
    request: &super::action::rmw::RecordEpisode_GetResult_Request,
  ) -> &[u8; 16] {
    &request.goal_id.uuid
  }

  fn create_result_response(
    status: i8,
    result: super::action::rmw::RecordEpisode_Result,
  ) -> super::action::rmw::RecordEpisode_GetResult_Response {
   super::action::rmw::RecordEpisode_GetResult_Response {
      status,
      result,
    }
  }

  fn split_result_response(
    response: super::action::rmw::RecordEpisode_GetResult_Response
  ) -> (
    i8,
   super::action::rmw::RecordEpisode_Result,
  ) {
    (response.status, response.result)
  }
}




#[link(name = "rosetta_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_action_type_support_handle__rosetta_interfaces__action__RunPolicy() -> *const std::ffi::c_void;
}

// Corresponds to rosetta_interfaces__action__RunPolicy
#[allow(missing_docs, non_camel_case_types)]
pub struct RunPolicy;

impl rosidl_runtime_rs::Action for RunPolicy {
  // --- Associated types for client library users ---
  /// The goal message defined in the action definition.
  type Goal = RunPolicy_Goal;

  /// The result message defined in the action definition.
  type Result = RunPolicy_Result;

  /// The feedback message defined in the action definition.
  type Feedback = RunPolicy_Feedback;

  // --- Associated types for client library implementation ---
  /// The feedback message with generic fields which wraps the feedback message.
  type FeedbackMessage = super::action::RunPolicy_FeedbackMessage;

  /// The send_goal service using a wrapped version of the goal message as a request.
  type SendGoalService = super::action::RunPolicy_SendGoal;

  /// The generic service to cancel a goal.
  type CancelGoalService = action_msgs::srv::rmw::CancelGoal;

  /// The get_result service using a wrapped version of the result message as a response.
  type GetResultService = super::action::RunPolicy_GetResult;

  // --- Methods for client library implementation ---
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_action_type_support_handle__rosetta_interfaces__action__RunPolicy() }
  }

  fn create_goal_request(
    goal_id: &[u8; 16],
    goal: super::action::rmw::RunPolicy_Goal,
  ) -> super::action::rmw::RunPolicy_SendGoal_Request {
   super::action::rmw::RunPolicy_SendGoal_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
      goal,
    }
  }

  fn split_goal_request(
    request: super::action::rmw::RunPolicy_SendGoal_Request,
  ) -> (
    [u8; 16],
   super::action::rmw::RunPolicy_Goal,
  ) {
    (request.goal_id.uuid, request.goal)
  }

  fn create_goal_response(
    accepted: bool,
    stamp: (i32, u32),
  ) -> super::action::rmw::RunPolicy_SendGoal_Response {
   super::action::rmw::RunPolicy_SendGoal_Response {
      accepted,
      stamp: builtin_interfaces::msg::rmw::Time {
        sec: stamp.0,
        nanosec: stamp.1,
      },
    }
  }

  fn get_goal_response_accepted(
    response: &super::action::rmw::RunPolicy_SendGoal_Response,
  ) -> bool {
    response.accepted
  }

  fn get_goal_response_stamp(
    response: &super::action::rmw::RunPolicy_SendGoal_Response,
  ) -> (i32, u32) {
    (response.stamp.sec, response.stamp.nanosec)
  }

  fn create_feedback_message(
    goal_id: &[u8; 16],
    feedback: super::action::rmw::RunPolicy_Feedback,
  ) -> super::action::rmw::RunPolicy_FeedbackMessage {
    let mut message = super::action::rmw::RunPolicy_FeedbackMessage::default();
    message.goal_id.uuid = *goal_id;
    message.feedback = feedback;
    message
  }

  fn split_feedback_message(
    feedback: super::action::rmw::RunPolicy_FeedbackMessage,
  ) -> (
    [u8; 16],
   super::action::rmw::RunPolicy_Feedback,
  ) {
    (feedback.goal_id.uuid, feedback.feedback)
  }

  fn create_result_request(
    goal_id: &[u8; 16],
  ) -> super::action::rmw::RunPolicy_GetResult_Request {
   super::action::rmw::RunPolicy_GetResult_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
    }
  }

  fn get_result_request_uuid(
    request: &super::action::rmw::RunPolicy_GetResult_Request,
  ) -> &[u8; 16] {
    &request.goal_id.uuid
  }

  fn create_result_response(
    status: i8,
    result: super::action::rmw::RunPolicy_Result,
  ) -> super::action::rmw::RunPolicy_GetResult_Response {
   super::action::rmw::RunPolicy_GetResult_Response {
      status,
      result,
    }
  }

  fn split_result_response(
    response: super::action::rmw::RunPolicy_GetResult_Response
  ) -> (
    i8,
   super::action::rmw::RunPolicy_Result,
  ) {
    (response.status, response.result)
  }
}


