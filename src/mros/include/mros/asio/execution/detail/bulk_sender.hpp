//
// execution/detail/bulk_sender.hpp
// ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_EXECUTION_DETAIL_BULK_SENDER_HPP
#define ASIOMROS_EXECUTION_DETAIL_BULK_SENDER_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"
#include "mros/asio/detail/type_traits.hpp"
#include "mros/asio/execution/connect.hpp"
#include "mros/asio/execution/executor.hpp"
#include "mros/asio/execution/set_done.hpp"
#include "mros/asio/execution/set_error.hpp"
#include "mros/asio/traits/connect_member.hpp"
#include "mros/asio/traits/set_done_member.hpp"
#include "mros/asio/traits/set_error_member.hpp"
#include "mros/asio/traits/set_value_member.hpp"

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {
namespace execution {
namespace detail {

template <typename Receiver, typename Function, typename Number, typename Index>
struct bulk_receiver
{
  typename remove_cvref<Receiver>::type receiver_;
  typename decay<Function>::type f_;
  typename decay<Number>::type n_;

  template <typename R, typename F, typename N>
  explicit bulk_receiver(ASIOMROS_MOVE_ARG(R) r,
      ASIOMROS_MOVE_ARG(F) f, ASIOMROS_MOVE_ARG(N) n)
    : receiver_(ASIOMROS_MOVE_CAST(R)(r)),
      f_(ASIOMROS_MOVE_CAST(F)(f)),
      n_(ASIOMROS_MOVE_CAST(N)(n))
  {
  }

  void set_value()
  {
    for (Index i = 0; i < n_; ++i)
      f_(i);

    execution::set_value(
        ASIOMROS_MOVE_OR_LVALUE(
          typename remove_cvref<Receiver>::type)(receiver_));
  }

  template <typename Error>
  void set_error(ASIOMROS_MOVE_ARG(Error) e) ASIOMROS_NOEXCEPT
  {
    execution::set_error(
        ASIOMROS_MOVE_OR_LVALUE(
          typename remove_cvref<Receiver>::type)(receiver_),
        ASIOMROS_MOVE_CAST(Error)(e));
  }

  void set_done() ASIOMROS_NOEXCEPT
  {
    execution::set_done(
        ASIOMROS_MOVE_OR_LVALUE(
          typename remove_cvref<Receiver>::type)(receiver_));
  }
};

template <typename Sender, typename Receiver,
  typename Function, typename Number>
struct bulk_receiver_traits
{
  typedef bulk_receiver<
      Receiver, Function, Number,
      typename execution::executor_index<
        typename remove_cvref<Sender>::type
      >::type
    > type;

#if defined(ASIOMROS_HAS_MOVE)
  typedef type arg_type;
#else // defined(ASIOMROS_HAS_MOVE)
  typedef const type& arg_type;
#endif // defined(ASIOMROS_HAS_MOVE)
};

template <typename Sender, typename Function, typename Number>
struct bulk_sender : sender_base
{
  typename remove_cvref<Sender>::type sender_;
  typename decay<Function>::type f_;
  typename decay<Number>::type n_;

  template <typename S, typename F, typename N>
  explicit bulk_sender(ASIOMROS_MOVE_ARG(S) s,
      ASIOMROS_MOVE_ARG(F) f, ASIOMROS_MOVE_ARG(N) n)
    : sender_(ASIOMROS_MOVE_CAST(S)(s)),
      f_(ASIOMROS_MOVE_CAST(F)(f)),
      n_(ASIOMROS_MOVE_CAST(N)(n))
  {
  }

  template <typename Receiver>
  typename connect_result<
      ASIOMROS_MOVE_OR_LVALUE_TYPE(typename remove_cvref<Sender>::type),
      typename bulk_receiver_traits<
        Sender, Receiver, Function, Number
      >::arg_type
  >::type connect(ASIOMROS_MOVE_ARG(Receiver) r,
      typename enable_if<
        can_connect<
          typename remove_cvref<Sender>::type,
          typename bulk_receiver_traits<
            Sender, Receiver, Function, Number
          >::arg_type
        >::value
      >::type* = 0) ASIOMROS_RVALUE_REF_QUAL ASIOMROS_NOEXCEPT
  {
    return execution::connect(
        ASIOMROS_MOVE_OR_LVALUE(typename remove_cvref<Sender>::type)(sender_),
        typename bulk_receiver_traits<Sender, Receiver, Function, Number>::type(
          ASIOMROS_MOVE_CAST(Receiver)(r),
          ASIOMROS_MOVE_CAST(typename decay<Function>::type)(f_),
          ASIOMROS_MOVE_CAST(typename decay<Number>::type)(n_)));
  }

  template <typename Receiver>
  typename connect_result<
      const typename remove_cvref<Sender>::type&,
      typename bulk_receiver_traits<
        Sender, Receiver, Function, Number
      >::arg_type
  >::type connect(ASIOMROS_MOVE_ARG(Receiver) r,
      typename enable_if<
        can_connect<
          const typename remove_cvref<Sender>::type&,
          typename bulk_receiver_traits<
            Sender, Receiver, Function, Number
          >::arg_type
        >::value
      >::type* = 0) const ASIOMROS_LVALUE_REF_QUAL ASIOMROS_NOEXCEPT
  {
    return execution::connect(sender_,
        typename bulk_receiver_traits<Sender, Receiver, Function, Number>::type(
          ASIOMROS_MOVE_CAST(Receiver)(r), f_, n_));
  }
};

} // namespace detail
} // namespace execution
namespace traits {

#if !defined(ASIOMROS_HAS_DEDUCED_SET_VALUE_MEMBER_TRAIT)

template <typename Receiver, typename Function, typename Number, typename Index>
struct set_value_member<
    execution::detail::bulk_receiver<Receiver, Function, Number, Index>,
    void()>
{
  ASIOMROS_STATIC_CONSTEXPR(bool, is_valid = true);
  ASIOMROS_STATIC_CONSTEXPR(bool, is_noexcept = false);
  typedef void result_type;
};

#endif // !defined(ASIOMROS_HAS_DEDUCED_SET_VALUE_MEMBER_TRAIT)

#if !defined(ASIOMROS_HAS_DEDUCED_SET_ERROR_MEMBER_TRAIT)

template <typename Receiver, typename Function,
    typename Number, typename Index, typename Error>
struct set_error_member<
    execution::detail::bulk_receiver<Receiver, Function, Number, Index>,
    Error>
{
  ASIOMROS_STATIC_CONSTEXPR(bool, is_valid = true);
  ASIOMROS_STATIC_CONSTEXPR(bool, is_noexcept = true);
  typedef void result_type;
};

#endif // !defined(ASIOMROS_HAS_DEDUCED_SET_ERROR_MEMBER_TRAIT)

#if !defined(ASIOMROS_HAS_DEDUCED_SET_DONE_MEMBER_TRAIT)

template <typename Receiver, typename Function, typename Number, typename Index>
struct set_done_member<
    execution::detail::bulk_receiver<Receiver, Function, Number, Index> >
{
  ASIOMROS_STATIC_CONSTEXPR(bool, is_valid = true);
  ASIOMROS_STATIC_CONSTEXPR(bool, is_noexcept = true);
  typedef void result_type;
};

#endif // !defined(ASIOMROS_HAS_DEDUCED_SET_DONE_MEMBER_TRAIT)

#if !defined(ASIOMROS_HAS_DEDUCED_CONNECT_MEMBER_TRAIT)

template <typename Sender, typename Function,
    typename Number, typename Receiver>
struct connect_member<
    execution::detail::bulk_sender<Sender, Function, Number>,
    Receiver,
    typename enable_if<
      execution::can_connect<
        ASIOMROS_MOVE_OR_LVALUE_TYPE(typename remove_cvref<Sender>::type),
        typename execution::detail::bulk_receiver_traits<
          Sender, Receiver, Function, Number
        >::arg_type
      >::value
    >::type>
{
  ASIOMROS_STATIC_CONSTEXPR(bool, is_valid = true);
  ASIOMROS_STATIC_CONSTEXPR(bool, is_noexcept = false);
  typedef typename execution::connect_result<
      ASIOMROS_MOVE_OR_LVALUE_TYPE(typename remove_cvref<Sender>::type),
      typename execution::detail::bulk_receiver_traits<
        Sender, Receiver, Function, Number
      >::arg_type
    >::type result_type;
};

template <typename Sender, typename Function,
    typename Number, typename Receiver>
struct connect_member<
    const execution::detail::bulk_sender<Sender, Function, Number>,
    Receiver,
    typename enable_if<
      execution::can_connect<
        const typename remove_cvref<Sender>::type&,
        typename execution::detail::bulk_receiver_traits<
          Sender, Receiver, Function, Number
        >::arg_type
      >::value
    >::type>
{
  ASIOMROS_STATIC_CONSTEXPR(bool, is_valid = true);
  ASIOMROS_STATIC_CONSTEXPR(bool, is_noexcept = false);
  typedef typename execution::connect_result<
      const typename remove_cvref<Sender>::type&,
      typename execution::detail::bulk_receiver_traits<
        Sender, Receiver, Function, Number
      >::arg_type
    >::type result_type;
};

#endif // !defined(ASIOMROS_HAS_DEDUCED_CONNECT_MEMBER_TRAIT)

} // namespace traits
} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#endif // ASIOMROS_EXECUTION_DETAIL_BULK_SENDER_HPP
