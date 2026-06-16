//
// execution/detail/as_invocable.hpp
// ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_EXECUTION_DETAIL_AS_INVOCABLE_HPP
#define ASIOMROS_EXECUTION_DETAIL_AS_INVOCABLE_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"
#include "mros/asio/detail/atomic_count.hpp"
#include "mros/asio/detail/memory.hpp"
#include "mros/asio/detail/type_traits.hpp"
#include "mros/asio/execution/receiver_invocation_error.hpp"
#include "mros/asio/execution/set_done.hpp"
#include "mros/asio/execution/set_error.hpp"
#include "mros/asio/execution/set_value.hpp"

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {
namespace execution {
namespace detail {

#if defined(ASIOMROS_HAS_MOVE)

template <typename Receiver, typename>
struct as_invocable
{
  Receiver* receiver_;

  explicit as_invocable(Receiver& r) ASIOMROS_NOEXCEPT
    : receiver_(mrosasio::detail::addressof(r))
  {
  }

  as_invocable(as_invocable&& other) ASIOMROS_NOEXCEPT
    : receiver_(other.receiver_)
  {
    other.receiver_ = 0;
  }

  ~as_invocable()
  {
    if (receiver_)
      execution::set_done(ASIOMROS_MOVE_OR_LVALUE(Receiver)(*receiver_));
  }

  void operator()() ASIOMROS_LVALUE_REF_QUAL ASIOMROS_NOEXCEPT
  {
#if !defined(ASIOMROS_NO_EXCEPTIONS)
    try
    {
#endif // !defined(ASIOMROS_NO_EXCEPTIONS)
      execution::set_value(ASIOMROS_MOVE_CAST(Receiver)(*receiver_));
      receiver_ = 0;
#if !defined(ASIOMROS_NO_EXCEPTIONS)
    }
    catch (...)
    {
#if defined(ASIOMROS_HAS_STD_EXCEPTION_PTR)
      execution::set_error(ASIOMROS_MOVE_CAST(Receiver)(*receiver_),
          std::make_exception_ptr(receiver_invocation_error()));
      receiver_ = 0;
#else // defined(ASIOMROS_HAS_STD_EXCEPTION_PTR)
      std::terminate();
#endif // defined(ASIOMROS_HAS_STD_EXCEPTION_PTR)
    }
#endif // !defined(ASIOMROS_NO_EXCEPTIONS)
  }
};

#else // defined(ASIOMROS_HAS_MOVE)

template <typename Receiver, typename>
struct as_invocable
{
  Receiver* receiver_;
  mrosasio::detail::shared_ptr<mrosasio::detail::atomic_count> ref_count_;

  explicit as_invocable(Receiver& r,
      const mrosasio::detail::shared_ptr<
        mrosasio::detail::atomic_count>& c) ASIOMROS_NOEXCEPT
    : receiver_(mrosasio::detail::addressof(r)),
      ref_count_(c)
  {
  }

  as_invocable(const as_invocable& other) ASIOMROS_NOEXCEPT
    : receiver_(other.receiver_),
      ref_count_(other.ref_count_)
  {
    ++(*ref_count_);
  }

  ~as_invocable()
  {
    if (--(*ref_count_) == 0)
      execution::set_done(*receiver_);
  }

  void operator()() ASIOMROS_LVALUE_REF_QUAL ASIOMROS_NOEXCEPT
  {
#if !defined(ASIOMROS_NO_EXCEPTIONS)
    try
    {
#endif // !defined(ASIOMROS_NO_EXCEPTIONS)
      execution::set_value(*receiver_);
      ++(*ref_count_);
    }
#if !defined(ASIOMROS_NO_EXCEPTIONS)
    catch (...)
    {
#if defined(ASIOMROS_HAS_STD_EXCEPTION_PTR)
      execution::set_error(*receiver_,
          std::make_exception_ptr(receiver_invocation_error()));
      ++(*ref_count_);
#else // defined(ASIOMROS_HAS_STD_EXCEPTION_PTR)
      std::terminate();
#endif // defined(ASIOMROS_HAS_STD_EXCEPTION_PTR)
    }
#endif // !defined(ASIOMROS_NO_EXCEPTIONS)
  }
};

#endif // defined(ASIOMROS_HAS_MOVE)

template <typename T>
struct is_as_invocable : false_type
{
};

template <typename Function, typename T>
struct is_as_invocable<as_invocable<Function, T> > : true_type
{
};

} // namespace detail
} // namespace execution
} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#endif // ASIOMROS_EXECUTION_DETAIL_AS_INVOCABLE_HPP
