// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from sercli_interfaces:srv/Calc.idl
// generated code does not contain a copyright notice

#ifndef SERCLI_INTERFACES__SRV__DETAIL__CALC__BUILDER_HPP_
#define SERCLI_INTERFACES__SRV__DETAIL__CALC__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "sercli_interfaces/srv/detail/calc__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace sercli_interfaces
{

namespace srv
{

namespace builder
{

class Init_Calc_Request_op
{
public:
  explicit Init_Calc_Request_op(::sercli_interfaces::srv::Calc_Request & msg)
  : msg_(msg)
  {}
  ::sercli_interfaces::srv::Calc_Request op(::sercli_interfaces::srv::Calc_Request::_op_type arg)
  {
    msg_.op = std::move(arg);
    return std::move(msg_);
  }

private:
  ::sercli_interfaces::srv::Calc_Request msg_;
};

class Init_Calc_Request_c
{
public:
  explicit Init_Calc_Request_c(::sercli_interfaces::srv::Calc_Request & msg)
  : msg_(msg)
  {}
  Init_Calc_Request_op c(::sercli_interfaces::srv::Calc_Request::_c_type arg)
  {
    msg_.c = std::move(arg);
    return Init_Calc_Request_op(msg_);
  }

private:
  ::sercli_interfaces::srv::Calc_Request msg_;
};

class Init_Calc_Request_b
{
public:
  explicit Init_Calc_Request_b(::sercli_interfaces::srv::Calc_Request & msg)
  : msg_(msg)
  {}
  Init_Calc_Request_c b(::sercli_interfaces::srv::Calc_Request::_b_type arg)
  {
    msg_.b = std::move(arg);
    return Init_Calc_Request_c(msg_);
  }

private:
  ::sercli_interfaces::srv::Calc_Request msg_;
};

class Init_Calc_Request_a
{
public:
  Init_Calc_Request_a()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Calc_Request_b a(::sercli_interfaces::srv::Calc_Request::_a_type arg)
  {
    msg_.a = std::move(arg);
    return Init_Calc_Request_b(msg_);
  }

private:
  ::sercli_interfaces::srv::Calc_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::sercli_interfaces::srv::Calc_Request>()
{
  return sercli_interfaces::srv::builder::Init_Calc_Request_a();
}

}  // namespace sercli_interfaces


namespace sercli_interfaces
{

namespace srv
{

namespace builder
{

class Init_Calc_Response_result
{
public:
  Init_Calc_Response_result()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::sercli_interfaces::srv::Calc_Response result(::sercli_interfaces::srv::Calc_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::sercli_interfaces::srv::Calc_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::sercli_interfaces::srv::Calc_Response>()
{
  return sercli_interfaces::srv::builder::Init_Calc_Response_result();
}

}  // namespace sercli_interfaces

#endif  // SERCLI_INTERFACES__SRV__DETAIL__CALC__BUILDER_HPP_
