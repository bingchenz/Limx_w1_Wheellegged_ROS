//
// execution/detail/submit_receiver.hpp
// ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_EXECUTION_DETAIL_SUBMIT_RECEIVER_HPP
#define ASIOMROS_EXECUTION_DETAIL_SUBMIT_RECEIVER_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"
#include "mros/asio/detail/type_traits.hpp"
#include "mros/asio/detail/variadic_templates.hpp"
#include "mros/asio/execution/connect.hpp"
#include "mros/asio/execution/receiver.hpp"
#include "mros/asio/execution/set_done.hpp"
#include "mros/asio/execution/set_error.hpp"
#include "mros/asio/execution/set_value.hpp"
#include "mros/asio/traits/set_done_member.hpp"
#include "mros/asio/traits/set_error_member.hpp"
#include "mros/asio/traits/set_value_member.hpp"

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {
namespace execution {
namespace detail {

template <typename Sender, typename Receiver>
struct submit_receiver;

template <typename Sender, typename Receiver>
struct submit_receiver_wrapper
{
  submit_receiver<Sender, Receiver>* p_;

  explicit submit_receiver_wrapper(submit_receiver<Sender, Receiver>* p)
    : p_(p)
  {
  }

#if defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

  template <typename... Args>
  typename enable_if<is_receiver_of<Receiver, Args...>::value>::type
  set_value(ASIOMROS_MOVE_ARG(Args)... args) ASIOMROS_RVALUE_REF_QUAL
    ASIOMROS_NOEXCEPT_IF((is_nothrow_receiver_of<Receiver, Args...>::value))
  {
    execution::set_value(
        ASIOMROS_MOVE_OR_LVALUE(
          typename remove_cvref<Receiver>::type)(p_->r_),
        ASIOMROS_MOVE_CAST(Args)(args)...);
    delete p_;
  }

#else // defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

  void set_value() ASIOMROS_RVALUE_REF_QUAL
    ASIOMROS_NOEXCEPT_IF((is_nothrow_receiver_of<Receiver>::value))
  {
    execution::set_value(
        ASIOMROS_MOVE_OR_LVALUE(
          typename remove_cvref<Receiver>::type)(p_->r_));
    delete p_;
  }

#define ASIOMROS_PRIVATE_SUBMIT_RECEIVER_SET_VALUE_DEF(n) \
  template <ASIOMROS_VARIADIC_TPARAMS(n)> \
  typename enable_if<is_receiver_of<Receiver, \
    ASIOMROS_VARIADIC_TARGS(n)>::value>::type \
  set_value(ASIOMROS_VARIADIC_MOVE_PARAMS(n)) ASIOMROS_RVALUE_REF_QUAL \
    ASIOMROS_NOEXCEPT_IF((is_nothrow_receiver_of< \
      Receiver, ASIOMROS_VARIADIC_TARGS(n)>::value)) \
  { \
    execution::set_value( \
        ASIOMROS_MOVE_OR_LVALUE( \
          typename remove_cvref<Receiver>::type)(p_->r_), \
        ASIOMROS_VARIADIC_MOVE_ARGS(n)); \
    delete p_; \
  } \
  /**/
ASIOMROS_VARIADIC_GENERATE(ASIOMROS_PRIVATE_SUBMIT_RECEIVER_SET_VALUE_DEF)
#undef ASIOMROS_PRIVATE_SUBMIT_RECEIVER_SET_VALUE_DEF

#endif // defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

  template <typename E>
  void set_error(ASIOMROS_MOVE_ARG(E) e)
    ASIOMROS_RVALUE_REF_QUAL ASIOMROS_NOEXCEPT
  {
    execution::set_error(
        ASIOMROS_MOVE_OR_LVALUE(
          typename remove_cvref<Receiver>::type)(p_->r_),
        ASIOMROS_MOVE_CAST(E)(e));
    delete p_;
  }

  void set_done() ASIOMROS_RVALUE_REF_QUAL ASIOMROS_NOEXCEPT
  {
    execution::set_done(
        ASIOMROS_MOVE_OR_LVALUE(
          typename remove_cvref<Receiver>::type)(p_->r_));
    delete p_;
  }
};

template <typename Sender, typename Receiver>
struct submit_receiver
{
  typename remove_cvref<Receiver>::type r_;
#if defined(ASIOMROS_HAS_MOVE)
  typename connect_result<Sender,
      submit_receiver_wrapper<Sender, Receiver> >::type state_;
#else // defined(ASIOMROS_HAS_MOVE)
  typename connect_result<Sender,
      const submit_receiver_wrapper<Sender, Receiver>& >::type state_;
#endif // defined(ASIOMROS_HAS_MOVE)

#if defined(ASIOMROS_HAS_MOVE)
  template <typename S, typename R>
  explicit submit_receiver(ASIOMROS_MOVE_ARG(S) s, ASIOMROS_MOVE_ARG(R) r)
    : r_(ASIOMROS_MOVE_CAST(R)(r)),
      state_(execution::connect(ASIOMROS_MOVE_CAST(S)(s),
            submit_receiver_wrapper<Sender, Receiver>(this)))
  {
  }
#else // defined(ASIOMROS_HAS_MOVE)
  explicit submit_receiver(Sender s, Receiver r)
    : r_(r),
      state_(execution::connect(s,
            submit_receiver_wrapper<Sender, Receiver>(this)))
  {
  }
#endif // defined(ASIOMROS_HAS_MOVE)
};

} // namespace detail
} // namespace execution
namespace traits {

#if !defined(ASIOMROS_HAS_DEDUCED_SET_VALUE_MEMBER_TRAIT)

#if defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

template <typename Sender, typename Receiver, typename... Args>
struct set_value_member<
    mrosasio::execution::detail::submit_receiver_wrapper<
      Sender, Receiver>,
    void(Args...)>
{
  ASIOMROS_STATIC_CONSTEXPR(bool, is_valid = true);
  ASIOMROS_STATIC_CONSTEXPR(bool, is_noexcept =
    (mrosasio::execution::is_nothrow_receiver_of<Receiver, Args...>::value));
  typedef void result_type;
};

#else // defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

template <typename Sender, typename Receiver>
struct set_value_member<
    mrosasio::execution::detail::submit_receiver_wrapper<
      Sender, Receiver>,
    void()>
{
  ASIOMROS_STATIC_CONSTEXPR(bool, is_valid = true);
  ASIOMROS_STATIC_CONSTEXPR(bool, is_noexcept =
    mrosasio::execution::is_nothrow_receiver_of<Receiver>::value);
  typedef void result_type;
};

#define ASIOMROS_PRIVATE_SUBMIT_RECEIVER_TRAIT_DEF(n) \
  template <typename Sender, typename Receiver, \
      ASIOMROS_VARIADIC_TPARAMS(n)> \
  struct set_value_member< \
      mrosasio::execution::detail::submit_receiver_wrapper< \
        Sender, Receiver>, \
      void(ASIOMROS_VARIADIC_TARGS(n))> \
  { \
    ASIOMROS_STATIC_CONSTEXPR(bool, is_valid = true); \
    ASIOMROS_STATIC_CONSTEXPR(bool, is_noexcept = \
      (mrosasio::execution::is_nothrow_receiver_of<Receiver, \
        ASIOMROS_VARIADIC_TARGS(n)>::value)); \
    typedef void result_type; \
  }; \
  /**/
ASIOMROS_VARIADIC_GENERATE(ASIOMROS_PRIVATE_SUBMIT_RECEIVER_TRAIT_DEF)
#undef ASIOMROS_PRIVATE_SUBMIT_RECEIVER_TRAIT_DEF

#endif // defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

#endif // !defined(ASIOMROS_HAS_DEDUCED_SET_VALUE_MEMBER_TRAIT)

#if !defined(ASIOMROS_HAS_DEDUCED_SET_ERROR_MEMBER_TRAIT)

template <typename Sender, typename Receiver, typename E>
struct set_error_member<
    mrosasio::execution::detail::submit_receiver_wrapper<
      Sender, Receiver>, E>
{
  ASIOMROS_STATIC_CONSTEXPR(bool, is_valid = true);
  ASIOMROS_STATIC_CONSTEXPR(bool, is_noexcept = true);
  typedef void result_type;
};

#endif // !defined(ASIOMROS_HAS_DEDUCED_SET_ERROR_MEMBER_TRAIT)

#if !defined(ASIOMROS_HAS_DEDUCED_SET_DONE_MEMBER_TRAIT)

template <typename Sender, typename Receiver>
struct set_done_member<
    mrosasio::execution::detail::submit_receiver_wrapper<
      Sender, Receiver> >
{
  ASIOMROS_STATIC_CONSTEXPR(bool, is_valid = true);
  ASIOMROS_STATIC_CONSTEXPR(bool, is_noexcept = true);
  typedef void result_type;
};

#endif // !defined(ASIOMROS_HAS_DEDUCED_SET_DONE_MEMBER_TRAIT)

} // namespace traits
} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#endif // ASIOMROS_EXECUTION_DETAIL_SUBMIT_RECEIVER_HPP
