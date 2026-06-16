//
// local/connect_pair.hpp
// ~~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_LOCAL_CONNECT_PAIR_HPP
#define ASIOMROS_LOCAL_CONNECT_PAIR_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"

#if defined(ASIOMROS_HAS_LOCAL_SOCKETS) \
  || defined(GENERATING_DOCUMENTATION)

#include "mros/asio/basic_socket.hpp"
#include "mros/asio/detail/socket_ops.hpp"
#include "mros/asio/detail/throw_error.hpp"
#include "mros/asio/error.hpp"
#include "mros/asio/local/basic_endpoint.hpp"

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {
namespace local {

/// Create a pair of connected sockets.
template <typename Protocol, typename Executor1, typename Executor2>
void connect_pair(basic_socket<Protocol, Executor1>& socket1,
    basic_socket<Protocol, Executor2>& socket2);

/// Create a pair of connected sockets.
template <typename Protocol, typename Executor1, typename Executor2>
ASIOMROS_SYNC_OP_VOID connect_pair(basic_socket<Protocol, Executor1>& socket1,
    basic_socket<Protocol, Executor2>& socket2, mrosasio::error_code& ec);

template <typename Protocol, typename Executor1, typename Executor2>
inline void connect_pair(basic_socket<Protocol, Executor1>& socket1,
    basic_socket<Protocol, Executor2>& socket2)
{
  mrosasio::error_code ec;
  connect_pair(socket1, socket2, ec);
  mrosasio::detail::throw_error(ec, "connect_pair");
}

template <typename Protocol, typename Executor1, typename Executor2>
inline ASIOMROS_SYNC_OP_VOID connect_pair(
    basic_socket<Protocol, Executor1>& socket1,
    basic_socket<Protocol, Executor2>& socket2, mrosasio::error_code& ec)
{
  // Check that this function is only being used with a UNIX domain socket.
  mrosasio::local::basic_endpoint<Protocol>* tmp
    = static_cast<typename Protocol::endpoint*>(0);
  (void)tmp;

  Protocol protocol;
  mrosasio::detail::socket_type sv[2];
  if (mrosasio::detail::socket_ops::socketpair(protocol.family(),
        protocol.type(), protocol.protocol(), sv, ec)
      == mrosasio::detail::socket_error_retval)
    ASIOMROS_SYNC_OP_VOID_RETURN(ec);

  socket1.assign(protocol, sv[0], ec);
  if (ec)
  {
    mrosasio::error_code temp_ec;
    mrosasio::detail::socket_ops::state_type state[2] = { 0, 0 };
    mrosasio::detail::socket_ops::close(sv[0], state[0], true, temp_ec);
    mrosasio::detail::socket_ops::close(sv[1], state[1], true, temp_ec);
    ASIOMROS_SYNC_OP_VOID_RETURN(ec);
  }

  socket2.assign(protocol, sv[1], ec);
  if (ec)
  {
    mrosasio::error_code temp_ec;
    socket1.close(temp_ec);
    mrosasio::detail::socket_ops::state_type state = 0;
    mrosasio::detail::socket_ops::close(sv[1], state, true, temp_ec);
    ASIOMROS_SYNC_OP_VOID_RETURN(ec);
  }

  ASIOMROS_SYNC_OP_VOID_RETURN(ec);
}

} // namespace local
} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#endif // defined(ASIOMROS_HAS_LOCAL_SOCKETS)
       //   || defined(GENERATING_DOCUMENTATION)

#endif // ASIOMROS_LOCAL_CONNECT_PAIR_HPP
