//
// detail/handler_cont_helpers.hpp
// ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_DETAIL_HANDLER_CONT_HELPERS_HPP
#define ASIOMROS_DETAIL_HANDLER_CONT_HELPERS_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"
#include "mros/asio/detail/memory.hpp"
#include "mros/asio/handler_continuation_hook.hpp"

#include "mros/asio/detail/push_options.hpp"

// Calls to asio_handler_is_continuation must be made from a namespace that
// does not contain overloads of this function. This namespace is defined here
// for that purpose.
namespace mrosasio_handler_cont_helpers {

template <typename Context>
inline bool is_continuation(Context& context)
{
#if !defined(ASIOMROS_HAS_HANDLER_HOOKS)
  return false;
#else
  using mrosasio::asio_handler_is_continuation;
  return asio_handler_is_continuation(
      mrosasio::detail::addressof(context));
#endif
}

} // namespace mrosasio_handler_cont_helpers

#include "mros/asio/detail/pop_options.hpp"

#endif // ASIOMROS_DETAIL_HANDLER_CONT_HELPERS_HPP
