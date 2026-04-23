#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



// Corresponds to my_interfaces_pkg__msg__StartGoal

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct StartGoal {

    // This member is not documented.
    #[allow(missing_docs)]
    pub start_x: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub start_y: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_x: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_y: i32,

}



impl Default for StartGoal {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::StartGoal::default())
  }
}

impl rosidl_runtime_rs::Message for StartGoal {
  type RmwMsg = super::msg::rmw::StartGoal;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        start_x: msg.start_x,
        start_y: msg.start_y,
        goal_x: msg.goal_x,
        goal_y: msg.goal_y,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      start_x: msg.start_x,
      start_y: msg.start_y,
      goal_x: msg.goal_x,
      goal_y: msg.goal_y,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      start_x: msg.start_x,
      start_y: msg.start_y,
      goal_x: msg.goal_x,
      goal_y: msg.goal_y,
    }
  }
}


// Corresponds to my_interfaces_pkg__msg__GridMap

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GridMap {

    // This member is not documented.
    #[allow(missing_docs)]
    pub width: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub height: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub data: Vec<i32>,

}



impl Default for GridMap {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::GridMap::default())
  }
}

impl rosidl_runtime_rs::Message for GridMap {
  type RmwMsg = super::msg::rmw::GridMap;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        width: msg.width,
        height: msg.height,
        data: msg.data.into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      width: msg.width,
      height: msg.height,
        data: msg.data.as_slice().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      width: msg.width,
      height: msg.height,
      data: msg.data
          .into_iter()
          .collect(),
    }
  }
}


// Corresponds to my_interfaces_pkg__msg__Path

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Path {

    // This member is not documented.
    #[allow(missing_docs)]
    pub length: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub x: Vec<i32>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub y: Vec<i32>,

}



impl Default for Path {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::Path::default())
  }
}

impl rosidl_runtime_rs::Message for Path {
  type RmwMsg = super::msg::rmw::Path;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        length: msg.length,
        x: msg.x.into(),
        y: msg.y.into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      length: msg.length,
        x: msg.x.as_slice().into(),
        y: msg.y.as_slice().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      length: msg.length,
      x: msg.x
          .into_iter()
          .collect(),
      y: msg.y
          .into_iter()
          .collect(),
    }
  }
}


