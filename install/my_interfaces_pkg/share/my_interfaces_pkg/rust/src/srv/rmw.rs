#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



#[link(name = "my_interfaces_pkg__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__my_interfaces_pkg__srv__Path_Request() -> *const std::ffi::c_void;
}

#[link(name = "my_interfaces_pkg__rosidl_generator_c")]
extern "C" {
    fn my_interfaces_pkg__srv__Path_Request__init(msg: *mut Path_Request) -> bool;
    fn my_interfaces_pkg__srv__Path_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Path_Request>, size: usize) -> bool;
    fn my_interfaces_pkg__srv__Path_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Path_Request>);
    fn my_interfaces_pkg__srv__Path_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Path_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<Path_Request>) -> bool;
}

// Corresponds to my_interfaces_pkg__srv__Path_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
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
    unsafe {
      let mut msg = std::mem::zeroed();
      if !my_interfaces_pkg__srv__Path_Request__init(&mut msg as *mut _) {
        panic!("Call to my_interfaces_pkg__srv__Path_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Path_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces_pkg__srv__Path_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces_pkg__srv__Path_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces_pkg__srv__Path_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Path_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Path_Request where Self: Sized {
  const TYPE_NAME: &'static str = "my_interfaces_pkg/srv/Path_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__my_interfaces_pkg__srv__Path_Request() }
  }
}


#[link(name = "my_interfaces_pkg__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__my_interfaces_pkg__srv__Path_Response() -> *const std::ffi::c_void;
}

#[link(name = "my_interfaces_pkg__rosidl_generator_c")]
extern "C" {
    fn my_interfaces_pkg__srv__Path_Response__init(msg: *mut Path_Response) -> bool;
    fn my_interfaces_pkg__srv__Path_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Path_Response>, size: usize) -> bool;
    fn my_interfaces_pkg__srv__Path_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Path_Response>);
    fn my_interfaces_pkg__srv__Path_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Path_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<Path_Response>) -> bool;
}

// Corresponds to my_interfaces_pkg__srv__Path_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Path_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub length: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub x: rosidl_runtime_rs::Sequence<i32>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub y: rosidl_runtime_rs::Sequence<i32>,

}



impl Default for Path_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !my_interfaces_pkg__srv__Path_Response__init(&mut msg as *mut _) {
        panic!("Call to my_interfaces_pkg__srv__Path_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Path_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces_pkg__srv__Path_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces_pkg__srv__Path_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces_pkg__srv__Path_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Path_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Path_Response where Self: Sized {
  const TYPE_NAME: &'static str = "my_interfaces_pkg/srv/Path_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__my_interfaces_pkg__srv__Path_Response() }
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


