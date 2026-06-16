//
// error.hpp
// ~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_ERROR_HPP
#define ASIOMROS_ERROR_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"
#include "mros/asio/error_code.hpp"
#include "mros/asio/system_error.hpp"
#if defined(ASIOMROS_WINDOWS) \
  || defined(__CYGWIN__) \
  || defined(ASIOMROS_WINDOWS_RUNTIME)
# include <winerror.h>
#else
# include <cerrno>
# include <netdb.h>
#endif

#if defined(GENERATING_DOCUMENTATION)
/// INTERNAL ONLY.
# define ASIOMROS_NATIVE_ERROR(e) implementation_defined
/// INTERNAL ONLY.
# define ASIOMROS_SOCKET_ERROR(e) implementation_defined
/// INTERNAL ONLY.
# define ASIOMROS_NETDB_ERROR(e) implementation_defined
/// INTERNAL ONLY.
# define ASIOMROS_GETADDRINFO_ERROR(e) implementation_defined
/// INTERNAL ONLY.
# define ASIOMROS_WIN_OR_POSIX(e_win, e_posix) implementation_defined
#elif defined(ASIOMROS_WINDOWS_RUNTIME)
# define ASIOMROS_NATIVE_ERROR(e) __HRESULT_FROM_WIN32(e)
# define ASIOMROS_SOCKET_ERROR(e) __HRESULT_FROM_WIN32(WSA ## e)
# define ASIOMROS_NETDB_ERROR(e) __HRESULT_FROM_WIN32(WSA ## e)
# define ASIOMROS_GETADDRINFO_ERROR(e) __HRESULT_FROM_WIN32(WSA ## e)
# define ASIOMROS_WIN_OR_POSIX(e_win, e_posix) e_win
#elif defined(ASIOMROS_WINDOWS) || defined(__CYGWIN__)
# define ASIOMROS_NATIVE_ERROR(e) e
# define ASIOMROS_SOCKET_ERROR(e) WSA ## e
# define ASIOMROS_NETDB_ERROR(e) WSA ## e
# define ASIOMROS_GETADDRINFO_ERROR(e) WSA ## e
# define ASIOMROS_WIN_OR_POSIX(e_win, e_posix) e_win
#else
# define ASIOMROS_NATIVE_ERROR(e) e
# define ASIOMROS_SOCKET_ERROR(e) e
# define ASIOMROS_NETDB_ERROR(e) e
# define ASIOMROS_GETADDRINFO_ERROR(e) e
# define ASIOMROS_WIN_OR_POSIX(e_win, e_posix) e_posix
#endif

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {
namespace error {

enum basic_errors
{
  /// Permission denied.
  access_denied = ASIOMROS_SOCKET_ERROR(EACCES),

  /// Address family not supported by protocol.
  address_family_not_supported = ASIOMROS_SOCKET_ERROR(EAFNOSUPPORT),

  /// Address already in use.
  address_in_use = ASIOMROS_SOCKET_ERROR(EADDRINUSE),

  /// Transport endpoint is already connected.
  already_connected = ASIOMROS_SOCKET_ERROR(EISCONN),

  /// Operation already in progress.
  already_started = ASIOMROS_SOCKET_ERROR(EALREADY),

  /// Broken pipe.
  broken_pipe = ASIOMROS_WIN_OR_POSIX(
      ASIOMROS_NATIVE_ERROR(ERROR_BROKEN_PIPE),
      ASIOMROS_NATIVE_ERROR(EPIPE)),

  /// A connection has been aborted.
  connection_aborted = ASIOMROS_SOCKET_ERROR(ECONNABORTED),

  /// Connection refused.
  connection_refused = ASIOMROS_SOCKET_ERROR(ECONNREFUSED),

  /// Connection reset by peer.
  connection_reset = ASIOMROS_SOCKET_ERROR(ECONNRESET),

  /// Bad file descriptor.
  bad_descriptor = ASIOMROS_SOCKET_ERROR(EBADF),

  /// Bad address.
  fault = ASIOMROS_SOCKET_ERROR(EFAULT),

  /// No route to host.
  host_unreachable = ASIOMROS_SOCKET_ERROR(EHOSTUNREACH),

  /// Operation now in progress.
  in_progress = ASIOMROS_SOCKET_ERROR(EINPROGRESS),

  /// Interrupted system call.
  interrupted = ASIOMROS_SOCKET_ERROR(EINTR),

  /// Invalid argument.
  invalid_argument = ASIOMROS_SOCKET_ERROR(EINVAL),

  /// Message too long.
  message_size = ASIOMROS_SOCKET_ERROR(EMSGSIZE),

  /// The name was too long.
  name_too_long = ASIOMROS_SOCKET_ERROR(ENAMETOOLONG),

  /// Network is down.
  network_down = ASIOMROS_SOCKET_ERROR(ENETDOWN),

  /// Network dropped connection on reset.
  network_reset = ASIOMROS_SOCKET_ERROR(ENETRESET),

  /// Network is unreachable.
  network_unreachable = ASIOMROS_SOCKET_ERROR(ENETUNREACH),

  /// Too many open files.
  no_descriptors = ASIOMROS_SOCKET_ERROR(EMFILE),

  /// No buffer space available.
  no_buffer_space = ASIOMROS_SOCKET_ERROR(ENOBUFS),

  /// Cannot allocate memory.
  no_memory = ASIOMROS_WIN_OR_POSIX(
      ASIOMROS_NATIVE_ERROR(ERROR_OUTOFMEMORY),
      ASIOMROS_NATIVE_ERROR(ENOMEM)),

  /// Operation not permitted.
  no_permission = ASIOMROS_WIN_OR_POSIX(
      ASIOMROS_NATIVE_ERROR(ERROR_ACCESS_DENIED),
      ASIOMROS_NATIVE_ERROR(EPERM)),

  /// Protocol not available.
  no_protocol_option = ASIOMROS_SOCKET_ERROR(ENOPROTOOPT),

  /// No such device.
  no_such_device = ASIOMROS_WIN_OR_POSIX(
      ASIOMROS_NATIVE_ERROR(ERROR_BAD_UNIT),
      ASIOMROS_NATIVE_ERROR(ENODEV)),

  /// Transport endpoint is not connected.
  not_connected = ASIOMROS_SOCKET_ERROR(ENOTCONN),

  /// Socket operation on non-socket.
  not_socket = ASIOMROS_SOCKET_ERROR(ENOTSOCK),

  /// Operation cancelled.
  operation_aborted = ASIOMROS_WIN_OR_POSIX(
      ASIOMROS_NATIVE_ERROR(ERROR_OPERATION_ABORTED),
      ASIOMROS_NATIVE_ERROR(ECANCELED)),

  /// Operation not supported.
  operation_not_supported = ASIOMROS_SOCKET_ERROR(EOPNOTSUPP),

  /// Cannot send after transport endpoint shutdown.
  shut_down = ASIOMROS_SOCKET_ERROR(ESHUTDOWN),

  /// Connection timed out.
  timed_out = ASIOMROS_SOCKET_ERROR(ETIMEDOUT),

  /// Resource temporarily unavailable.
  try_again = ASIOMROS_WIN_OR_POSIX(
      ASIOMROS_NATIVE_ERROR(ERROR_RETRY),
      ASIOMROS_NATIVE_ERROR(EAGAIN)),

  /// The socket is marked non-blocking and the requested operation would block.
  would_block = ASIOMROS_SOCKET_ERROR(EWOULDBLOCK)
};

enum netdb_errors
{
  /// Host not found (authoritative).
  host_not_found = ASIOMROS_NETDB_ERROR(HOST_NOT_FOUND),

  /// Host not found (non-authoritative).
  host_not_found_try_again = ASIOMROS_NETDB_ERROR(TRY_AGAIN),

  /// The query is valid but does not have associated address data.
  no_data = ASIOMROS_NETDB_ERROR(NO_DATA),

  /// A non-recoverable error occurred.
  no_recovery = ASIOMROS_NETDB_ERROR(NO_RECOVERY)
};

enum addrinfo_errors
{
  /// The service is not supported for the given socket type.
  service_not_found = ASIOMROS_WIN_OR_POSIX(
      ASIOMROS_NATIVE_ERROR(WSATYPE_NOT_FOUND),
      ASIOMROS_GETADDRINFO_ERROR(EAI_SERVICE)),

  /// The socket type is not supported.
  socket_type_not_supported = ASIOMROS_WIN_OR_POSIX(
      ASIOMROS_NATIVE_ERROR(WSAESOCKTNOSUPPORT),
      ASIOMROS_GETADDRINFO_ERROR(EAI_SOCKTYPE))
};

enum misc_errors
{
  /// Already open.
  already_open = 1,

  /// End of file or stream.
  eof,

  /// Element not found.
  not_found,

  /// The descriptor cannot fit into the select system call's fd_set.
  fd_set_failure
};

inline const mrosasio::error_category& get_system_category()
{
  return mrosasio::system_category();
}

#if !defined(ASIOMROS_WINDOWS) && !defined(__CYGWIN__)

extern ASIOMROS_DECL
const mrosasio::error_category& get_netdb_category();

extern ASIOMROS_DECL
const mrosasio::error_category& get_addrinfo_category();

#else // !defined(ASIOMROS_WINDOWS) && !defined(__CYGWIN__)

inline const mrosasio::error_category& get_netdb_category()
{
  return get_system_category();
}

inline const mrosasio::error_category& get_addrinfo_category()
{
  return get_system_category();
}

#endif // !defined(ASIOMROS_WINDOWS) && !defined(__CYGWIN__)

extern ASIOMROS_DECL
const mrosasio::error_category& get_misc_category();

static const mrosasio::error_category&
  system_category ASIOMROS_UNUSED_VARIABLE
  = mrosasio::error::get_system_category();
static const mrosasio::error_category&
  netdb_category ASIOMROS_UNUSED_VARIABLE
  = mrosasio::error::get_netdb_category();
static const mrosasio::error_category&
  addrinfo_category ASIOMROS_UNUSED_VARIABLE
  = mrosasio::error::get_addrinfo_category();
static const mrosasio::error_category&
  misc_category ASIOMROS_UNUSED_VARIABLE
  = mrosasio::error::get_misc_category();

} // namespace error
} // namespace mrosasio

#if defined(ASIOMROS_HAS_STD_SYSTEM_ERROR)
namespace std {

template<> struct is_error_code_enum<mrosasio::error::basic_errors>
{
  static const bool value = true;
};

template<> struct is_error_code_enum<mrosasio::error::netdb_errors>
{
  static const bool value = true;
};

template<> struct is_error_code_enum<mrosasio::error::addrinfo_errors>
{
  static const bool value = true;
};

template<> struct is_error_code_enum<mrosasio::error::misc_errors>
{
  static const bool value = true;
};

} // namespace std
#endif // defined(ASIOMROS_HAS_STD_SYSTEM_ERROR)

namespace mrosasio {
namespace error {

inline mrosasio::error_code make_error_code(basic_errors e)
{
  return mrosasio::error_code(
      static_cast<int>(e), get_system_category());
}

inline mrosasio::error_code make_error_code(netdb_errors e)
{
  return mrosasio::error_code(
      static_cast<int>(e), get_netdb_category());
}

inline mrosasio::error_code make_error_code(addrinfo_errors e)
{
  return mrosasio::error_code(
      static_cast<int>(e), get_addrinfo_category());
}

inline mrosasio::error_code make_error_code(misc_errors e)
{
  return mrosasio::error_code(
      static_cast<int>(e), get_misc_category());
}

} // namespace error
namespace stream_errc {
  // Simulates the proposed stream_errc scoped enum.
  using error::eof;
  using error::not_found;
} // namespace stream_errc
namespace socket_errc {
  // Simulates the proposed socket_errc scoped enum.
  using error::already_open;
  using error::not_found;
} // namespace socket_errc
namespace resolver_errc {
  // Simulates the proposed resolver_errc scoped enum.
  using error::host_not_found;
  const error::netdb_errors try_again = error::host_not_found_try_again;
  using error::service_not_found;
} // namespace resolver_errc
} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#undef ASIOMROS_NATIVE_ERROR
#undef ASIOMROS_SOCKET_ERROR
#undef ASIOMROS_NETDB_ERROR
#undef ASIOMROS_GETADDRINFO_ERROR
#undef ASIOMROS_WIN_OR_POSIX

#if defined(ASIOMROS_HEADER_ONLY)
# include "mros/asio/impl/error.ipp"
#endif // defined(ASIOMROS_HEADER_ONLY)

#endif // ASIOMROS_ERROR_HPP
