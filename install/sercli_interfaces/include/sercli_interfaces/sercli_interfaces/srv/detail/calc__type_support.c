// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from sercli_interfaces:srv/Calc.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "sercli_interfaces/srv/detail/calc__rosidl_typesupport_introspection_c.h"
#include "sercli_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "sercli_interfaces/srv/detail/calc__functions.h"
#include "sercli_interfaces/srv/detail/calc__struct.h"


// Include directives for member types
// Member `op`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void sercli_interfaces__srv__Calc_Request__rosidl_typesupport_introspection_c__Calc_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  sercli_interfaces__srv__Calc_Request__init(message_memory);
}

void sercli_interfaces__srv__Calc_Request__rosidl_typesupport_introspection_c__Calc_Request_fini_function(void * message_memory)
{
  sercli_interfaces__srv__Calc_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember sercli_interfaces__srv__Calc_Request__rosidl_typesupport_introspection_c__Calc_Request_message_member_array[4] = {
  {
    "a",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(sercli_interfaces__srv__Calc_Request, a),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "b",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(sercli_interfaces__srv__Calc_Request, b),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "c",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(sercli_interfaces__srv__Calc_Request, c),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "op",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(sercli_interfaces__srv__Calc_Request, op),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers sercli_interfaces__srv__Calc_Request__rosidl_typesupport_introspection_c__Calc_Request_message_members = {
  "sercli_interfaces__srv",  // message namespace
  "Calc_Request",  // message name
  4,  // number of fields
  sizeof(sercli_interfaces__srv__Calc_Request),
  sercli_interfaces__srv__Calc_Request__rosidl_typesupport_introspection_c__Calc_Request_message_member_array,  // message members
  sercli_interfaces__srv__Calc_Request__rosidl_typesupport_introspection_c__Calc_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  sercli_interfaces__srv__Calc_Request__rosidl_typesupport_introspection_c__Calc_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t sercli_interfaces__srv__Calc_Request__rosidl_typesupport_introspection_c__Calc_Request_message_type_support_handle = {
  0,
  &sercli_interfaces__srv__Calc_Request__rosidl_typesupport_introspection_c__Calc_Request_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_sercli_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, sercli_interfaces, srv, Calc_Request)() {
  if (!sercli_interfaces__srv__Calc_Request__rosidl_typesupport_introspection_c__Calc_Request_message_type_support_handle.typesupport_identifier) {
    sercli_interfaces__srv__Calc_Request__rosidl_typesupport_introspection_c__Calc_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &sercli_interfaces__srv__Calc_Request__rosidl_typesupport_introspection_c__Calc_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "sercli_interfaces/srv/detail/calc__rosidl_typesupport_introspection_c.h"
// already included above
// #include "sercli_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "sercli_interfaces/srv/detail/calc__functions.h"
// already included above
// #include "sercli_interfaces/srv/detail/calc__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void sercli_interfaces__srv__Calc_Response__rosidl_typesupport_introspection_c__Calc_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  sercli_interfaces__srv__Calc_Response__init(message_memory);
}

void sercli_interfaces__srv__Calc_Response__rosidl_typesupport_introspection_c__Calc_Response_fini_function(void * message_memory)
{
  sercli_interfaces__srv__Calc_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember sercli_interfaces__srv__Calc_Response__rosidl_typesupport_introspection_c__Calc_Response_message_member_array[1] = {
  {
    "result",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(sercli_interfaces__srv__Calc_Response, result),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers sercli_interfaces__srv__Calc_Response__rosidl_typesupport_introspection_c__Calc_Response_message_members = {
  "sercli_interfaces__srv",  // message namespace
  "Calc_Response",  // message name
  1,  // number of fields
  sizeof(sercli_interfaces__srv__Calc_Response),
  sercli_interfaces__srv__Calc_Response__rosidl_typesupport_introspection_c__Calc_Response_message_member_array,  // message members
  sercli_interfaces__srv__Calc_Response__rosidl_typesupport_introspection_c__Calc_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  sercli_interfaces__srv__Calc_Response__rosidl_typesupport_introspection_c__Calc_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t sercli_interfaces__srv__Calc_Response__rosidl_typesupport_introspection_c__Calc_Response_message_type_support_handle = {
  0,
  &sercli_interfaces__srv__Calc_Response__rosidl_typesupport_introspection_c__Calc_Response_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_sercli_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, sercli_interfaces, srv, Calc_Response)() {
  if (!sercli_interfaces__srv__Calc_Response__rosidl_typesupport_introspection_c__Calc_Response_message_type_support_handle.typesupport_identifier) {
    sercli_interfaces__srv__Calc_Response__rosidl_typesupport_introspection_c__Calc_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &sercli_interfaces__srv__Calc_Response__rosidl_typesupport_introspection_c__Calc_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "sercli_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "sercli_interfaces/srv/detail/calc__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers sercli_interfaces__srv__detail__calc__rosidl_typesupport_introspection_c__Calc_service_members = {
  "sercli_interfaces__srv",  // service namespace
  "Calc",  // service name
  // these two fields are initialized below on the first access
  NULL,  // request message
  // sercli_interfaces__srv__detail__calc__rosidl_typesupport_introspection_c__Calc_Request_message_type_support_handle,
  NULL  // response message
  // sercli_interfaces__srv__detail__calc__rosidl_typesupport_introspection_c__Calc_Response_message_type_support_handle
};

static rosidl_service_type_support_t sercli_interfaces__srv__detail__calc__rosidl_typesupport_introspection_c__Calc_service_type_support_handle = {
  0,
  &sercli_interfaces__srv__detail__calc__rosidl_typesupport_introspection_c__Calc_service_members,
  get_service_typesupport_handle_function,
};

// Forward declaration of request/response type support functions
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, sercli_interfaces, srv, Calc_Request)();

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, sercli_interfaces, srv, Calc_Response)();

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_sercli_interfaces
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, sercli_interfaces, srv, Calc)() {
  if (!sercli_interfaces__srv__detail__calc__rosidl_typesupport_introspection_c__Calc_service_type_support_handle.typesupport_identifier) {
    sercli_interfaces__srv__detail__calc__rosidl_typesupport_introspection_c__Calc_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)sercli_interfaces__srv__detail__calc__rosidl_typesupport_introspection_c__Calc_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, sercli_interfaces, srv, Calc_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, sercli_interfaces, srv, Calc_Response)()->data;
  }

  return &sercli_interfaces__srv__detail__calc__rosidl_typesupport_introspection_c__Calc_service_type_support_handle;
}
