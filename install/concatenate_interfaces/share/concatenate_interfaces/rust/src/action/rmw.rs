
#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "concatenate_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__concatenate_interfaces__action__Concatenate_Goal() -> *const std::ffi::c_void;
}

#[link(name = "concatenate_interfaces__rosidl_generator_c")]
extern "C" {
    fn concatenate_interfaces__action__Concatenate_Goal__init(msg: *mut Concatenate_Goal) -> bool;
    fn concatenate_interfaces__action__Concatenate_Goal__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Concatenate_Goal>, size: usize) -> bool;
    fn concatenate_interfaces__action__Concatenate_Goal__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Concatenate_Goal>);
    fn concatenate_interfaces__action__Concatenate_Goal__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Concatenate_Goal>, out_seq: *mut rosidl_runtime_rs::Sequence<Concatenate_Goal>) -> bool;
}

// Corresponds to concatenate_interfaces__action__Concatenate_Goal
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Concatenate_Goal {

    // This member is not documented.
    #[allow(missing_docs)]
    pub num_concatenations: i32,

}



impl Default for Concatenate_Goal {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !concatenate_interfaces__action__Concatenate_Goal__init(&mut msg as *mut _) {
        panic!("Call to concatenate_interfaces__action__Concatenate_Goal__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Concatenate_Goal {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { concatenate_interfaces__action__Concatenate_Goal__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { concatenate_interfaces__action__Concatenate_Goal__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { concatenate_interfaces__action__Concatenate_Goal__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Concatenate_Goal {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Concatenate_Goal where Self: Sized {
  const TYPE_NAME: &'static str = "concatenate_interfaces/action/Concatenate_Goal";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__concatenate_interfaces__action__Concatenate_Goal() }
  }
}


#[link(name = "concatenate_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__concatenate_interfaces__action__Concatenate_Result() -> *const std::ffi::c_void;
}

#[link(name = "concatenate_interfaces__rosidl_generator_c")]
extern "C" {
    fn concatenate_interfaces__action__Concatenate_Result__init(msg: *mut Concatenate_Result) -> bool;
    fn concatenate_interfaces__action__Concatenate_Result__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Concatenate_Result>, size: usize) -> bool;
    fn concatenate_interfaces__action__Concatenate_Result__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Concatenate_Result>);
    fn concatenate_interfaces__action__Concatenate_Result__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Concatenate_Result>, out_seq: *mut rosidl_runtime_rs::Sequence<Concatenate_Result>) -> bool;
}

// Corresponds to concatenate_interfaces__action__Concatenate_Result
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Concatenate_Result {

    // This member is not documented.
    #[allow(missing_docs)]
    pub final_concatenation: rosidl_runtime_rs::String,

}



impl Default for Concatenate_Result {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !concatenate_interfaces__action__Concatenate_Result__init(&mut msg as *mut _) {
        panic!("Call to concatenate_interfaces__action__Concatenate_Result__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Concatenate_Result {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { concatenate_interfaces__action__Concatenate_Result__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { concatenate_interfaces__action__Concatenate_Result__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { concatenate_interfaces__action__Concatenate_Result__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Concatenate_Result {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Concatenate_Result where Self: Sized {
  const TYPE_NAME: &'static str = "concatenate_interfaces/action/Concatenate_Result";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__concatenate_interfaces__action__Concatenate_Result() }
  }
}


#[link(name = "concatenate_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__concatenate_interfaces__action__Concatenate_Feedback() -> *const std::ffi::c_void;
}

#[link(name = "concatenate_interfaces__rosidl_generator_c")]
extern "C" {
    fn concatenate_interfaces__action__Concatenate_Feedback__init(msg: *mut Concatenate_Feedback) -> bool;
    fn concatenate_interfaces__action__Concatenate_Feedback__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Concatenate_Feedback>, size: usize) -> bool;
    fn concatenate_interfaces__action__Concatenate_Feedback__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Concatenate_Feedback>);
    fn concatenate_interfaces__action__Concatenate_Feedback__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Concatenate_Feedback>, out_seq: *mut rosidl_runtime_rs::Sequence<Concatenate_Feedback>) -> bool;
}

// Corresponds to concatenate_interfaces__action__Concatenate_Feedback
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Concatenate_Feedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub partial_concatenation: rosidl_runtime_rs::String,

}



impl Default for Concatenate_Feedback {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !concatenate_interfaces__action__Concatenate_Feedback__init(&mut msg as *mut _) {
        panic!("Call to concatenate_interfaces__action__Concatenate_Feedback__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Concatenate_Feedback {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { concatenate_interfaces__action__Concatenate_Feedback__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { concatenate_interfaces__action__Concatenate_Feedback__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { concatenate_interfaces__action__Concatenate_Feedback__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Concatenate_Feedback {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Concatenate_Feedback where Self: Sized {
  const TYPE_NAME: &'static str = "concatenate_interfaces/action/Concatenate_Feedback";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__concatenate_interfaces__action__Concatenate_Feedback() }
  }
}


#[link(name = "concatenate_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__concatenate_interfaces__action__Concatenate_FeedbackMessage() -> *const std::ffi::c_void;
}

#[link(name = "concatenate_interfaces__rosidl_generator_c")]
extern "C" {
    fn concatenate_interfaces__action__Concatenate_FeedbackMessage__init(msg: *mut Concatenate_FeedbackMessage) -> bool;
    fn concatenate_interfaces__action__Concatenate_FeedbackMessage__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Concatenate_FeedbackMessage>, size: usize) -> bool;
    fn concatenate_interfaces__action__Concatenate_FeedbackMessage__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Concatenate_FeedbackMessage>);
    fn concatenate_interfaces__action__Concatenate_FeedbackMessage__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Concatenate_FeedbackMessage>, out_seq: *mut rosidl_runtime_rs::Sequence<Concatenate_FeedbackMessage>) -> bool;
}

// Corresponds to concatenate_interfaces__action__Concatenate_FeedbackMessage
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Concatenate_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::super::action::rmw::Concatenate_Feedback,

}



impl Default for Concatenate_FeedbackMessage {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !concatenate_interfaces__action__Concatenate_FeedbackMessage__init(&mut msg as *mut _) {
        panic!("Call to concatenate_interfaces__action__Concatenate_FeedbackMessage__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Concatenate_FeedbackMessage {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { concatenate_interfaces__action__Concatenate_FeedbackMessage__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { concatenate_interfaces__action__Concatenate_FeedbackMessage__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { concatenate_interfaces__action__Concatenate_FeedbackMessage__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Concatenate_FeedbackMessage {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Concatenate_FeedbackMessage where Self: Sized {
  const TYPE_NAME: &'static str = "concatenate_interfaces/action/Concatenate_FeedbackMessage";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__concatenate_interfaces__action__Concatenate_FeedbackMessage() }
  }
}




#[link(name = "concatenate_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__concatenate_interfaces__action__Concatenate_SendGoal_Request() -> *const std::ffi::c_void;
}

#[link(name = "concatenate_interfaces__rosidl_generator_c")]
extern "C" {
    fn concatenate_interfaces__action__Concatenate_SendGoal_Request__init(msg: *mut Concatenate_SendGoal_Request) -> bool;
    fn concatenate_interfaces__action__Concatenate_SendGoal_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Concatenate_SendGoal_Request>, size: usize) -> bool;
    fn concatenate_interfaces__action__Concatenate_SendGoal_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Concatenate_SendGoal_Request>);
    fn concatenate_interfaces__action__Concatenate_SendGoal_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Concatenate_SendGoal_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<Concatenate_SendGoal_Request>) -> bool;
}

// Corresponds to concatenate_interfaces__action__Concatenate_SendGoal_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Concatenate_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::super::action::rmw::Concatenate_Goal,

}



impl Default for Concatenate_SendGoal_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !concatenate_interfaces__action__Concatenate_SendGoal_Request__init(&mut msg as *mut _) {
        panic!("Call to concatenate_interfaces__action__Concatenate_SendGoal_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Concatenate_SendGoal_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { concatenate_interfaces__action__Concatenate_SendGoal_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { concatenate_interfaces__action__Concatenate_SendGoal_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { concatenate_interfaces__action__Concatenate_SendGoal_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Concatenate_SendGoal_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Concatenate_SendGoal_Request where Self: Sized {
  const TYPE_NAME: &'static str = "concatenate_interfaces/action/Concatenate_SendGoal_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__concatenate_interfaces__action__Concatenate_SendGoal_Request() }
  }
}


#[link(name = "concatenate_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__concatenate_interfaces__action__Concatenate_SendGoal_Response() -> *const std::ffi::c_void;
}

#[link(name = "concatenate_interfaces__rosidl_generator_c")]
extern "C" {
    fn concatenate_interfaces__action__Concatenate_SendGoal_Response__init(msg: *mut Concatenate_SendGoal_Response) -> bool;
    fn concatenate_interfaces__action__Concatenate_SendGoal_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Concatenate_SendGoal_Response>, size: usize) -> bool;
    fn concatenate_interfaces__action__Concatenate_SendGoal_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Concatenate_SendGoal_Response>);
    fn concatenate_interfaces__action__Concatenate_SendGoal_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Concatenate_SendGoal_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<Concatenate_SendGoal_Response>) -> bool;
}

// Corresponds to concatenate_interfaces__action__Concatenate_SendGoal_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Concatenate_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,

}



impl Default for Concatenate_SendGoal_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !concatenate_interfaces__action__Concatenate_SendGoal_Response__init(&mut msg as *mut _) {
        panic!("Call to concatenate_interfaces__action__Concatenate_SendGoal_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Concatenate_SendGoal_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { concatenate_interfaces__action__Concatenate_SendGoal_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { concatenate_interfaces__action__Concatenate_SendGoal_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { concatenate_interfaces__action__Concatenate_SendGoal_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Concatenate_SendGoal_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Concatenate_SendGoal_Response where Self: Sized {
  const TYPE_NAME: &'static str = "concatenate_interfaces/action/Concatenate_SendGoal_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__concatenate_interfaces__action__Concatenate_SendGoal_Response() }
  }
}


#[link(name = "concatenate_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__concatenate_interfaces__action__Concatenate_GetResult_Request() -> *const std::ffi::c_void;
}

#[link(name = "concatenate_interfaces__rosidl_generator_c")]
extern "C" {
    fn concatenate_interfaces__action__Concatenate_GetResult_Request__init(msg: *mut Concatenate_GetResult_Request) -> bool;
    fn concatenate_interfaces__action__Concatenate_GetResult_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Concatenate_GetResult_Request>, size: usize) -> bool;
    fn concatenate_interfaces__action__Concatenate_GetResult_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Concatenate_GetResult_Request>);
    fn concatenate_interfaces__action__Concatenate_GetResult_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Concatenate_GetResult_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<Concatenate_GetResult_Request>) -> bool;
}

// Corresponds to concatenate_interfaces__action__Concatenate_GetResult_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Concatenate_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,

}



impl Default for Concatenate_GetResult_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !concatenate_interfaces__action__Concatenate_GetResult_Request__init(&mut msg as *mut _) {
        panic!("Call to concatenate_interfaces__action__Concatenate_GetResult_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Concatenate_GetResult_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { concatenate_interfaces__action__Concatenate_GetResult_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { concatenate_interfaces__action__Concatenate_GetResult_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { concatenate_interfaces__action__Concatenate_GetResult_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Concatenate_GetResult_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Concatenate_GetResult_Request where Self: Sized {
  const TYPE_NAME: &'static str = "concatenate_interfaces/action/Concatenate_GetResult_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__concatenate_interfaces__action__Concatenate_GetResult_Request() }
  }
}


#[link(name = "concatenate_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__concatenate_interfaces__action__Concatenate_GetResult_Response() -> *const std::ffi::c_void;
}

#[link(name = "concatenate_interfaces__rosidl_generator_c")]
extern "C" {
    fn concatenate_interfaces__action__Concatenate_GetResult_Response__init(msg: *mut Concatenate_GetResult_Response) -> bool;
    fn concatenate_interfaces__action__Concatenate_GetResult_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Concatenate_GetResult_Response>, size: usize) -> bool;
    fn concatenate_interfaces__action__Concatenate_GetResult_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Concatenate_GetResult_Response>);
    fn concatenate_interfaces__action__Concatenate_GetResult_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Concatenate_GetResult_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<Concatenate_GetResult_Response>) -> bool;
}

// Corresponds to concatenate_interfaces__action__Concatenate_GetResult_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Concatenate_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::super::action::rmw::Concatenate_Result,

}



impl Default for Concatenate_GetResult_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !concatenate_interfaces__action__Concatenate_GetResult_Response__init(&mut msg as *mut _) {
        panic!("Call to concatenate_interfaces__action__Concatenate_GetResult_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Concatenate_GetResult_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { concatenate_interfaces__action__Concatenate_GetResult_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { concatenate_interfaces__action__Concatenate_GetResult_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { concatenate_interfaces__action__Concatenate_GetResult_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Concatenate_GetResult_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Concatenate_GetResult_Response where Self: Sized {
  const TYPE_NAME: &'static str = "concatenate_interfaces/action/Concatenate_GetResult_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__concatenate_interfaces__action__Concatenate_GetResult_Response() }
  }
}






#[link(name = "concatenate_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__concatenate_interfaces__action__Concatenate_SendGoal() -> *const std::ffi::c_void;
}

// Corresponds to concatenate_interfaces__action__Concatenate_SendGoal
#[allow(missing_docs, non_camel_case_types)]
pub struct Concatenate_SendGoal;

impl rosidl_runtime_rs::Service for Concatenate_SendGoal {
    type Request = Concatenate_SendGoal_Request;
    type Response = Concatenate_SendGoal_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__concatenate_interfaces__action__Concatenate_SendGoal() }
    }
}




#[link(name = "concatenate_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__concatenate_interfaces__action__Concatenate_GetResult() -> *const std::ffi::c_void;
}

// Corresponds to concatenate_interfaces__action__Concatenate_GetResult
#[allow(missing_docs, non_camel_case_types)]
pub struct Concatenate_GetResult;

impl rosidl_runtime_rs::Service for Concatenate_GetResult {
    type Request = Concatenate_GetResult_Request;
    type Response = Concatenate_GetResult_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__concatenate_interfaces__action__Concatenate_GetResult() }
    }
}


