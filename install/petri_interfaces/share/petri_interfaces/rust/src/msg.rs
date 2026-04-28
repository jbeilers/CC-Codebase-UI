#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



// Corresponds to petri_interfaces__msg__MachineState
/// MachineState.msg
/// Published by teensy_bridge at ~10 Hz from Teensy JSON status broadcasts.

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MachineState {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,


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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::MachineState::default())
  }
}

impl rosidl_runtime_rs::Message for MachineState {
  type RmwMsg = super::msg::rmw::MachineState;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        status: msg.status,
        gantry_x_mm: msg.gantry_x_mm,
        gantry_y_mm: msg.gantry_y_mm,
        gantry_vx_mm_s: msg.gantry_vx_mm_s,
        gantry_vy_mm_s: msg.gantry_vy_mm_s,
        gantry_homed: msg.gantry_homed,
        gantry_moving: msg.gantry_moving,
        screw_pos_mm: msg.screw_pos_mm,
        switch_x: msg.switch_x,
        switch_y: msg.switch_y,
        switch_z: msg.switch_z,
        teensy_connected: msg.teensy_connected,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      status: msg.status,
      gantry_x_mm: msg.gantry_x_mm,
      gantry_y_mm: msg.gantry_y_mm,
      gantry_vx_mm_s: msg.gantry_vx_mm_s,
      gantry_vy_mm_s: msg.gantry_vy_mm_s,
      gantry_homed: msg.gantry_homed,
      gantry_moving: msg.gantry_moving,
        screw_pos_mm: msg.screw_pos_mm,
      switch_x: msg.switch_x,
      switch_y: msg.switch_y,
      switch_z: msg.switch_z,
      teensy_connected: msg.teensy_connected,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      status: msg.status,
      gantry_x_mm: msg.gantry_x_mm,
      gantry_y_mm: msg.gantry_y_mm,
      gantry_vx_mm_s: msg.gantry_vx_mm_s,
      gantry_vy_mm_s: msg.gantry_vy_mm_s,
      gantry_homed: msg.gantry_homed,
      gantry_moving: msg.gantry_moving,
      screw_pos_mm: msg.screw_pos_mm,
      switch_x: msg.switch_x,
      switch_y: msg.switch_y,
      switch_z: msg.switch_z,
      teensy_connected: msg.teensy_connected,
    }
  }
}


// Corresponds to petri_interfaces__msg__CallusPosition
/// CallusPosition.msg
/// A single detected callus position in machine coordinates.

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CallusPosition {
    /// X position in gantry frame
    pub x_mm: f32,

    /// Y position in gantry frame
    pub y_mm: f32,

}



impl Default for CallusPosition {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::CallusPosition::default())
  }
}

impl rosidl_runtime_rs::Message for CallusPosition {
  type RmwMsg = super::msg::rmw::CallusPosition;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        x_mm: msg.x_mm,
        y_mm: msg.y_mm,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      x_mm: msg.x_mm,
      y_mm: msg.y_mm,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      x_mm: msg.x_mm,
      y_mm: msg.y_mm,
    }
  }
}


// Corresponds to petri_interfaces__msg__CallusMap
/// CallusMap.msg
/// Result of a full dish scan: callus positions + dish geometry.

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CallusMap {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,

    /// Detected callus positions
    pub calluses: Vec<super::msg::CallusPosition>,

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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::CallusMap::default())
  }
}

impl rosidl_runtime_rs::Message for CallusMap {
  type RmwMsg = super::msg::rmw::CallusMap;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        calluses: msg.calluses
          .into_iter()
          .map(|elem| super::msg::CallusPosition::into_rmw_message(std::borrow::Cow::Owned(elem)).into_owned())
          .collect(),
        dish_center_x_mm: msg.dish_center_x_mm,
        dish_center_y_mm: msg.dish_center_y_mm,
        dish_radius_mm: msg.dish_radius_mm,
        dish_valid: msg.dish_valid,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
        calluses: msg.calluses
          .iter()
          .map(|elem| super::msg::CallusPosition::into_rmw_message(std::borrow::Cow::Borrowed(elem)).into_owned())
          .collect(),
      dish_center_x_mm: msg.dish_center_x_mm,
      dish_center_y_mm: msg.dish_center_y_mm,
      dish_radius_mm: msg.dish_radius_mm,
      dish_valid: msg.dish_valid,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      calluses: msg.calluses
          .into_iter()
          .map(super::msg::CallusPosition::from_rmw_message)
          .collect(),
      dish_center_x_mm: msg.dish_center_x_mm,
      dish_center_y_mm: msg.dish_center_y_mm,
      dish_radius_mm: msg.dish_radius_mm,
      dish_valid: msg.dish_valid,
    }
  }
}


// Corresponds to petri_interfaces__msg__PixelFrame
/// PixelFrame.msg
/// One TSL1401 128-pixel capture with the gantry Y position at capture time.

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct PixelFrame {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,

    /// Gantry Y when this frame was captured
    pub gantry_y_mm: f32,

    /// Raw 10-bit ADC values (0–1023)
    #[cfg_attr(feature = "serde", serde(with = "serde_big_array::BigArray"))]
    pub pixels: [u16; 128],

}



impl Default for PixelFrame {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::PixelFrame::default())
  }
}

impl rosidl_runtime_rs::Message for PixelFrame {
  type RmwMsg = super::msg::rmw::PixelFrame;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        gantry_y_mm: msg.gantry_y_mm,
        pixels: msg.pixels,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      gantry_y_mm: msg.gantry_y_mm,
        pixels: msg.pixels,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      gantry_y_mm: msg.gantry_y_mm,
      pixels: msg.pixels,
    }
  }
}


