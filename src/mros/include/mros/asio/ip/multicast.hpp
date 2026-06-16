//
// ip/multicast.hpp
// ~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_IP_MULTICAST_HPP
#define ASIOMROS_IP_MULTICAST_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"
#include <cstddef>
#include "mros/asio/ip/detail/socket_option.hpp"

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {
namespace ip {
namespace multicast {

/// Socket option to join a multicast group on a specified interface.
/**
 * Implements the IPPROTO_IP/IP_ADD_MEMBERSHIP socket option.
 *
 * @par Examples
 * Setting the option to join a multicast group:
 * @code
 * mrosasio::ip::udp::socket socket(my_context);
 * ...
 * mrosasio::ip::address multicast_address =
 *   mrosasio::ip::address::from_string("225.0.0.1");
 * mrosasio::ip::multicast::join_group option(multicast_address);
 * socket.set_option(option);
 * @endcode
 *
 * @par Concepts:
 * SettableSocketOption.
 */
#if defined(GENERATING_DOCUMENTATION)
typedef implementation_defined join_group;
#else
typedef mrosasio::ip::detail::socket_option::multicast_request<
  ASIOMROS_OS_DEF(IPPROTO_IP),
  ASIOMROS_OS_DEF(IP_ADD_MEMBERSHIP),
  ASIOMROS_OS_DEF(IPPROTO_IPV6),
  ASIOMROS_OS_DEF(IPV6_JOIN_GROUP)> join_group;
#endif

/// Socket option to leave a multicast group on a specified interface.
/**
 * Implements the IPPROTO_IP/IP_DROP_MEMBERSHIP socket option.
 *
 * @par Examples
 * Setting the option to leave a multicast group:
 * @code
 * mrosasio::ip::udp::socket socket(my_context);
 * ...
 * mrosasio::ip::address multicast_address =
 *   mrosasio::ip::address::from_string("225.0.0.1");
 * mrosasio::ip::multicast::leave_group option(multicast_address);
 * socket.set_option(option);
 * @endcode
 *
 * @par Concepts:
 * SettableSocketOption.
 */
#if defined(GENERATING_DOCUMENTATION)
typedef implementation_defined leave_group;
#else
typedef mrosasio::ip::detail::socket_option::multicast_request<
  ASIOMROS_OS_DEF(IPPROTO_IP),
  ASIOMROS_OS_DEF(IP_DROP_MEMBERSHIP),
  ASIOMROS_OS_DEF(IPPROTO_IPV6),
  ASIOMROS_OS_DEF(IPV6_LEAVE_GROUP)> leave_group;
#endif

/// Socket option for local interface to use for outgoing multicast packets.
/**
 * Implements the IPPROTO_IP/IP_MULTICAST_IF socket option.
 *
 * @par Examples
 * Setting the option:
 * @code
 * mrosasio::ip::udp::socket socket(my_context);
 * ...
 * mrosasio::ip::address_v4 local_interface =
 *   mrosasio::ip::address_v4::from_string("1.2.3.4");
 * mrosasio::ip::multicast::outbound_interface option(local_interface);
 * socket.set_option(option);
 * @endcode
 *
 * @par Concepts:
 * SettableSocketOption.
 */
#if defined(GENERATING_DOCUMENTATION)
typedef implementation_defined outbound_interface;
#else
typedef mrosasio::ip::detail::socket_option::network_interface<
  ASIOMROS_OS_DEF(IPPROTO_IP),
  ASIOMROS_OS_DEF(IP_MULTICAST_IF),
  ASIOMROS_OS_DEF(IPPROTO_IPV6),
  ASIOMROS_OS_DEF(IPV6_MULTICAST_IF)> outbound_interface;
#endif

/// Socket option for time-to-live associated with outgoing multicast packets.
/**
 * Implements the IPPROTO_IP/IP_MULTICAST_TTL socket option.
 *
 * @par Examples
 * Setting the option:
 * @code
 * mrosasio::ip::udp::socket socket(my_context);
 * ...
 * mrosasio::ip::multicast::hops option(4);
 * socket.set_option(option);
 * @endcode
 *
 * @par
 * Getting the current option value:
 * @code
 * mrosasio::ip::udp::socket socket(my_context);
 * ...
 * mrosasio::ip::multicast::hops option;
 * socket.get_option(option);
 * int ttl = option.value();
 * @endcode
 *
 * @par Concepts:
 * GettableSocketOption, SettableSocketOption.
 */
#if defined(GENERATING_DOCUMENTATION)
typedef implementation_defined hops;
#else
typedef mrosasio::ip::detail::socket_option::multicast_hops<
  ASIOMROS_OS_DEF(IPPROTO_IP),
  ASIOMROS_OS_DEF(IP_MULTICAST_TTL),
  ASIOMROS_OS_DEF(IPPROTO_IPV6),
  ASIOMROS_OS_DEF(IPV6_MULTICAST_HOPS)> hops;
#endif

/// Socket option determining whether outgoing multicast packets will be
/// received on the same socket if it is a member of the multicast group.
/**
 * Implements the IPPROTO_IP/IP_MULTICAST_LOOP socket option.
 *
 * @par Examples
 * Setting the option:
 * @code
 * mrosasio::ip::udp::socket socket(my_context);
 * ...
 * mrosasio::ip::multicast::enable_loopback option(true);
 * socket.set_option(option);
 * @endcode
 *
 * @par
 * Getting the current option value:
 * @code
 * mrosasio::ip::udp::socket socket(my_context);
 * ...
 * mrosasio::ip::multicast::enable_loopback option;
 * socket.get_option(option);
 * bool is_set = option.value();
 * @endcode
 *
 * @par Concepts:
 * GettableSocketOption, SettableSocketOption.
 */
#if defined(GENERATING_DOCUMENTATION)
typedef implementation_defined enable_loopback;
#else
typedef mrosasio::ip::detail::socket_option::multicast_enable_loopback<
  ASIOMROS_OS_DEF(IPPROTO_IP),
  ASIOMROS_OS_DEF(IP_MULTICAST_LOOP),
  ASIOMROS_OS_DEF(IPPROTO_IPV6),
  ASIOMROS_OS_DEF(IPV6_MULTICAST_LOOP)> enable_loopback;
#endif

} // namespace multicast
} // namespace ip
} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#endif // ASIOMROS_IP_MULTICAST_HPP
