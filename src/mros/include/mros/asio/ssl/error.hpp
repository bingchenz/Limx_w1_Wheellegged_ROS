//
// ssl/error.hpp
// ~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_SSL_ERROR_HPP
#define ASIOMROS_SSL_ERROR_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"
#include "mros/asio/error_code.hpp"
#include "mros/asio/ssl/detail/openssl_types.hpp"

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {
namespace error {

enum ssl_errors
{
  // Error numbers are those produced by openssl.
};

extern ASIOMROS_DECL
const mrosasio::error_category& get_ssl_category();

static const mrosasio::error_category&
  ssl_category ASIOMROS_UNUSED_VARIABLE
  = mrosasio::error::get_ssl_category();

} // namespace error
namespace ssl {
namespace error {

enum stream_errors
{
#if defined(GENERATING_DOCUMENTATION)
  /// The underlying stream closed before the ssl stream gracefully shut down.
  stream_truncated,

  /// The underlying SSL library returned a system error without providing
  /// further information.
  unspecified_system_error,

  /// The underlying SSL library generated an unexpected result from a function
  /// call.
  unexpected_result
#else // defined(GENERATING_DOCUMENTATION)
# if (OPENSSL_VERSION_NUMBER < 0x10100000L) \
    && !defined(OPENSSL_IS_BORINGSSL) \
    && !defined(ASIOMROS_USE_WOLFSSL)
  stream_truncated = ERR_PACK(ERR_LIB_SSL, 0, SSL_R_SHORT_READ),
# else
  stream_truncated = 1,
# endif
  unspecified_system_error = 2,
  unexpected_result = 3
#endif // defined(GENERATING_DOCUMENTATION)
};

extern ASIOMROS_DECL
const mrosasio::error_category& get_stream_category();

static const mrosasio::error_category&
  stream_category ASIOMROS_UNUSED_VARIABLE
  = mrosasio::ssl::error::get_stream_category();

} // namespace error
} // namespace ssl
} // namespace mrosasio

#if defined(ASIOMROS_HAS_STD_SYSTEM_ERROR)
namespace std {

template<> struct is_error_code_enum<mrosasio::error::ssl_errors>
{
  static const bool value = true;
};

template<> struct is_error_code_enum<mrosasio::ssl::error::stream_errors>
{
  static const bool value = true;
};

} // namespace std
#endif // defined(ASIOMROS_HAS_STD_SYSTEM_ERROR)

namespace mrosasio {
namespace error {

inline mrosasio::error_code make_error_code(ssl_errors e)
{
  return mrosasio::error_code(
      static_cast<int>(e), get_ssl_category());
}

} // namespace error
namespace ssl {
namespace error {

inline mrosasio::error_code make_error_code(stream_errors e)
{
  return mrosasio::error_code(
      static_cast<int>(e), get_stream_category());
}

} // namespace error
} // namespace ssl
} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#if defined(ASIOMROS_HEADER_ONLY)
# include "mros/asio/ssl/impl/error.ipp"
#endif // defined(ASIOMROS_HEADER_ONLY)

#endif // ASIOMROS_SSL_ERROR_HPP
