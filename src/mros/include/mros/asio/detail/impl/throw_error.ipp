//
// detail/impl/throw_error.ipp
// ~~~~~~~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_DETAIL_IMPL_THROW_ERROR_IPP
#define ASIOMROS_DETAIL_IMPL_THROW_ERROR_IPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"
#include "mros/asio/detail/throw_error.hpp"
#include "mros/asio/detail/throw_exception.hpp"
#include "mros/asio/system_error.hpp"

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {
namespace detail {

void do_throw_error(const mrosasio::error_code& err)
{
  mrosasio::system_error e(err);
  mrosasio::detail::throw_exception(e);
}

void do_throw_error(const mrosasio::error_code& err, const char* location)
{
  // boostify: non-boost code starts here
#if defined(ASIOMROS_MSVC) && defined(ASIOMROS_HAS_STD_SYSTEM_ERROR)
  // Microsoft's implementation of std::system_error is non-conformant in that
  // it ignores the error code's message when a "what" string is supplied. We'll
  // work around this by explicitly formatting the "what" string.
  std::string what_msg = location;
  what_msg += ": ";
  what_msg += err.message();
  mrosasio::system_error e(err, what_msg);
  mrosasio::detail::throw_exception(e);
#else // defined(ASIOMROS_MSVC) && defined(ASIOMROS_HAS_STD_SYSTEM_ERROR)
  // boostify: non-boost code ends here
  mrosasio::system_error e(err, location);
  mrosasio::detail::throw_exception(e);
  // boostify: non-boost code starts here
#endif // defined(ASIOMROS_MSVC) && defined(ASIOMROS_HAS_STD_SYSTEM_ERROR)
  // boostify: non-boost code ends here
}

} // namespace detail
} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#endif // ASIOMROS_DETAIL_IMPL_THROW_ERROR_IPP
