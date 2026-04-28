
#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Home_Goal() -> *const std::ffi::c_void;
}

#[link(name = "petri_interfaces__rosidl_generator_c")]
extern "C" {
    fn petri_interfaces__action__Home_Goal__init(msg: *mut Home_Goal) -> bool;
    fn petri_interfaces__action__Home_Goal__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Home_Goal>, size: usize) -> bool;
    fn petri_interfaces__action__Home_Goal__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Home_Goal>);
    fn petri_interfaces__action__Home_Goal__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Home_Goal>, out_seq: *mut rosidl_runtime_rs::Sequence<Home_Goal>) -> bool;
}

// Corresponds to petri_interfaces__action__Home_Goal
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Home_Goal {
    /// Goal (empty — no parameters needed)
    /// true = home all axes, false = gantry only (XY)
    pub full_home: bool,

}



impl Default for Home_Goal {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !petri_interfaces__action__Home_Goal__init(&mut msg as *mut _) {
        panic!("Call to petri_interfaces__action__Home_Goal__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Home_Goal {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Home_Goal__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Home_Goal__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Home_Goal__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Home_Goal {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Home_Goal where Self: Sized {
  const TYPE_NAME: &'static str = "petri_interfaces/action/Home_Goal";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Home_Goal() }
  }
}


#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Home_Result() -> *const std::ffi::c_void;
}

#[link(name = "petri_interfaces__rosidl_generator_c")]
extern "C" {
    fn petri_interfaces__action__Home_Result__init(msg: *mut Home_Result) -> bool;
    fn petri_interfaces__action__Home_Result__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Home_Result>, size: usize) -> bool;
    fn petri_interfaces__action__Home_Result__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Home_Result>);
    fn petri_interfaces__action__Home_Result__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Home_Result>, out_seq: *mut rosidl_runtime_rs::Sequence<Home_Result>) -> bool;
}

// Corresponds to petri_interfaces__action__Home_Result
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Home_Result {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,

    /// Final X after homing (should be 0)
    pub home_x_mm: f32,

    /// Final Y after homing (should be 0)
    pub home_y_mm: f32,

}



impl Default for Home_Result {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !petri_interfaces__action__Home_Result__init(&mut msg as *mut _) {
        panic!("Call to petri_interfaces__action__Home_Result__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Home_Result {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Home_Result__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Home_Result__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Home_Result__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Home_Result {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Home_Result where Self: Sized {
  const TYPE_NAME: &'static str = "petri_interfaces/action/Home_Result";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Home_Result() }
  }
}


#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Home_Feedback() -> *const std::ffi::c_void;
}

#[link(name = "petri_interfaces__rosidl_generator_c")]
extern "C" {
    fn petri_interfaces__action__Home_Feedback__init(msg: *mut Home_Feedback) -> bool;
    fn petri_interfaces__action__Home_Feedback__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Home_Feedback>, size: usize) -> bool;
    fn petri_interfaces__action__Home_Feedback__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Home_Feedback>);
    fn petri_interfaces__action__Home_Feedback__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Home_Feedback>, out_seq: *mut rosidl_runtime_rs::Sequence<Home_Feedback>) -> bool;
}

// Corresponds to petri_interfaces__action__Home_Feedback
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Home_Feedback {
    /// "Z", "Y", "X", or "complete"
    pub current_axis: rosidl_runtime_rs::String,

    /// 0.0 – 1.0
    pub progress: f32,

}



impl Default for Home_Feedback {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !petri_interfaces__action__Home_Feedback__init(&mut msg as *mut _) {
        panic!("Call to petri_interfaces__action__Home_Feedback__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Home_Feedback {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Home_Feedback__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Home_Feedback__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Home_Feedback__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Home_Feedback {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Home_Feedback where Self: Sized {
  const TYPE_NAME: &'static str = "petri_interfaces/action/Home_Feedback";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Home_Feedback() }
  }
}


#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Home_FeedbackMessage() -> *const std::ffi::c_void;
}

#[link(name = "petri_interfaces__rosidl_generator_c")]
extern "C" {
    fn petri_interfaces__action__Home_FeedbackMessage__init(msg: *mut Home_FeedbackMessage) -> bool;
    fn petri_interfaces__action__Home_FeedbackMessage__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Home_FeedbackMessage>, size: usize) -> bool;
    fn petri_interfaces__action__Home_FeedbackMessage__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Home_FeedbackMessage>);
    fn petri_interfaces__action__Home_FeedbackMessage__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Home_FeedbackMessage>, out_seq: *mut rosidl_runtime_rs::Sequence<Home_FeedbackMessage>) -> bool;
}

// Corresponds to petri_interfaces__action__Home_FeedbackMessage
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Home_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::super::action::rmw::Home_Feedback,

}



impl Default for Home_FeedbackMessage {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !petri_interfaces__action__Home_FeedbackMessage__init(&mut msg as *mut _) {
        panic!("Call to petri_interfaces__action__Home_FeedbackMessage__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Home_FeedbackMessage {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Home_FeedbackMessage__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Home_FeedbackMessage__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Home_FeedbackMessage__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Home_FeedbackMessage {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Home_FeedbackMessage where Self: Sized {
  const TYPE_NAME: &'static str = "petri_interfaces/action/Home_FeedbackMessage";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Home_FeedbackMessage() }
  }
}


#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Transfer_Goal() -> *const std::ffi::c_void;
}

#[link(name = "petri_interfaces__rosidl_generator_c")]
extern "C" {
    fn petri_interfaces__action__Transfer_Goal__init(msg: *mut Transfer_Goal) -> bool;
    fn petri_interfaces__action__Transfer_Goal__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Transfer_Goal>, size: usize) -> bool;
    fn petri_interfaces__action__Transfer_Goal__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Transfer_Goal>);
    fn petri_interfaces__action__Transfer_Goal__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Transfer_Goal>, out_seq: *mut rosidl_runtime_rs::Sequence<Transfer_Goal>) -> bool;
}

// Corresponds to petri_interfaces__action__Transfer_Goal
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Transfer_Goal {
    /// Goal
    /// Source dish X position
    pub src_x_mm: f32,

    /// Source dish Y position
    pub src_y_mm: f32,

    /// Destination dish X position
    pub dst_x_mm: f32,

    /// Destination dish Y position
    pub dst_y_mm: f32,

    /// Number of calluses to transfer (1 = first detected)
    pub count: u8,

    /// If true, scan source dish first; else use callus_x/y
    pub auto_detect: bool,

    /// Manual callus X (used only if auto_detect=false)
    pub callus_x_mm: f32,

    /// Manual callus Y (used only if auto_detect=false)
    pub callus_y_mm: f32,

}



impl Default for Transfer_Goal {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !petri_interfaces__action__Transfer_Goal__init(&mut msg as *mut _) {
        panic!("Call to petri_interfaces__action__Transfer_Goal__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Transfer_Goal {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Transfer_Goal__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Transfer_Goal__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Transfer_Goal__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Transfer_Goal {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Transfer_Goal where Self: Sized {
  const TYPE_NAME: &'static str = "petri_interfaces/action/Transfer_Goal";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Transfer_Goal() }
  }
}


#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Transfer_Result() -> *const std::ffi::c_void;
}

#[link(name = "petri_interfaces__rosidl_generator_c")]
extern "C" {
    fn petri_interfaces__action__Transfer_Result__init(msg: *mut Transfer_Result) -> bool;
    fn petri_interfaces__action__Transfer_Result__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Transfer_Result>, size: usize) -> bool;
    fn petri_interfaces__action__Transfer_Result__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Transfer_Result>);
    fn petri_interfaces__action__Transfer_Result__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Transfer_Result>, out_seq: *mut rosidl_runtime_rs::Sequence<Transfer_Result>) -> bool;
}

// Corresponds to petri_interfaces__action__Transfer_Result
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Transfer_Result {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,

    /// Number of calluses successfully transferred
    pub transferred: u8,

    /// Scan result (populated if auto_detect=true)
    pub scan_result: super::super::msg::rmw::CallusMap,

}



impl Default for Transfer_Result {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !petri_interfaces__action__Transfer_Result__init(&mut msg as *mut _) {
        panic!("Call to petri_interfaces__action__Transfer_Result__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Transfer_Result {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Transfer_Result__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Transfer_Result__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Transfer_Result__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Transfer_Result {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Transfer_Result where Self: Sized {
  const TYPE_NAME: &'static str = "petri_interfaces/action/Transfer_Result";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Transfer_Result() }
  }
}


#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Transfer_Feedback() -> *const std::ffi::c_void;
}

#[link(name = "petri_interfaces__rosidl_generator_c")]
extern "C" {
    fn petri_interfaces__action__Transfer_Feedback__init(msg: *mut Transfer_Feedback) -> bool;
    fn petri_interfaces__action__Transfer_Feedback__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Transfer_Feedback>, size: usize) -> bool;
    fn petri_interfaces__action__Transfer_Feedback__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Transfer_Feedback>);
    fn petri_interfaces__action__Transfer_Feedback__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Transfer_Feedback>, out_seq: *mut rosidl_runtime_rs::Sequence<Transfer_Feedback>) -> bool;
}

// Corresponds to petri_interfaces__action__Transfer_Feedback
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Transfer_Feedback {
    /// Current step number (1–10)
    pub step: u8,

    /// Human-readable step description
    pub step_name: rosidl_runtime_rs::String,

    /// 0.0 – 1.0
    pub progress: f32,

    /// Extra detail (e.g. calluses found, position reached)
    pub status_detail: rosidl_runtime_rs::String,

}



impl Default for Transfer_Feedback {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !petri_interfaces__action__Transfer_Feedback__init(&mut msg as *mut _) {
        panic!("Call to petri_interfaces__action__Transfer_Feedback__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Transfer_Feedback {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Transfer_Feedback__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Transfer_Feedback__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Transfer_Feedback__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Transfer_Feedback {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Transfer_Feedback where Self: Sized {
  const TYPE_NAME: &'static str = "petri_interfaces/action/Transfer_Feedback";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Transfer_Feedback() }
  }
}


#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Transfer_FeedbackMessage() -> *const std::ffi::c_void;
}

#[link(name = "petri_interfaces__rosidl_generator_c")]
extern "C" {
    fn petri_interfaces__action__Transfer_FeedbackMessage__init(msg: *mut Transfer_FeedbackMessage) -> bool;
    fn petri_interfaces__action__Transfer_FeedbackMessage__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Transfer_FeedbackMessage>, size: usize) -> bool;
    fn petri_interfaces__action__Transfer_FeedbackMessage__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Transfer_FeedbackMessage>);
    fn petri_interfaces__action__Transfer_FeedbackMessage__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Transfer_FeedbackMessage>, out_seq: *mut rosidl_runtime_rs::Sequence<Transfer_FeedbackMessage>) -> bool;
}

// Corresponds to petri_interfaces__action__Transfer_FeedbackMessage
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Transfer_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::super::action::rmw::Transfer_Feedback,

}



impl Default for Transfer_FeedbackMessage {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !petri_interfaces__action__Transfer_FeedbackMessage__init(&mut msg as *mut _) {
        panic!("Call to petri_interfaces__action__Transfer_FeedbackMessage__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Transfer_FeedbackMessage {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Transfer_FeedbackMessage__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Transfer_FeedbackMessage__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Transfer_FeedbackMessage__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Transfer_FeedbackMessage {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Transfer_FeedbackMessage where Self: Sized {
  const TYPE_NAME: &'static str = "petri_interfaces/action/Transfer_FeedbackMessage";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Transfer_FeedbackMessage() }
  }
}


#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Calibrate_Goal() -> *const std::ffi::c_void;
}

#[link(name = "petri_interfaces__rosidl_generator_c")]
extern "C" {
    fn petri_interfaces__action__Calibrate_Goal__init(msg: *mut Calibrate_Goal) -> bool;
    fn petri_interfaces__action__Calibrate_Goal__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Calibrate_Goal>, size: usize) -> bool;
    fn petri_interfaces__action__Calibrate_Goal__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Calibrate_Goal>);
    fn petri_interfaces__action__Calibrate_Goal__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Calibrate_Goal>, out_seq: *mut rosidl_runtime_rs::Sequence<Calibrate_Goal>) -> bool;
}

// Corresponds to petri_interfaces__action__Calibrate_Goal
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Calibrate_Goal {
    /// Goal
    /// Run laser/camera centre calibration
    pub calibrate_laser: bool,

    /// Run XY workspace calibration
    pub calibrate_xy: bool,

    /// Run Z height calibration
    pub calibrate_z: bool,

}



impl Default for Calibrate_Goal {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !petri_interfaces__action__Calibrate_Goal__init(&mut msg as *mut _) {
        panic!("Call to petri_interfaces__action__Calibrate_Goal__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Calibrate_Goal {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Calibrate_Goal__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Calibrate_Goal__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Calibrate_Goal__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Calibrate_Goal {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Calibrate_Goal where Self: Sized {
  const TYPE_NAME: &'static str = "petri_interfaces/action/Calibrate_Goal";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Calibrate_Goal() }
  }
}


#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Calibrate_Result() -> *const std::ffi::c_void;
}

#[link(name = "petri_interfaces__rosidl_generator_c")]
extern "C" {
    fn petri_interfaces__action__Calibrate_Result__init(msg: *mut Calibrate_Result) -> bool;
    fn petri_interfaces__action__Calibrate_Result__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Calibrate_Result>, size: usize) -> bool;
    fn petri_interfaces__action__Calibrate_Result__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Calibrate_Result>);
    fn petri_interfaces__action__Calibrate_Result__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Calibrate_Result>, out_seq: *mut rosidl_runtime_rs::Sequence<Calibrate_Result>) -> bool;
}

// Corresponds to petri_interfaces__action__Calibrate_Result
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Calibrate_Result {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,

    /// Measured laser centre offset in X
    pub laser_offset_mm: f32,

    /// Measured Z reference height
    pub z_reference_mm: f32,

}



impl Default for Calibrate_Result {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !petri_interfaces__action__Calibrate_Result__init(&mut msg as *mut _) {
        panic!("Call to petri_interfaces__action__Calibrate_Result__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Calibrate_Result {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Calibrate_Result__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Calibrate_Result__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Calibrate_Result__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Calibrate_Result {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Calibrate_Result where Self: Sized {
  const TYPE_NAME: &'static str = "petri_interfaces/action/Calibrate_Result";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Calibrate_Result() }
  }
}


#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Calibrate_Feedback() -> *const std::ffi::c_void;
}

#[link(name = "petri_interfaces__rosidl_generator_c")]
extern "C" {
    fn petri_interfaces__action__Calibrate_Feedback__init(msg: *mut Calibrate_Feedback) -> bool;
    fn petri_interfaces__action__Calibrate_Feedback__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Calibrate_Feedback>, size: usize) -> bool;
    fn petri_interfaces__action__Calibrate_Feedback__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Calibrate_Feedback>);
    fn petri_interfaces__action__Calibrate_Feedback__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Calibrate_Feedback>, out_seq: *mut rosidl_runtime_rs::Sequence<Calibrate_Feedback>) -> bool;
}

// Corresponds to petri_interfaces__action__Calibrate_Feedback
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Calibrate_Feedback {
    /// "laser", "xy", "z", "complete"
    pub phase: rosidl_runtime_rs::String,

    /// 0.0 – 1.0
    pub progress: f32,

}



impl Default for Calibrate_Feedback {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !petri_interfaces__action__Calibrate_Feedback__init(&mut msg as *mut _) {
        panic!("Call to petri_interfaces__action__Calibrate_Feedback__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Calibrate_Feedback {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Calibrate_Feedback__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Calibrate_Feedback__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Calibrate_Feedback__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Calibrate_Feedback {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Calibrate_Feedback where Self: Sized {
  const TYPE_NAME: &'static str = "petri_interfaces/action/Calibrate_Feedback";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Calibrate_Feedback() }
  }
}


#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Calibrate_FeedbackMessage() -> *const std::ffi::c_void;
}

#[link(name = "petri_interfaces__rosidl_generator_c")]
extern "C" {
    fn petri_interfaces__action__Calibrate_FeedbackMessage__init(msg: *mut Calibrate_FeedbackMessage) -> bool;
    fn petri_interfaces__action__Calibrate_FeedbackMessage__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Calibrate_FeedbackMessage>, size: usize) -> bool;
    fn petri_interfaces__action__Calibrate_FeedbackMessage__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Calibrate_FeedbackMessage>);
    fn petri_interfaces__action__Calibrate_FeedbackMessage__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Calibrate_FeedbackMessage>, out_seq: *mut rosidl_runtime_rs::Sequence<Calibrate_FeedbackMessage>) -> bool;
}

// Corresponds to petri_interfaces__action__Calibrate_FeedbackMessage
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Calibrate_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::super::action::rmw::Calibrate_Feedback,

}



impl Default for Calibrate_FeedbackMessage {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !petri_interfaces__action__Calibrate_FeedbackMessage__init(&mut msg as *mut _) {
        panic!("Call to petri_interfaces__action__Calibrate_FeedbackMessage__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Calibrate_FeedbackMessage {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Calibrate_FeedbackMessage__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Calibrate_FeedbackMessage__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Calibrate_FeedbackMessage__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Calibrate_FeedbackMessage {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Calibrate_FeedbackMessage where Self: Sized {
  const TYPE_NAME: &'static str = "petri_interfaces/action/Calibrate_FeedbackMessage";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Calibrate_FeedbackMessage() }
  }
}




#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Home_SendGoal_Request() -> *const std::ffi::c_void;
}

#[link(name = "petri_interfaces__rosidl_generator_c")]
extern "C" {
    fn petri_interfaces__action__Home_SendGoal_Request__init(msg: *mut Home_SendGoal_Request) -> bool;
    fn petri_interfaces__action__Home_SendGoal_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Home_SendGoal_Request>, size: usize) -> bool;
    fn petri_interfaces__action__Home_SendGoal_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Home_SendGoal_Request>);
    fn petri_interfaces__action__Home_SendGoal_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Home_SendGoal_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<Home_SendGoal_Request>) -> bool;
}

// Corresponds to petri_interfaces__action__Home_SendGoal_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Home_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::super::action::rmw::Home_Goal,

}



impl Default for Home_SendGoal_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !petri_interfaces__action__Home_SendGoal_Request__init(&mut msg as *mut _) {
        panic!("Call to petri_interfaces__action__Home_SendGoal_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Home_SendGoal_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Home_SendGoal_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Home_SendGoal_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Home_SendGoal_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Home_SendGoal_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Home_SendGoal_Request where Self: Sized {
  const TYPE_NAME: &'static str = "petri_interfaces/action/Home_SendGoal_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Home_SendGoal_Request() }
  }
}


#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Home_SendGoal_Response() -> *const std::ffi::c_void;
}

#[link(name = "petri_interfaces__rosidl_generator_c")]
extern "C" {
    fn petri_interfaces__action__Home_SendGoal_Response__init(msg: *mut Home_SendGoal_Response) -> bool;
    fn petri_interfaces__action__Home_SendGoal_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Home_SendGoal_Response>, size: usize) -> bool;
    fn petri_interfaces__action__Home_SendGoal_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Home_SendGoal_Response>);
    fn petri_interfaces__action__Home_SendGoal_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Home_SendGoal_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<Home_SendGoal_Response>) -> bool;
}

// Corresponds to petri_interfaces__action__Home_SendGoal_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Home_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,

}



impl Default for Home_SendGoal_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !petri_interfaces__action__Home_SendGoal_Response__init(&mut msg as *mut _) {
        panic!("Call to petri_interfaces__action__Home_SendGoal_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Home_SendGoal_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Home_SendGoal_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Home_SendGoal_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Home_SendGoal_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Home_SendGoal_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Home_SendGoal_Response where Self: Sized {
  const TYPE_NAME: &'static str = "petri_interfaces/action/Home_SendGoal_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Home_SendGoal_Response() }
  }
}


#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Home_GetResult_Request() -> *const std::ffi::c_void;
}

#[link(name = "petri_interfaces__rosidl_generator_c")]
extern "C" {
    fn petri_interfaces__action__Home_GetResult_Request__init(msg: *mut Home_GetResult_Request) -> bool;
    fn petri_interfaces__action__Home_GetResult_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Home_GetResult_Request>, size: usize) -> bool;
    fn petri_interfaces__action__Home_GetResult_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Home_GetResult_Request>);
    fn petri_interfaces__action__Home_GetResult_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Home_GetResult_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<Home_GetResult_Request>) -> bool;
}

// Corresponds to petri_interfaces__action__Home_GetResult_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Home_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,

}



impl Default for Home_GetResult_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !petri_interfaces__action__Home_GetResult_Request__init(&mut msg as *mut _) {
        panic!("Call to petri_interfaces__action__Home_GetResult_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Home_GetResult_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Home_GetResult_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Home_GetResult_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Home_GetResult_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Home_GetResult_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Home_GetResult_Request where Self: Sized {
  const TYPE_NAME: &'static str = "petri_interfaces/action/Home_GetResult_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Home_GetResult_Request() }
  }
}


#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Home_GetResult_Response() -> *const std::ffi::c_void;
}

#[link(name = "petri_interfaces__rosidl_generator_c")]
extern "C" {
    fn petri_interfaces__action__Home_GetResult_Response__init(msg: *mut Home_GetResult_Response) -> bool;
    fn petri_interfaces__action__Home_GetResult_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Home_GetResult_Response>, size: usize) -> bool;
    fn petri_interfaces__action__Home_GetResult_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Home_GetResult_Response>);
    fn petri_interfaces__action__Home_GetResult_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Home_GetResult_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<Home_GetResult_Response>) -> bool;
}

// Corresponds to petri_interfaces__action__Home_GetResult_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Home_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::super::action::rmw::Home_Result,

}



impl Default for Home_GetResult_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !petri_interfaces__action__Home_GetResult_Response__init(&mut msg as *mut _) {
        panic!("Call to petri_interfaces__action__Home_GetResult_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Home_GetResult_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Home_GetResult_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Home_GetResult_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Home_GetResult_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Home_GetResult_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Home_GetResult_Response where Self: Sized {
  const TYPE_NAME: &'static str = "petri_interfaces/action/Home_GetResult_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Home_GetResult_Response() }
  }
}


#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Transfer_SendGoal_Request() -> *const std::ffi::c_void;
}

#[link(name = "petri_interfaces__rosidl_generator_c")]
extern "C" {
    fn petri_interfaces__action__Transfer_SendGoal_Request__init(msg: *mut Transfer_SendGoal_Request) -> bool;
    fn petri_interfaces__action__Transfer_SendGoal_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Transfer_SendGoal_Request>, size: usize) -> bool;
    fn petri_interfaces__action__Transfer_SendGoal_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Transfer_SendGoal_Request>);
    fn petri_interfaces__action__Transfer_SendGoal_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Transfer_SendGoal_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<Transfer_SendGoal_Request>) -> bool;
}

// Corresponds to petri_interfaces__action__Transfer_SendGoal_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Transfer_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::super::action::rmw::Transfer_Goal,

}



impl Default for Transfer_SendGoal_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !petri_interfaces__action__Transfer_SendGoal_Request__init(&mut msg as *mut _) {
        panic!("Call to petri_interfaces__action__Transfer_SendGoal_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Transfer_SendGoal_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Transfer_SendGoal_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Transfer_SendGoal_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Transfer_SendGoal_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Transfer_SendGoal_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Transfer_SendGoal_Request where Self: Sized {
  const TYPE_NAME: &'static str = "petri_interfaces/action/Transfer_SendGoal_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Transfer_SendGoal_Request() }
  }
}


#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Transfer_SendGoal_Response() -> *const std::ffi::c_void;
}

#[link(name = "petri_interfaces__rosidl_generator_c")]
extern "C" {
    fn petri_interfaces__action__Transfer_SendGoal_Response__init(msg: *mut Transfer_SendGoal_Response) -> bool;
    fn petri_interfaces__action__Transfer_SendGoal_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Transfer_SendGoal_Response>, size: usize) -> bool;
    fn petri_interfaces__action__Transfer_SendGoal_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Transfer_SendGoal_Response>);
    fn petri_interfaces__action__Transfer_SendGoal_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Transfer_SendGoal_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<Transfer_SendGoal_Response>) -> bool;
}

// Corresponds to petri_interfaces__action__Transfer_SendGoal_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Transfer_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,

}



impl Default for Transfer_SendGoal_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !petri_interfaces__action__Transfer_SendGoal_Response__init(&mut msg as *mut _) {
        panic!("Call to petri_interfaces__action__Transfer_SendGoal_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Transfer_SendGoal_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Transfer_SendGoal_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Transfer_SendGoal_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Transfer_SendGoal_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Transfer_SendGoal_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Transfer_SendGoal_Response where Self: Sized {
  const TYPE_NAME: &'static str = "petri_interfaces/action/Transfer_SendGoal_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Transfer_SendGoal_Response() }
  }
}


#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Transfer_GetResult_Request() -> *const std::ffi::c_void;
}

#[link(name = "petri_interfaces__rosidl_generator_c")]
extern "C" {
    fn petri_interfaces__action__Transfer_GetResult_Request__init(msg: *mut Transfer_GetResult_Request) -> bool;
    fn petri_interfaces__action__Transfer_GetResult_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Transfer_GetResult_Request>, size: usize) -> bool;
    fn petri_interfaces__action__Transfer_GetResult_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Transfer_GetResult_Request>);
    fn petri_interfaces__action__Transfer_GetResult_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Transfer_GetResult_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<Transfer_GetResult_Request>) -> bool;
}

// Corresponds to petri_interfaces__action__Transfer_GetResult_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Transfer_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,

}



impl Default for Transfer_GetResult_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !petri_interfaces__action__Transfer_GetResult_Request__init(&mut msg as *mut _) {
        panic!("Call to petri_interfaces__action__Transfer_GetResult_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Transfer_GetResult_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Transfer_GetResult_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Transfer_GetResult_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Transfer_GetResult_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Transfer_GetResult_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Transfer_GetResult_Request where Self: Sized {
  const TYPE_NAME: &'static str = "petri_interfaces/action/Transfer_GetResult_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Transfer_GetResult_Request() }
  }
}


#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Transfer_GetResult_Response() -> *const std::ffi::c_void;
}

#[link(name = "petri_interfaces__rosidl_generator_c")]
extern "C" {
    fn petri_interfaces__action__Transfer_GetResult_Response__init(msg: *mut Transfer_GetResult_Response) -> bool;
    fn petri_interfaces__action__Transfer_GetResult_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Transfer_GetResult_Response>, size: usize) -> bool;
    fn petri_interfaces__action__Transfer_GetResult_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Transfer_GetResult_Response>);
    fn petri_interfaces__action__Transfer_GetResult_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Transfer_GetResult_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<Transfer_GetResult_Response>) -> bool;
}

// Corresponds to petri_interfaces__action__Transfer_GetResult_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Transfer_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::super::action::rmw::Transfer_Result,

}



impl Default for Transfer_GetResult_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !petri_interfaces__action__Transfer_GetResult_Response__init(&mut msg as *mut _) {
        panic!("Call to petri_interfaces__action__Transfer_GetResult_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Transfer_GetResult_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Transfer_GetResult_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Transfer_GetResult_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Transfer_GetResult_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Transfer_GetResult_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Transfer_GetResult_Response where Self: Sized {
  const TYPE_NAME: &'static str = "petri_interfaces/action/Transfer_GetResult_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Transfer_GetResult_Response() }
  }
}


#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Calibrate_SendGoal_Request() -> *const std::ffi::c_void;
}

#[link(name = "petri_interfaces__rosidl_generator_c")]
extern "C" {
    fn petri_interfaces__action__Calibrate_SendGoal_Request__init(msg: *mut Calibrate_SendGoal_Request) -> bool;
    fn petri_interfaces__action__Calibrate_SendGoal_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Calibrate_SendGoal_Request>, size: usize) -> bool;
    fn petri_interfaces__action__Calibrate_SendGoal_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Calibrate_SendGoal_Request>);
    fn petri_interfaces__action__Calibrate_SendGoal_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Calibrate_SendGoal_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<Calibrate_SendGoal_Request>) -> bool;
}

// Corresponds to petri_interfaces__action__Calibrate_SendGoal_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Calibrate_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::super::action::rmw::Calibrate_Goal,

}



impl Default for Calibrate_SendGoal_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !petri_interfaces__action__Calibrate_SendGoal_Request__init(&mut msg as *mut _) {
        panic!("Call to petri_interfaces__action__Calibrate_SendGoal_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Calibrate_SendGoal_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Calibrate_SendGoal_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Calibrate_SendGoal_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Calibrate_SendGoal_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Calibrate_SendGoal_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Calibrate_SendGoal_Request where Self: Sized {
  const TYPE_NAME: &'static str = "petri_interfaces/action/Calibrate_SendGoal_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Calibrate_SendGoal_Request() }
  }
}


#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Calibrate_SendGoal_Response() -> *const std::ffi::c_void;
}

#[link(name = "petri_interfaces__rosidl_generator_c")]
extern "C" {
    fn petri_interfaces__action__Calibrate_SendGoal_Response__init(msg: *mut Calibrate_SendGoal_Response) -> bool;
    fn petri_interfaces__action__Calibrate_SendGoal_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Calibrate_SendGoal_Response>, size: usize) -> bool;
    fn petri_interfaces__action__Calibrate_SendGoal_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Calibrate_SendGoal_Response>);
    fn petri_interfaces__action__Calibrate_SendGoal_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Calibrate_SendGoal_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<Calibrate_SendGoal_Response>) -> bool;
}

// Corresponds to petri_interfaces__action__Calibrate_SendGoal_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Calibrate_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,

}



impl Default for Calibrate_SendGoal_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !petri_interfaces__action__Calibrate_SendGoal_Response__init(&mut msg as *mut _) {
        panic!("Call to petri_interfaces__action__Calibrate_SendGoal_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Calibrate_SendGoal_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Calibrate_SendGoal_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Calibrate_SendGoal_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Calibrate_SendGoal_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Calibrate_SendGoal_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Calibrate_SendGoal_Response where Self: Sized {
  const TYPE_NAME: &'static str = "petri_interfaces/action/Calibrate_SendGoal_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Calibrate_SendGoal_Response() }
  }
}


#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Calibrate_GetResult_Request() -> *const std::ffi::c_void;
}

#[link(name = "petri_interfaces__rosidl_generator_c")]
extern "C" {
    fn petri_interfaces__action__Calibrate_GetResult_Request__init(msg: *mut Calibrate_GetResult_Request) -> bool;
    fn petri_interfaces__action__Calibrate_GetResult_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Calibrate_GetResult_Request>, size: usize) -> bool;
    fn petri_interfaces__action__Calibrate_GetResult_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Calibrate_GetResult_Request>);
    fn petri_interfaces__action__Calibrate_GetResult_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Calibrate_GetResult_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<Calibrate_GetResult_Request>) -> bool;
}

// Corresponds to petri_interfaces__action__Calibrate_GetResult_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Calibrate_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,

}



impl Default for Calibrate_GetResult_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !petri_interfaces__action__Calibrate_GetResult_Request__init(&mut msg as *mut _) {
        panic!("Call to petri_interfaces__action__Calibrate_GetResult_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Calibrate_GetResult_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Calibrate_GetResult_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Calibrate_GetResult_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Calibrate_GetResult_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Calibrate_GetResult_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Calibrate_GetResult_Request where Self: Sized {
  const TYPE_NAME: &'static str = "petri_interfaces/action/Calibrate_GetResult_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Calibrate_GetResult_Request() }
  }
}


#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Calibrate_GetResult_Response() -> *const std::ffi::c_void;
}

#[link(name = "petri_interfaces__rosidl_generator_c")]
extern "C" {
    fn petri_interfaces__action__Calibrate_GetResult_Response__init(msg: *mut Calibrate_GetResult_Response) -> bool;
    fn petri_interfaces__action__Calibrate_GetResult_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Calibrate_GetResult_Response>, size: usize) -> bool;
    fn petri_interfaces__action__Calibrate_GetResult_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Calibrate_GetResult_Response>);
    fn petri_interfaces__action__Calibrate_GetResult_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Calibrate_GetResult_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<Calibrate_GetResult_Response>) -> bool;
}

// Corresponds to petri_interfaces__action__Calibrate_GetResult_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Calibrate_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::super::action::rmw::Calibrate_Result,

}



impl Default for Calibrate_GetResult_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !petri_interfaces__action__Calibrate_GetResult_Response__init(&mut msg as *mut _) {
        panic!("Call to petri_interfaces__action__Calibrate_GetResult_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Calibrate_GetResult_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Calibrate_GetResult_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Calibrate_GetResult_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__action__Calibrate_GetResult_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Calibrate_GetResult_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Calibrate_GetResult_Response where Self: Sized {
  const TYPE_NAME: &'static str = "petri_interfaces/action/Calibrate_GetResult_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__action__Calibrate_GetResult_Response() }
  }
}






#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__petri_interfaces__action__Home_SendGoal() -> *const std::ffi::c_void;
}

// Corresponds to petri_interfaces__action__Home_SendGoal
#[allow(missing_docs, non_camel_case_types)]
pub struct Home_SendGoal;

impl rosidl_runtime_rs::Service for Home_SendGoal {
    type Request = Home_SendGoal_Request;
    type Response = Home_SendGoal_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__petri_interfaces__action__Home_SendGoal() }
    }
}




#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__petri_interfaces__action__Home_GetResult() -> *const std::ffi::c_void;
}

// Corresponds to petri_interfaces__action__Home_GetResult
#[allow(missing_docs, non_camel_case_types)]
pub struct Home_GetResult;

impl rosidl_runtime_rs::Service for Home_GetResult {
    type Request = Home_GetResult_Request;
    type Response = Home_GetResult_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__petri_interfaces__action__Home_GetResult() }
    }
}




#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__petri_interfaces__action__Transfer_SendGoal() -> *const std::ffi::c_void;
}

// Corresponds to petri_interfaces__action__Transfer_SendGoal
#[allow(missing_docs, non_camel_case_types)]
pub struct Transfer_SendGoal;

impl rosidl_runtime_rs::Service for Transfer_SendGoal {
    type Request = Transfer_SendGoal_Request;
    type Response = Transfer_SendGoal_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__petri_interfaces__action__Transfer_SendGoal() }
    }
}




#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__petri_interfaces__action__Transfer_GetResult() -> *const std::ffi::c_void;
}

// Corresponds to petri_interfaces__action__Transfer_GetResult
#[allow(missing_docs, non_camel_case_types)]
pub struct Transfer_GetResult;

impl rosidl_runtime_rs::Service for Transfer_GetResult {
    type Request = Transfer_GetResult_Request;
    type Response = Transfer_GetResult_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__petri_interfaces__action__Transfer_GetResult() }
    }
}




#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__petri_interfaces__action__Calibrate_SendGoal() -> *const std::ffi::c_void;
}

// Corresponds to petri_interfaces__action__Calibrate_SendGoal
#[allow(missing_docs, non_camel_case_types)]
pub struct Calibrate_SendGoal;

impl rosidl_runtime_rs::Service for Calibrate_SendGoal {
    type Request = Calibrate_SendGoal_Request;
    type Response = Calibrate_SendGoal_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__petri_interfaces__action__Calibrate_SendGoal() }
    }
}




#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__petri_interfaces__action__Calibrate_GetResult() -> *const std::ffi::c_void;
}

// Corresponds to petri_interfaces__action__Calibrate_GetResult
#[allow(missing_docs, non_camel_case_types)]
pub struct Calibrate_GetResult;

impl rosidl_runtime_rs::Service for Calibrate_GetResult {
    type Request = Calibrate_GetResult_Request;
    type Response = Calibrate_GetResult_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__petri_interfaces__action__Calibrate_GetResult() }
    }
}


