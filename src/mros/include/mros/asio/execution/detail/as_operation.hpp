//
// execution/detail/as_operation.hpp
// ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_EXECUTION_DETAIL_AS_OPERATION_HPP
#define ASIOMROS_EXECUTION_DETAIL_AS_OPERATION_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"
#include "mros/asio/detail/memory.hpp"
#include "mros/asio/detail/type_traits.hpp"
#include "mros/asio/execution/detail/as_invocable.hpp"
#include "mros/asio/execution/execute.hpp"
#include "mros/asio/execution/set_error.hpp"
#include "mros/asio/traits/start_member.hpp"

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {
namespace execution {
namespace detail {

template <typename Executor, typename Receiver>
struct as_operation
{
  typename remove_cvref<Executor>::type ex_;
  typename remove_cvref<Receiver>::type receiver_;
#if !defined(ASIOMROS_HAS_MOVE)
  mrosasio::detail::shared_ptr<mrosasio::detail::atomic_count> ref_count_;
#endif // !defined(ASIOMROS_HAS_MOVE)

  template <typename E, typename R>
  explicit as_operation(ASIOMROS_MOVE_ARG(E) e, ASIOMROS_MOVE_ARG(R) r)
    : ex_(ASIOMROS_MOVE_CAST(E)(e)),
      receiver_(ASIOMROS_MOVE_CAST(R)(r))
#if !defined(ASIOMROS_HAS_MOVE)
      , ref_count_(new mrosasio::detail::atomic_count(1))
#endif // !defined(ASIOMROS_HAS_MOVE)
  {
  }

  void start() ASIOMROS_NOEXCEPT
  {
#if !defined(ASIOMROS_NO_EXCEPTIONS)
    try
    {
#endif // !defined(ASIOMROS_NO_EXCEPTIONS)
      execution::execute(
          ASIOMROS_MOVE_CAST(typename remove_cvref<Executor>::type)(ex_),
          as_invocable<typename remove_cvref<Receiver>::type,
              Executor>(receiver_
#if !defined(ASIOMROS_HAS_MOVE)
                , ref_count_
#endif // !defined(ASIOMROS_HAS_MOVE)
              ));
#if !defined(ASIOMROS_NO_EXCEPTIONS)
    }
    catch (...)
    {
#if defined(ASIOMROS_HAS_STD_EXCEPTION_PTR)
      execution::set_error(
          ASIOMROS_MOVE_OR_LVALUE(
            typename remove_cvref<Receiver>::type)(
              receiver_),
          std::current_exception());
#else // defined(ASIOMROS_HAS_STD_EXCEPTION_PTR)
      std::terminate();
#endif // defined(ASIOMROS_HAS_STD_EXCEPTION_PTR)
    }
#endif // !defined(ASIOMROS_NO_EXCEPTIONS)
  }
};

} // namespace detail
} // namespace execution
namespace traits {

#if !defined(ASIOMROS_HAS_DEDUCED_START_MEMBER_TRAIT)

template <typename Executor, typename Receiver>
struct start_member<
    mrosasio::execution::detail::as_operation<Executor, Receiver> >
{
  ASIOMROS_STATIC_CONSTEXPR(bool, is_valid = true);
  ASIOMROS_STATIC_CONSTEXPR(bool, is_noexcept = true);
  typedef void result_type;
};

#endif // !defined(ASIOMROS_HAS_DEDUCED_START_MEMBER_TRAIT)

} // namespace traits
} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#endif // ASIOMROS_EXECUTION_DETAIL_AS_OPERATION_HPP
