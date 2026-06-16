//
// impl/detached.hpp
// ~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_IMPL_DETACHED_HPP
#define ASIOMROS_IMPL_DETACHED_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"
#include "mros/asio/async_result.hpp"
#include "mros/asio/detail/variadic_templates.hpp"

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {
namespace detail {

  // Class to adapt a detached_t as a completion handler.
  class detached_handler
  {
  public:
    typedef void result_type;

    detached_handler(detached_t)
    {
    }

#if defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

    template <typename... Args>
    void operator()(Args...)
    {
    }

#else // defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

    void operator()()
    {
    }

#define ASIOMROS_PRIVATE_DETACHED_DEF(n) \
    template <ASIOMROS_VARIADIC_TPARAMS(n)> \
    void operator()(ASIOMROS_VARIADIC_TARGS(n)) \
    { \
    } \
    /**/
    ASIOMROS_VARIADIC_GENERATE(ASIOMROS_PRIVATE_DETACHED_DEF)
#undef ASIOMROS_PRIVATE_DETACHED_DEF

#endif // defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)
  };

} // namespace detail

#if !defined(GENERATING_DOCUMENTATION)

template <typename Signature>
struct async_result<detached_t, Signature>
{
  typedef mrosasio::detail::detached_handler completion_handler_type;

  typedef void return_type;

  explicit async_result(completion_handler_type&)
  {
  }

  void get()
  {
  }

#if defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

  template <typename Initiation, typename RawCompletionToken, typename... Args>
  static return_type initiate(
      ASIOMROS_MOVE_ARG(Initiation) initiation,
      ASIOMROS_MOVE_ARG(RawCompletionToken),
      ASIOMROS_MOVE_ARG(Args)... args)
  {
    ASIOMROS_MOVE_CAST(Initiation)(initiation)(
        detail::detached_handler(detached_t()),
        ASIOMROS_MOVE_CAST(Args)(args)...);
  }

#else // defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)

  template <typename Initiation, typename RawCompletionToken>
  static return_type initiate(
      ASIOMROS_MOVE_ARG(Initiation) initiation,
      ASIOMROS_MOVE_ARG(RawCompletionToken))
  {
    ASIOMROS_MOVE_CAST(Initiation)(initiation)(
        detail::detached_handler(detached_t()));
  }

#define ASIOMROS_PRIVATE_INITIATE_DEF(n) \
  template <typename Initiation, typename RawCompletionToken, \
      ASIOMROS_VARIADIC_TPARAMS(n)> \
  static return_type initiate( \
      ASIOMROS_MOVE_ARG(Initiation) initiation, \
      ASIOMROS_MOVE_ARG(RawCompletionToken), \
      ASIOMROS_VARIADIC_MOVE_PARAMS(n)) \
  { \
    ASIOMROS_MOVE_CAST(Initiation)(initiation)( \
        detail::detached_handler(detached_t()), \
        ASIOMROS_VARIADIC_MOVE_ARGS(n)); \
  } \
  /**/
  ASIOMROS_VARIADIC_GENERATE(ASIOMROS_PRIVATE_INITIATE_DEF)
#undef ASIOMROS_PRIVATE_INITIATE_DEF

#endif // defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)
};

#endif // !defined(GENERATING_DOCUMENTATION)

} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#endif // ASIOMROS_IMPL_DETACHED_HPP
