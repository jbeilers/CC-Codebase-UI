#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__srv__MoveGantry_Request() -> *const std::ffi::c_void;
}

#[link(name = "petri_interfaces__rosidl_generator_c")]
extern "C" {
    fn petri_interfaces__srv__MoveGantry_Request__init(msg: *mut MoveGantry_Request) -> bool;
    fn petri_interfaces__srv__MoveGantry_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MoveGantry_Request>, size: usize) -> bool;
    fn petri_interfaces__srv__MoveGantry_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MoveGantry_Request>);
    fn petri_interfaces__srv__MoveGantry_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MoveGantry_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<MoveGantry_Request>) -> bool;
}

// Corresponds to petri_interfaces__srv__MoveGantry_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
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
    unsafe {
      let mut msg = std::mem::zeroed();
      if !petri_interfaces__srv__MoveGantry_Request__init(&mut msg as *mut _) {
        panic!("Call to petri_interfaces__srv__MoveGantry_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MoveGantry_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__srv__MoveGantry_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__srv__MoveGantry_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__srv__MoveGantry_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MoveGantry_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MoveGantry_Request where Self: Sized {
  const TYPE_NAME: &'static str = "petri_interfaces/srv/MoveGantry_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__srv__MoveGantry_Request() }
  }
}


#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__srv__MoveGantry_Response() -> *const std::ffi::c_void;
}

#[link(name = "petri_interfaces__rosidl_generator_c")]
extern "C" {
    fn petri_interfaces__srv__MoveGantry_Response__init(msg: *mut MoveGantry_Response) -> bool;
    fn petri_interfaces__srv__MoveGantry_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MoveGantry_Response>, size: usize) -> bool;
    fn petri_interfaces__srv__MoveGantry_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MoveGantry_Response>);
    fn petri_interfaces__srv__MoveGantry_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MoveGantry_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<MoveGantry_Response>) -> bool;
}

// Corresponds to petri_interfaces__srv__MoveGantry_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveGantry_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,

}



impl Default for MoveGantry_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !petri_interfaces__srv__MoveGantry_Response__init(&mut msg as *mut _) {
        panic!("Call to petri_interfaces__srv__MoveGantry_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MoveGantry_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__srv__MoveGantry_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__srv__MoveGantry_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__srv__MoveGantry_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MoveGantry_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MoveGantry_Response where Self: Sized {
  const TYPE_NAME: &'static str = "petri_interfaces/srv/MoveGantry_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__srv__MoveGantry_Response() }
  }
}


#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__srv__SendCommand_Request() -> *const std::ffi::c_void;
}

#[link(name = "petri_interfaces__rosidl_generator_c")]
extern "C" {
    fn petri_interfaces__srv__SendCommand_Request__init(msg: *mut SendCommand_Request) -> bool;
    fn petri_interfaces__srv__SendCommand_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SendCommand_Request>, size: usize) -> bool;
    fn petri_interfaces__srv__SendCommand_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SendCommand_Request>);
    fn petri_interfaces__srv__SendCommand_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SendCommand_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<SendCommand_Request>) -> bool;
}

// Corresponds to petri_interfaces__srv__SendCommand_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SendCommand_Request {
    /// e.g. "home", "stop", "estop", "status"
    pub cmd: rosidl_runtime_rs::String,

    /// Optional param
    pub x: f32,

    /// Optional param
    pub y: f32,

    /// Optional param
    pub count: u8,

}



impl Default for SendCommand_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !petri_interfaces__srv__SendCommand_Request__init(&mut msg as *mut _) {
        panic!("Call to petri_interfaces__srv__SendCommand_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SendCommand_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__srv__SendCommand_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__srv__SendCommand_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__srv__SendCommand_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SendCommand_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SendCommand_Request where Self: Sized {
  const TYPE_NAME: &'static str = "petri_interfaces/srv/SendCommand_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__srv__SendCommand_Request() }
  }
}


#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__srv__SendCommand_Response() -> *const std::ffi::c_void;
}

#[link(name = "petri_interfaces__rosidl_generator_c")]
extern "C" {
    fn petri_interfaces__srv__SendCommand_Response__init(msg: *mut SendCommand_Response) -> bool;
    fn petri_interfaces__srv__SendCommand_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SendCommand_Response>, size: usize) -> bool;
    fn petri_interfaces__srv__SendCommand_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SendCommand_Response>);
    fn petri_interfaces__srv__SendCommand_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SendCommand_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<SendCommand_Response>) -> bool;
}

// Corresponds to petri_interfaces__srv__SendCommand_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SendCommand_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,

    /// Raw response string from Teensy, or error message
    pub response: rosidl_runtime_rs::String,

}



impl Default for SendCommand_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !petri_interfaces__srv__SendCommand_Response__init(&mut msg as *mut _) {
        panic!("Call to petri_interfaces__srv__SendCommand_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SendCommand_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__srv__SendCommand_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__srv__SendCommand_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__srv__SendCommand_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SendCommand_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SendCommand_Response where Self: Sized {
  const TYPE_NAME: &'static str = "petri_interfaces/srv/SendCommand_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__srv__SendCommand_Response() }
  }
}


#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__srv__SetServo_Request() -> *const std::ffi::c_void;
}

#[link(name = "petri_interfaces__rosidl_generator_c")]
extern "C" {
    fn petri_interfaces__srv__SetServo_Request__init(msg: *mut SetServo_Request) -> bool;
    fn petri_interfaces__srv__SetServo_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SetServo_Request>, size: usize) -> bool;
    fn petri_interfaces__srv__SetServo_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SetServo_Request>);
    fn petri_interfaces__srv__SetServo_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SetServo_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<SetServo_Request>) -> bool;
}

// Corresponds to petri_interfaces__srv__SetServo_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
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
    unsafe {
      let mut msg = std::mem::zeroed();
      if !petri_interfaces__srv__SetServo_Request__init(&mut msg as *mut _) {
        panic!("Call to petri_interfaces__srv__SetServo_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SetServo_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__srv__SetServo_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__srv__SetServo_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__srv__SetServo_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SetServo_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SetServo_Request where Self: Sized {
  const TYPE_NAME: &'static str = "petri_interfaces/srv/SetServo_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__srv__SetServo_Request() }
  }
}


#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__srv__SetServo_Response() -> *const std::ffi::c_void;
}

#[link(name = "petri_interfaces__rosidl_generator_c")]
extern "C" {
    fn petri_interfaces__srv__SetServo_Response__init(msg: *mut SetServo_Response) -> bool;
    fn petri_interfaces__srv__SetServo_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SetServo_Response>, size: usize) -> bool;
    fn petri_interfaces__srv__SetServo_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SetServo_Response>);
    fn petri_interfaces__srv__SetServo_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SetServo_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<SetServo_Response>) -> bool;
}

// Corresponds to petri_interfaces__srv__SetServo_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetServo_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,

}



impl Default for SetServo_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !petri_interfaces__srv__SetServo_Response__init(&mut msg as *mut _) {
        panic!("Call to petri_interfaces__srv__SetServo_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SetServo_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__srv__SetServo_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__srv__SetServo_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__srv__SetServo_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SetServo_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SetServo_Response where Self: Sized {
  const TYPE_NAME: &'static str = "petri_interfaces/srv/SetServo_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__srv__SetServo_Response() }
  }
}


#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__srv__EStop_Request() -> *const std::ffi::c_void;
}

#[link(name = "petri_interfaces__rosidl_generator_c")]
extern "C" {
    fn petri_interfaces__srv__EStop_Request__init(msg: *mut EStop_Request) -> bool;
    fn petri_interfaces__srv__EStop_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<EStop_Request>, size: usize) -> bool;
    fn petri_interfaces__srv__EStop_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<EStop_Request>);
    fn petri_interfaces__srv__EStop_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<EStop_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<EStop_Request>) -> bool;
}

// Corresponds to petri_interfaces__srv__EStop_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct EStop_Request {
    /// true = e-stop, false = clear (reset to IDLE)
    pub trigger: bool,

}



impl Default for EStop_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !petri_interfaces__srv__EStop_Request__init(&mut msg as *mut _) {
        panic!("Call to petri_interfaces__srv__EStop_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for EStop_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__srv__EStop_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__srv__EStop_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__srv__EStop_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for EStop_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for EStop_Request where Self: Sized {
  const TYPE_NAME: &'static str = "petri_interfaces/srv/EStop_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__srv__EStop_Request() }
  }
}


#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__srv__EStop_Response() -> *const std::ffi::c_void;
}

#[link(name = "petri_interfaces__rosidl_generator_c")]
extern "C" {
    fn petri_interfaces__srv__EStop_Response__init(msg: *mut EStop_Response) -> bool;
    fn petri_interfaces__srv__EStop_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<EStop_Response>, size: usize) -> bool;
    fn petri_interfaces__srv__EStop_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<EStop_Response>);
    fn petri_interfaces__srv__EStop_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<EStop_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<EStop_Response>) -> bool;
}

// Corresponds to petri_interfaces__srv__EStop_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct EStop_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,

}



impl Default for EStop_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !petri_interfaces__srv__EStop_Response__init(&mut msg as *mut _) {
        panic!("Call to petri_interfaces__srv__EStop_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for EStop_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__srv__EStop_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__srv__EStop_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__srv__EStop_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for EStop_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for EStop_Response where Self: Sized {
  const TYPE_NAME: &'static str = "petri_interfaces/srv/EStop_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__srv__EStop_Response() }
  }
}


#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__srv__MoveLeadScrew_Request() -> *const std::ffi::c_void;
}

#[link(name = "petri_interfaces__rosidl_generator_c")]
extern "C" {
    fn petri_interfaces__srv__MoveLeadScrew_Request__init(msg: *mut MoveLeadScrew_Request) -> bool;
    fn petri_interfaces__srv__MoveLeadScrew_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MoveLeadScrew_Request>, size: usize) -> bool;
    fn petri_interfaces__srv__MoveLeadScrew_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MoveLeadScrew_Request>);
    fn petri_interfaces__srv__MoveLeadScrew_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MoveLeadScrew_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<MoveLeadScrew_Request>) -> bool;
}

// Corresponds to petri_interfaces__srv__MoveLeadScrew_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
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
    unsafe {
      let mut msg = std::mem::zeroed();
      if !petri_interfaces__srv__MoveLeadScrew_Request__init(&mut msg as *mut _) {
        panic!("Call to petri_interfaces__srv__MoveLeadScrew_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MoveLeadScrew_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__srv__MoveLeadScrew_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__srv__MoveLeadScrew_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__srv__MoveLeadScrew_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MoveLeadScrew_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MoveLeadScrew_Request where Self: Sized {
  const TYPE_NAME: &'static str = "petri_interfaces/srv/MoveLeadScrew_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__srv__MoveLeadScrew_Request() }
  }
}


#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__srv__MoveLeadScrew_Response() -> *const std::ffi::c_void;
}

#[link(name = "petri_interfaces__rosidl_generator_c")]
extern "C" {
    fn petri_interfaces__srv__MoveLeadScrew_Response__init(msg: *mut MoveLeadScrew_Response) -> bool;
    fn petri_interfaces__srv__MoveLeadScrew_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MoveLeadScrew_Response>, size: usize) -> bool;
    fn petri_interfaces__srv__MoveLeadScrew_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MoveLeadScrew_Response>);
    fn petri_interfaces__srv__MoveLeadScrew_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MoveLeadScrew_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<MoveLeadScrew_Response>) -> bool;
}

// Corresponds to petri_interfaces__srv__MoveLeadScrew_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveLeadScrew_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,

}



impl Default for MoveLeadScrew_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !petri_interfaces__srv__MoveLeadScrew_Response__init(&mut msg as *mut _) {
        panic!("Call to petri_interfaces__srv__MoveLeadScrew_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MoveLeadScrew_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__srv__MoveLeadScrew_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__srv__MoveLeadScrew_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__srv__MoveLeadScrew_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MoveLeadScrew_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MoveLeadScrew_Response where Self: Sized {
  const TYPE_NAME: &'static str = "petri_interfaces/srv/MoveLeadScrew_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__srv__MoveLeadScrew_Response() }
  }
}


#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__srv__SetDCMotor_Request() -> *const std::ffi::c_void;
}

#[link(name = "petri_interfaces__rosidl_generator_c")]
extern "C" {
    fn petri_interfaces__srv__SetDCMotor_Request__init(msg: *mut SetDCMotor_Request) -> bool;
    fn petri_interfaces__srv__SetDCMotor_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SetDCMotor_Request>, size: usize) -> bool;
    fn petri_interfaces__srv__SetDCMotor_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SetDCMotor_Request>);
    fn petri_interfaces__srv__SetDCMotor_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SetDCMotor_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<SetDCMotor_Request>) -> bool;
}

// Corresponds to petri_interfaces__srv__SetDCMotor_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetDCMotor_Request {
    /// 0 = Motor A, 1 = Motor B
    pub motor_id: u8,

    /// 0.0–1.0 normalized duty cycle
    pub speed_pct: f32,

    /// "fwd", "rev", "stop", "coast", "brake"
    pub mode: rosidl_runtime_rs::String,

}



impl Default for SetDCMotor_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !petri_interfaces__srv__SetDCMotor_Request__init(&mut msg as *mut _) {
        panic!("Call to petri_interfaces__srv__SetDCMotor_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SetDCMotor_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__srv__SetDCMotor_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__srv__SetDCMotor_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__srv__SetDCMotor_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SetDCMotor_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SetDCMotor_Request where Self: Sized {
  const TYPE_NAME: &'static str = "petri_interfaces/srv/SetDCMotor_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__srv__SetDCMotor_Request() }
  }
}


#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__srv__SetDCMotor_Response() -> *const std::ffi::c_void;
}

#[link(name = "petri_interfaces__rosidl_generator_c")]
extern "C" {
    fn petri_interfaces__srv__SetDCMotor_Response__init(msg: *mut SetDCMotor_Response) -> bool;
    fn petri_interfaces__srv__SetDCMotor_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SetDCMotor_Response>, size: usize) -> bool;
    fn petri_interfaces__srv__SetDCMotor_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SetDCMotor_Response>);
    fn petri_interfaces__srv__SetDCMotor_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SetDCMotor_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<SetDCMotor_Response>) -> bool;
}

// Corresponds to petri_interfaces__srv__SetDCMotor_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetDCMotor_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,

}



impl Default for SetDCMotor_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !petri_interfaces__srv__SetDCMotor_Response__init(&mut msg as *mut _) {
        panic!("Call to petri_interfaces__srv__SetDCMotor_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SetDCMotor_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__srv__SetDCMotor_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__srv__SetDCMotor_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__srv__SetDCMotor_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SetDCMotor_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SetDCMotor_Response where Self: Sized {
  const TYPE_NAME: &'static str = "petri_interfaces/srv/SetDCMotor_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__srv__SetDCMotor_Response() }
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


