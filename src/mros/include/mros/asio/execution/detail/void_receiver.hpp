//
// execution/detail/void_receiver.hpp
// ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_EXECUTION_DETAIL_VOID_RECEIVER_HPP
#define ASIOMROS_EXECUTION_DETAIL_VOID_RECEIVER_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"
#include "mros/asio/traits/set_done_member.hpp"
#include "mros/asio/traits/set_error_member.hpp"
#include "mros/asio/traits/set_value_member.hpp"

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {
namespace execution {
namespace detail {

struct void_receiver
{
  void set_value() ASIOMROS_NOEXCEPT
  {
  }

  template <typename E>
  void set_error(ASIOMROS_MOVE_ARG(E)) ASIOMROS_NOEXCEPT
  {
  }

  void set_done() ASIOMROS_NOEXCEPT
  {
  }
};

} // namespace detail
} // namespace execution
namespace traits {

#if !defined(ASIOMROS_HAS_DEDUCED_SET_VALUE_MEMBER_TRAIT)

template <>
struct set_value_member<mrosasio::execution::detail::void_receiver, void()>
{
  ASIOMROS_STATIC_CONSTEXPR(bool, is_valid = true);
  ASIOMROS_STATIC_CONSTEXPR(bool, is_noexcept = true);
  typedef void result_type;
};

#endif // !defined(ASIOMROS_HAS_DEDUCED_SET_VALUE_MEMBER_TRAIT)

#if !defined(ASIOMROS_HAS_DEDUCED_SET_ERROR_MEMBER_TRAIT)

template <typename E>
struct set_error_member<mrosasio::execution::detail::void_receiver, E>
{
  ASIOMROS_STATIC_CONSTEXPR(bool, is_valid = true);
  ASIOMROS_STATIC_CONSTEXPR(bool, is_noexcept = true);
  typedef void result_type;
};

#endif // !defined(ASIOMROS_HAS_DEDUCED_SET_ERROR_MEMBER_TRAIT)

#if !defined(ASIOMROS_HAS_DEDUCED_SET_DONE_MEMBER_TRAIT)

template <>
struct set_done_member<mrosasio::execution::detail::void_receiver>
{
  ASIOMROS_STATIC_CONSTEXPR(bool, is_valid = true);
  ASIOMROS_STATIC_CONSTEXPR(bool, is_noexcept = true);
  typedef void result_type;
};

#endif // !defined(ASIOMROS_HAS_DEDUCED_SET_DONE_MEMBER_TRAIT)

} // namespace traits
} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#endif // ASIOMROS_EXECUTION_DETAIL_VOID_RECEIVER_HPP
