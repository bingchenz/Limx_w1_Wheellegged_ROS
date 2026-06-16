//
// execution/detail/as_receiver.hpp
// ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_EXECUTION_DETAIL_AS_RECEIVER_HPP
#define ASIOMROS_EXECUTION_DETAIL_AS_RECEIVER_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"
#include "mros/asio/detail/type_traits.hpp"
#include "mros/asio/traits/set_done_member.hpp"
#include "mros/asio/traits/set_error_member.hpp"
#include "mros/asio/traits/set_value_member.hpp"

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {
namespace execution {
namespace detail {

template <typename Function, typename>
struct as_receiver
{
  Function f_;

  template <typename F>
  explicit as_receiver(ASIOMROS_MOVE_ARG(F) f, int)
    : f_(ASIOMROS_MOVE_CAST(F)(f))
  {
  }

#if defined(ASIOMROS_MSVC) && defined(ASIOMROS_HAS_MOVE)
  as_receiver(as_receiver&& other)
    : f_(ASIOMROS_MOVE_CAST(Function)(other.f_))
  {
  }
#endif // defined(ASIOMROS_MSVC) && defined(ASIOMROS_HAS_MOVE)

  void set_value()
    ASIOMROS_NOEXCEPT_IF(noexcept(declval<Function&>()()))
  {
    f_();
  }

  template <typename E>
  void set_error(E) ASIOMROS_NOEXCEPT
  {
    std::terminate();
  }

  void set_done() ASIOMROS_NOEXCEPT
  {
  }
};

template <typename T>
struct is_as_receiver : false_type
{
};

template <typename Function, typename T>
struct is_as_receiver<as_receiver<Function, T> > : true_type
{
};

} // namespace detail
} // namespace execution
namespace traits {

#if !defined(ASIOMROS_HAS_DEDUCED_SET_VALUE_MEMBER_TRAIT)

template <typename Function, typename T>
struct set_value_member<
    mrosasio::execution::detail::as_receiver<Function, T>, void()>
{
  ASIOMROS_STATIC_CONSTEXPR(bool, is_valid = true);
#if defined(ASIOMROS_HAS_NOEXCEPT)
  ASIOMROS_STATIC_CONSTEXPR(bool,
      is_noexcept = noexcept(declval<Function&>()()));
#else // defined(ASIOMROS_HAS_NOEXCEPT)
  ASIOMROS_STATIC_CONSTEXPR(bool, is_noexcept = true);
#endif // defined(ASIOMROS_HAS_NOEXCEPT)
  typedef void result_type;
};

#endif // !defined(ASIOMROS_HAS_DEDUCED_SET_VALUE_MEMBER_TRAIT)

#if !defined(ASIOMROS_HAS_DEDUCED_SET_ERROR_MEMBER_TRAIT)

template <typename Function, typename T, typename E>
struct set_error_member<
    mrosasio::execution::detail::as_receiver<Function, T>, E>
{
  ASIOMROS_STATIC_CONSTEXPR(bool, is_valid = true);
  ASIOMROS_STATIC_CONSTEXPR(bool, is_noexcept = true);
  typedef void result_type;
};

#endif // !defined(ASIOMROS_HAS_DEDUCED_SET_ERROR_MEMBER_TRAIT)

#if !defined(ASIOMROS_HAS_DEDUCED_SET_DONE_MEMBER_TRAIT)

template <typename Function, typename T>
struct set_done_member<
    mrosasio::execution::detail::as_receiver<Function, T> >
{
  ASIOMROS_STATIC_CONSTEXPR(bool, is_valid = true);
  ASIOMROS_STATIC_CONSTEXPR(bool, is_noexcept = true);
  typedef void result_type;
};

#endif // !defined(ASIOMROS_HAS_DEDUCED_SET_DONE_MEMBER_TRAIT)

} // namespace traits
} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#endif // ASIOMROS_EXECUTION_DETAIL_AS_RECEIVER_HPP
