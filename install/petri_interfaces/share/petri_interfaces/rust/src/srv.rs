#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};




// Corresponds to petri_interfaces__srv__MoveGantry_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveGantry_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub x_mm: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub y_mm: f32,

    /// 0 = use default (10 s)
    pub timeout_s: f32,

}



impl Default for MoveGantry_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::MoveGantry_Request::default())
  }
}

impl rosidl_runtime_rs::Message for MoveGantry_Request {
  type RmwMsg = super::srv::rmw::MoveGantry_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        x_mm: msg.x_mm,
        y_mm: msg.y_mm,
        timeout_s: msg.timeout_s,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      x_mm: msg.x_mm,
      y_mm: msg.y_mm,
      timeout_s: msg.timeout_s,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      x_mm: msg.x_mm,
      y_mm: msg.y_mm,
      timeout_s: msg.timeout_s,
    }
  }
}


// Corresponds to petri_interfaces__srv__MoveGantry_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveGantry_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: std::string::String,

}



impl Default for MoveGantry_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::MoveGantry_Response::default())
  }
}

impl rosidl_runtime_rs::Message for MoveGantry_Response {
  type RmwMsg = super::srv::rmw::MoveGantry_Response;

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


// Corresponds to petri_interfaces__srv__SendCommand_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SendCommand_Request {
    /// e.g. "home", "stop", "estop", "status"
    pub cmd: std::string::String,

    /// Optional param
    pub x: f32,

    /// Optional param
    pub y: f32,

    /// Optional param
    pub count: u8,

}



impl Default for SendCommand_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::SendCommand_Request::default())
  }
}

impl rosidl_runtime_rs::Message for SendCommand_Request {
  type RmwMsg = super::srv::rmw::SendCommand_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        cmd: msg.cmd.as_str().into(),
        x: msg.x,
        y: msg.y,
        count: msg.count,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        cmd: msg.cmd.as_str().into(),
      x: msg.x,
      y: msg.y,
      count: msg.count,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      cmd: msg.cmd.to_string(),
      x: msg.x,
      y: msg.y,
      count: msg.count,
    }
  }
}


// Corresponds to petri_interfaces__srv__SendCommand_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SendCommand_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,

    /// Raw response string from Teensy, or error message
    pub response: std::string::String,

}



impl Default for SendCommand_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::SendCommand_Response::default())
  }
}

impl rosidl_runtime_rs::Message for SendCommand_Response {
  type RmwMsg = super::srv::rmw::SendCommand_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        success: msg.success,
        response: msg.response.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      success: msg.success,
        response: msg.response.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      success: msg.success,
      response: msg.response.to_string(),
    }
  }
}


// Corresponds to petri_interfaces__srv__SetServo_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetServo_Request {
    /// 0-3 = MG996R, 4 = STS3215
    pub servo_id: u8,

    /// Target angle
    pub angle_deg: f32,

    /// STS3215 only: speed in counts/s (0 = max). Ignored for MG996R.
    pub speed: u16,

}



impl Default for SetServo_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::SetServo_Request::default())
  }
}

impl rosidl_runtime_rs::Message for SetServo_Request {
  type RmwMsg = super::srv::rmw::SetServo_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        servo_id: msg.servo_id,
        angle_deg: msg.angle_deg,
        speed: msg.speed,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      servo_id: msg.servo_id,
      angle_deg: msg.angle_deg,
      speed: msg.speed,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      servo_id: msg.servo_id,
      angle_deg: msg.angle_deg,
      speed: msg.speed,
    }
  }
}


// Corresponds to petri_interfaces__srv__SetServo_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetServo_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: std::string::String,

}



impl Default for SetServo_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::SetServo_Response::default())
  }
}

impl rosidl_runtime_rs::Message for SetServo_Response {
  type RmwMsg = super::srv::rmw::SetServo_Response;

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


// Corresponds to petri_interfaces__srv__EStop_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct EStop_Request {
    /// true = e-stop, false = clear (reset to IDLE)
    pub trigger: bool,

}



impl Default for EStop_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::EStop_Request::default())
  }
}

impl rosidl_runtime_rs::Message for EStop_Request {
  type RmwMsg = super::srv::rmw::EStop_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        trigger: msg.trigger,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      trigger: msg.trigger,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      trigger: msg.trigger,
    }
  }
}


// Corresponds to petri_interfaces__srv__EStop_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct EStop_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: std::string::String,

}



impl Default for EStop_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::EStop_Response::default())
  }
}

impl rosidl_runtime_rs::Message for EStop_Response {
  type RmwMsg = super::srv::rmw::EStop_Response;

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


// Corresponds to petri_interfaces__srv__MoveLeadScrew_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveLeadScrew_Request {
    /// 0=Device1_Screw1, 1=Device1_Screw2, 2=Device2_Screw1, 3=Device2_Screw2
    pub screw_id: u8,

    /// Distance to travel (mm)
    pub dist_mm: f32,

    /// Travel speed (mm/s); 0 = use firmware default
    pub speed_mm_s: f32,

    /// true = up, false = down
    pub direction_up: bool,

}



impl Default for MoveLeadScrew_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::MoveLeadScrew_Request::default())
  }
}

impl rosidl_runtime_rs::Message for MoveLeadScrew_Request {
  type RmwMsg = super::srv::rmw::MoveLeadScrew_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        screw_id: msg.screw_id,
        dist_mm: msg.dist_mm,
        speed_mm_s: msg.speed_mm_s,
        direction_up: msg.direction_up,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      screw_id: msg.screw_id,
      dist_mm: msg.dist_mm,
      speed_mm_s: msg.speed_mm_s,
      direction_up: msg.direction_up,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      screw_id: msg.screw_id,
      dist_mm: msg.dist_mm,
      speed_mm_s: msg.speed_mm_s,
      direction_up: msg.direction_up,
    }
  }
}


// Corresponds to petri_interfaces__srv__MoveLeadScrew_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveLeadScrew_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: std::string::String,

}



impl Default for MoveLeadScrew_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::MoveLeadScrew_Response::default())
  }
}

impl rosidl_runtime_rs::Message for MoveLeadScrew_Response {
  type RmwMsg = super::srv::rmw::MoveLeadScrew_Response;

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


// Corresponds to petri_interfaces__srv__SetDCMotor_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetDCMotor_Request {
    /// 0 = Motor A, 1 = Motor B
    pub motor_id: u8,

    /// 0.0–1.0 normalized duty cycle
    pub speed_pct: f32,

    /// "fwd", "rev", "stop", "coast", "brake"
    pub mode: std::string::String,

}



impl Default for SetDCMotor_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::SetDCMotor_Request::default())
  }
}

impl rosidl_runtime_rs::Message for SetDCMotor_Request {
  type RmwMsg = super::srv::rmw::SetDCMotor_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        motor_id: msg.motor_id,
        speed_pct: msg.speed_pct,
        mode: msg.mode.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      motor_id: msg.motor_id,
      speed_pct: msg.speed_pct,
        mode: msg.mode.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      motor_id: msg.motor_id,
      speed_pct: msg.speed_pct,
      mode: msg.mode.to_string(),
    }
  }
}


// Corresponds to petri_interfaces__srv__SetDCMotor_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetDCMotor_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: std::string::String,

}



impl Default for SetDCMotor_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::SetDCMotor_Response::default())
  }
}

impl rosidl_runtime_rs::Message for SetDCMotor_Response {
  type RmwMsg = super::srv::rmw::SetDCMotor_Response;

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






#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__petri_interfaces__srv__MoveGantry() -> *const std::ffi::c_void;
}

// Corresponds to petri_interfaces__srv__MoveGantry
#[allow(missing_docs, non_camel_case_types)]
pub struct MoveGantry;

impl rosidl_runtime_rs::Service for MoveGantry {
    type Request = MoveGantry_Request;
    type Response = MoveGantry_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__petri_interfaces__srv__MoveGantry() }
    }
}




#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__petri_interfaces__srv__SendCommand() -> *const std::ffi::c_void;
}

// Corresponds to petri_interfaces__srv__SendCommand
#[allow(missing_docs, non_camel_case_types)]
pub struct SendCommand;

impl rosidl_runtime_rs::Service for SendCommand {
    type Request = SendCommand_Request;
    type Response = SendCommand_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__petri_interfaces__srv__SendCommand() }
    }
}




#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__petri_interfaces__srv__SetServo() -> *const std::ffi::c_void;
}

// Corresponds to petri_interfaces__srv__SetServo
#[allow(missing_docs, non_camel_case_types)]
pub struct SetServo;

impl rosidl_runtime_rs::Service for SetServo {
    type Request = SetServo_Request;
    type Response = SetServo_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__petri_interfaces__srv__SetServo() }
    }
}




#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__petri_interfaces__srv__EStop() -> *const std::ffi::c_void;
}

// Corresponds to petri_interfaces__srv__EStop
#[allow(missing_docs, non_camel_case_types)]
pub struct EStop;

impl rosidl_runtime_rs::Service for EStop {
    type Request = EStop_Request;
    type Response = EStop_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__petri_interfaces__srv__EStop() }
    }
}




#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__petri_interfaces__srv__MoveLeadScrew() -> *const std::ffi::c_void;
}

// Corresponds to petri_interfaces__srv__MoveLeadScrew
#[allow(missing_docs, non_camel_case_types)]
pub struct MoveLeadScrew;

impl rosidl_runtime_rs::Service for MoveLeadScrew {
    type Request = MoveLeadScrew_Request;
    type Response = MoveLeadScrew_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__petri_interfaces__srv__MoveLeadScrew() }
    }
}




#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__petri_interfaces__srv__SetDCMotor() -> *const std::ffi::c_void;
}

// Corresponds to petri_interfaces__srv__SetDCMotor
#[allow(missing_docs, non_camel_case_types)]
pub struct SetDCMotor;

impl rosidl_runtime_rs::Service for SetDCMotor {
    type Request = SetDCMotor_Request;
    type Response = SetDCMotor_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__petri_interfaces__srv__SetDCMotor() }
    }
}


