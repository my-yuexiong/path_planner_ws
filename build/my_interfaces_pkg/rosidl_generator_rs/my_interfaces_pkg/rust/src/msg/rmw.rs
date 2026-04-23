#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "my_interfaces_pkg__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__my_interfaces_pkg__msg__StartGoal() -> *const std::ffi::c_void;
}

#[link(name = "my_interfaces_pkg__rosidl_generator_c")]
extern "C" {
    fn my_interfaces_pkg__msg__StartGoal__init(msg: *mut StartGoal) -> bool;
    fn my_interfaces_pkg__msg__StartGoal__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<StartGoal>, size: usize) -> bool;
    fn my_interfaces_pkg__msg__StartGoal__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<StartGoal>);
    fn my_interfaces_pkg__msg__StartGoal__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<StartGoal>, out_seq: *mut rosidl_runtime_rs::Sequence<StartGoal>) -> bool;
}

// Corresponds to my_interfaces_pkg__msg__StartGoal
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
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
    unsafe {
      let mut msg = std::mem::zeroed();
      if !my_interfaces_pkg__msg__StartGoal__init(&mut msg as *mut _) {
        panic!("Call to my_interfaces_pkg__msg__StartGoal__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for StartGoal {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces_pkg__msg__StartGoal__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces_pkg__msg__StartGoal__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces_pkg__msg__StartGoal__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for StartGoal {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for StartGoal where Self: Sized {
  const TYPE_NAME: &'static str = "my_interfaces_pkg/msg/StartGoal";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__my_interfaces_pkg__msg__StartGoal() }
  }
}


#[link(name = "my_interfaces_pkg__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__my_interfaces_pkg__msg__GridMap() -> *const std::ffi::c_void;
}

#[link(name = "my_interfaces_pkg__rosidl_generator_c")]
extern "C" {
    fn my_interfaces_pkg__msg__GridMap__init(msg: *mut GridMap) -> bool;
    fn my_interfaces_pkg__msg__GridMap__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GridMap>, size: usize) -> bool;
    fn my_interfaces_pkg__msg__GridMap__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GridMap>);
    fn my_interfaces_pkg__msg__GridMap__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GridMap>, out_seq: *mut rosidl_runtime_rs::Sequence<GridMap>) -> bool;
}

// Corresponds to my_interfaces_pkg__msg__GridMap
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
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
    pub data: rosidl_runtime_rs::Sequence<i32>,

}



impl Default for GridMap {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !my_interfaces_pkg__msg__GridMap__init(&mut msg as *mut _) {
        panic!("Call to my_interfaces_pkg__msg__GridMap__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GridMap {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces_pkg__msg__GridMap__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces_pkg__msg__GridMap__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces_pkg__msg__GridMap__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GridMap {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GridMap where Self: Sized {
  const TYPE_NAME: &'static str = "my_interfaces_pkg/msg/GridMap";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__my_interfaces_pkg__msg__GridMap() }
  }
}


#[link(name = "my_interfaces_pkg__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__my_interfaces_pkg__msg__Path() -> *const std::ffi::c_void;
}

#[link(name = "my_interfaces_pkg__rosidl_generator_c")]
extern "C" {
    fn my_interfaces_pkg__msg__Path__init(msg: *mut Path) -> bool;
    fn my_interfaces_pkg__msg__Path__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Path>, size: usize) -> bool;
    fn my_interfaces_pkg__msg__Path__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Path>);
    fn my_interfaces_pkg__msg__Path__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Path>, out_seq: *mut rosidl_runtime_rs::Sequence<Path>) -> bool;
}

// Corresponds to my_interfaces_pkg__msg__Path
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Path {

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



impl Default for Path {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !my_interfaces_pkg__msg__Path__init(&mut msg as *mut _) {
        panic!("Call to my_interfaces_pkg__msg__Path__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Path {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces_pkg__msg__Path__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces_pkg__msg__Path__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces_pkg__msg__Path__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Path {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Path where Self: Sized {
  const TYPE_NAME: &'static str = "my_interfaces_pkg/msg/Path";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__my_interfaces_pkg__msg__Path() }
  }
}


