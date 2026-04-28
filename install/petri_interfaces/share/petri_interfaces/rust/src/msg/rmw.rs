#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__msg__MachineState() -> *const std::ffi::c_void;
}

#[link(name = "petri_interfaces__rosidl_generator_c")]
extern "C" {
    fn petri_interfaces__msg__MachineState__init(msg: *mut MachineState) -> bool;
    fn petri_interfaces__msg__MachineState__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MachineState>, size: usize) -> bool;
    fn petri_interfaces__msg__MachineState__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MachineState>);
    fn petri_interfaces__msg__MachineState__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MachineState>, out_seq: *mut rosidl_runtime_rs::Sequence<MachineState>) -> bool;
}

// Corresponds to petri_interfaces__msg__MachineState
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// MachineState.msg
/// Published by teensy_bridge at ~10 Hz from Teensy JSON status broadcasts.

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MachineState {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::rmw::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub status: u8,

    /// Gantry
    pub gantry_x_mm: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub gantry_y_mm: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub gantry_vx_mm_s: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub gantry_vy_mm_s: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub gantry_homed: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub gantry_moving: bool,

    /// Lead screws (4x)
    pub screw_pos_mm: [f32; 4],

    /// Limit switches
    pub switch_x: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub switch_y: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub switch_z: bool,

    /// Connection
    pub teensy_connected: bool,

}

impl MachineState {
    /// System status enum (mirrors Teensy SystemStatus)
    pub const STATUS_IDLE: u8 = 0;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const STATUS_HOMING: u8 = 1;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const STATUS_RUNNING: u8 = 2;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const STATUS_PAUSED: u8 = 3;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const STATUS_FAULT: u8 = 4;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const STATUS_ESTOP: u8 = 5;

}


impl Default for MachineState {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !petri_interfaces__msg__MachineState__init(&mut msg as *mut _) {
        panic!("Call to petri_interfaces__msg__MachineState__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MachineState {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__msg__MachineState__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__msg__MachineState__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__msg__MachineState__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MachineState {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MachineState where Self: Sized {
  const TYPE_NAME: &'static str = "petri_interfaces/msg/MachineState";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__msg__MachineState() }
  }
}


#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__msg__CallusPosition() -> *const std::ffi::c_void;
}

#[link(name = "petri_interfaces__rosidl_generator_c")]
extern "C" {
    fn petri_interfaces__msg__CallusPosition__init(msg: *mut CallusPosition) -> bool;
    fn petri_interfaces__msg__CallusPosition__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<CallusPosition>, size: usize) -> bool;
    fn petri_interfaces__msg__CallusPosition__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<CallusPosition>);
    fn petri_interfaces__msg__CallusPosition__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<CallusPosition>, out_seq: *mut rosidl_runtime_rs::Sequence<CallusPosition>) -> bool;
}

// Corresponds to petri_interfaces__msg__CallusPosition
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// CallusPosition.msg
/// A single detected callus position in machine coordinates.

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CallusPosition {
    /// X position in gantry frame
    pub x_mm: f32,

    /// Y position in gantry frame
    pub y_mm: f32,

}



impl Default for CallusPosition {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !petri_interfaces__msg__CallusPosition__init(&mut msg as *mut _) {
        panic!("Call to petri_interfaces__msg__CallusPosition__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for CallusPosition {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__msg__CallusPosition__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__msg__CallusPosition__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__msg__CallusPosition__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for CallusPosition {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for CallusPosition where Self: Sized {
  const TYPE_NAME: &'static str = "petri_interfaces/msg/CallusPosition";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__msg__CallusPosition() }
  }
}


#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__msg__CallusMap() -> *const std::ffi::c_void;
}

#[link(name = "petri_interfaces__rosidl_generator_c")]
extern "C" {
    fn petri_interfaces__msg__CallusMap__init(msg: *mut CallusMap) -> bool;
    fn petri_interfaces__msg__CallusMap__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<CallusMap>, size: usize) -> bool;
    fn petri_interfaces__msg__CallusMap__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<CallusMap>);
    fn petri_interfaces__msg__CallusMap__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<CallusMap>, out_seq: *mut rosidl_runtime_rs::Sequence<CallusMap>) -> bool;
}

// Corresponds to petri_interfaces__msg__CallusMap
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// CallusMap.msg
/// Result of a full dish scan: callus positions + dish geometry.

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CallusMap {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::rmw::Header,

    /// Detected callus positions
    pub calluses: rosidl_runtime_rs::Sequence<super::super::msg::rmw::CallusPosition>,

    /// Dish outline (from wide-shadow detection)
    pub dish_center_x_mm: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub dish_center_y_mm: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub dish_radius_mm: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub dish_valid: bool,

}



impl Default for CallusMap {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !petri_interfaces__msg__CallusMap__init(&mut msg as *mut _) {
        panic!("Call to petri_interfaces__msg__CallusMap__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for CallusMap {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__msg__CallusMap__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__msg__CallusMap__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__msg__CallusMap__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for CallusMap {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for CallusMap where Self: Sized {
  const TYPE_NAME: &'static str = "petri_interfaces/msg/CallusMap";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__msg__CallusMap() }
  }
}


#[link(name = "petri_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__msg__PixelFrame() -> *const std::ffi::c_void;
}

#[link(name = "petri_interfaces__rosidl_generator_c")]
extern "C" {
    fn petri_interfaces__msg__PixelFrame__init(msg: *mut PixelFrame) -> bool;
    fn petri_interfaces__msg__PixelFrame__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<PixelFrame>, size: usize) -> bool;
    fn petri_interfaces__msg__PixelFrame__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<PixelFrame>);
    fn petri_interfaces__msg__PixelFrame__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<PixelFrame>, out_seq: *mut rosidl_runtime_rs::Sequence<PixelFrame>) -> bool;
}

// Corresponds to petri_interfaces__msg__PixelFrame
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// PixelFrame.msg
/// One TSL1401 128-pixel capture with the gantry Y position at capture time.

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct PixelFrame {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::rmw::Header,

    /// Gantry Y when this frame was captured
    pub gantry_y_mm: f32,

    /// Raw 10-bit ADC values (0–1023)
    #[cfg_attr(feature = "serde", serde(with = "serde_big_array::BigArray"))]
    pub pixels: [u16; 128],

}



impl Default for PixelFrame {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !petri_interfaces__msg__PixelFrame__init(&mut msg as *mut _) {
        panic!("Call to petri_interfaces__msg__PixelFrame__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for PixelFrame {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__msg__PixelFrame__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__msg__PixelFrame__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { petri_interfaces__msg__PixelFrame__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for PixelFrame {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for PixelFrame where Self: Sized {
  const TYPE_NAME: &'static str = "petri_interfaces/msg/PixelFrame";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__petri_interfaces__msg__PixelFrame() }
  }
}


