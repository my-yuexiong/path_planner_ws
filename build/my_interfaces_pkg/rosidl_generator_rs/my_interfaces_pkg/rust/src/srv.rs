#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};




// Corresponds to my_interfaces_pkg__srv__Path_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Path_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub robot_id: i32,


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



impl Default for Path_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::Path_Request::default())
  }
}

impl rosidl_runtime_rs::Message for Path_Request {
  type RmwMsg = super::srv::rmw::Path_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        robot_id: msg.robot_id,
        start_x: msg.start_x,
        start_y: msg.start_y,
        goal_x: msg.goal_x,
        goal_y: msg.goal_y,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      robot_id: msg.robot_id,
      start_x: msg.start_x,
      start_y: msg.start_y,
      goal_x: msg.goal_x,
      goal_y: msg.goal_y,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      robot_id: msg.robot_id,
      start_x: msg.start_x,
      start_y: msg.start_y,
      goal_x: msg.goal_x,
      goal_y: msg.goal_y,
    }
  }
}


// Corresponds to my_interfaces_pkg__srv__Path_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Path_Response {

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



impl Default for Path_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::Path_Response::default())
  }
}

impl rosidl_runtime_rs::Message for Path_Response {
  type RmwMsg = super::srv::rmw::Path_Response;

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






#[link(name = "my_interfaces_pkg__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__my_interfaces_pkg__srv__Path() -> *const std::ffi::c_void;
}

// Corresponds to my_interfaces_pkg__srv__Path
#[allow(missing_docs, non_camel_case_types)]
pub struct Path;

impl rosidl_runtime_rs::Service for Path {
    type Request = Path_Request;
    type Response = Path_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__my_interfaces_pkg__srv__Path() }
    }
}


