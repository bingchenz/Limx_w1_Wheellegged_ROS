//
// placeholders.hpp
// ~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_PLACEHOLDERS_HPP
#define ASIOMROS_PLACEHOLDERS_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"

#if defined(ASIOMROS_HAS_BOOSTMROS_BIND)
# include <boost/bind/arg.hpp>
#endif // defined(ASIOMROS_HAS_BOOSTMROS_BIND)

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {
namespace placeholders {

#if defined(GENERATING_DOCUMENTATION)

/// An argument placeholder, for use with mrosboost::bind(), that corresponds to
/// the error argument of a handler for any of the asynchronous functions.
unspecified error;

/// An argument placeholder, for use with mrosboost::bind(), that corresponds to
/// the bytes_transferred argument of a handler for asynchronous functions such
/// as mrosasio::basic_stream_socket::async_write_some or
/// mrosasio::async_write.
unspecified bytes_transferred;

/// An argument placeholder, for use with mrosboost::bind(), that corresponds to
/// the iterator argument of a handler for asynchronous functions such as
/// mrosasio::async_connect.
unspecified iterator;

/// An argument placeholder, for use with mrosboost::bind(), that corresponds to
/// the results argument of a handler for asynchronous functions such as
/// mrosasio::basic_resolver::async_resolve.
unspecified results;

/// An argument placeholder, for use with mrosboost::bind(), that corresponds to
/// the results argument of a handler for asynchronous functions such as
/// mrosasio::async_connect.
unspecified endpoint;

/// An argument placeholder, for use with mrosboost::bind(), that corresponds to
/// the signal_number argument of a handler for asynchronous functions such as
/// mrosasio::signal_set::async_wait.
unspecified signal_number;

#elif defined(ASIOMROS_HAS_BOOSTMROS_BIND)
# if defined(__BORLANDC__) || defined(__GNUC__)

inline mrosboost::arg<1> error()
{
  return mrosboost::arg<1>();
}

inline mrosboost::arg<2> bytes_transferred()
{
  return mrosboost::arg<2>();
}

inline mrosboost::arg<2> iterator()
{
  return mrosboost::arg<2>();
}

inline mrosboost::arg<2> results()
{
  return mrosboost::arg<2>();
}

inline mrosboost::arg<2> endpoint()
{
  return mrosboost::arg<2>();
}

inline mrosboost::arg<2> signal_number()
{
  return mrosboost::arg<2>();
}

# else

namespace detail
{
  template <int Number>
  struct placeholder
  {
    static mrosboost::arg<Number>& get()
    {
      static mrosboost::arg<Number> result;
      return result;
    }
  };
}

#  if defined(ASIOMROS_MSVC) && (ASIOMROS_MSVC < 1400)

static mrosboost::arg<1>& error
  = mrosasio::placeholders::detail::placeholder<1>::get();
static mrosboost::arg<2>& bytes_transferred
  = mrosasio::placeholders::detail::placeholder<2>::get();
static mrosboost::arg<2>& iterator
  = mrosasio::placeholders::detail::placeholder<2>::get();
static mrosboost::arg<2>& results
  = mrosasio::placeholders::detail::placeholder<2>::get();
static mrosboost::arg<2>& endpoint
  = mrosasio::placeholders::detail::placeholder<2>::get();
static mrosboost::arg<2>& signal_number
  = mrosasio::placeholders::detail::placeholder<2>::get();

#  else

namespace
{
  mrosboost::arg<1>& error
    = mrosasio::placeholders::detail::placeholder<1>::get();
  mrosboost::arg<2>& bytes_transferred
    = mrosasio::placeholders::detail::placeholder<2>::get();
  mrosboost::arg<2>& iterator
    = mrosasio::placeholders::detail::placeholder<2>::get();
  mrosboost::arg<2>& results
    = mrosasio::placeholders::detail::placeholder<2>::get();
  mrosboost::arg<2>& endpoint
    = mrosasio::placeholders::detail::placeholder<2>::get();
  mrosboost::arg<2>& signal_number
    = mrosasio::placeholders::detail::placeholder<2>::get();
} // namespace

#  endif
# endif
#endif

} // namespace placeholders
} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#endif // ASIOMROS_PLACEHOLDERS_HPP
