//
// detail/handler_invoke_helpers.hpp
// ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_DETAIL_HANDLER_INVOKE_HELPERS_HPP
#define ASIOMROS_DETAIL_HANDLER_INVOKE_HELPERS_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"
#include "mros/asio/detail/memory.hpp"
#include "mros/asio/handler_invoke_hook.hpp"

#include "mros/asio/detail/push_options.hpp"

// Calls to asio_handler_invoke must be made from a namespace that does not
// contain overloads of this function. The asio_handler_invoke_helpers
// namespace is defined here for that purpose.
namespace mrosasio_handler_invoke_helpers {

#if defined(ASIOMROS_NO_DEPRECATED)
template <typename Function, typename Context>
inline void error_if_hook_is_defined(Function& function, Context& context)
{
  using mrosasio::asio_handler_invoke;
  // If you get an error here it is because some of your handlers still
  // overload asio_handler_invoke, but this hook is no longer used.
  (void)static_cast<mrosasio::asio_handler_invoke_is_no_longer_used>(
    asio_handler_invoke(function, mrosasio::detail::addressof(context)));
}
#endif // defined(ASIOMROS_NO_DEPRECATED)

template <typename Function, typename Context>
inline void invoke(Function& function, Context& context)
{
#if !defined(ASIOMROS_HAS_HANDLER_HOOKS)
  Function tmp(function);
  tmp();
#elif defined(ASIOMROS_NO_DEPRECATED)
  // The asio_handler_invoke hook is no longer used to invoke the function.
  (void)&error_if_hook_is_defined<Function, Context>;
  (void)context;
  function();
#else
  using mrosasio::asio_handler_invoke;
  asio_handler_invoke(function, mrosasio::detail::addressof(context));
#endif
}

template <typename Function, typename Context>
inline void invoke(const Function& function, Context& context)
{
#if !defined(ASIOMROS_HAS_HANDLER_HOOKS)
  Function tmp(function);
  tmp();
#elif defined(ASIOMROS_NO_DEPRECATED)
  // The asio_handler_invoke hook is no longer used to invoke the function.
  (void)&error_if_hook_is_defined<const Function, Context>;
  (void)context;
  Function tmp(function);
  tmp();
#else
  using mrosasio::asio_handler_invoke;
  asio_handler_invoke(function, mrosasio::detail::addressof(context));
#endif
}

} // namespace mrosasio_handler_invoke_helpers

#include "mros/asio/detail/pop_options.hpp"

#endif // ASIOMROS_DETAIL_HANDLER_INVOKE_HELPERS_HPP
