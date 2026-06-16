//
// ip/detail/endpoint.hpp
// ~~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_IP_DETAIL_ENDPOINT_HPP
#define ASIOMROS_IP_DETAIL_ENDPOINT_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"
#include <string>
#include "mros/asio/detail/socket_types.hpp"
#include "mros/asio/detail/winsock_init.hpp"
#include "mros/asio/error_code.hpp"
#include "mros/asio/ip/address.hpp"

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {
namespace ip {
namespace detail {

// Helper class for implementating an IP endpoint.
class endpoint
{
public:
  // Default constructor.
  ASIOMROS_DECL endpoint() ASIOMROS_NOEXCEPT;

  // Construct an endpoint using a family and port number.
  ASIOMROS_DECL endpoint(int family,
      unsigned short port_num) ASIOMROS_NOEXCEPT;

  // Construct an endpoint using an address and port number.
  ASIOMROS_DECL endpoint(const mrosasio::ip::address& addr,
      unsigned short port_num) ASIOMROS_NOEXCEPT;

  // Copy constructor.
  endpoint(const endpoint& other) ASIOMROS_NOEXCEPT
    : data_(other.data_)
  {
  }

  // Assign from another endpoint.
  endpoint& operator=(const endpoint& other) ASIOMROS_NOEXCEPT
  {
    data_ = other.data_;
    return *this;
  }

  // Get the underlying endpoint in the native type.
  mrosasio::detail::socket_addr_type* data() ASIOMROS_NOEXCEPT
  {
    return &data_.base;
  }

  // Get the underlying endpoint in the native type.
  const mrosasio::detail::socket_addr_type* data() const ASIOMROS_NOEXCEPT
  {
    return &data_.base;
  }

  // Get the underlying size of the endpoint in the native type.
  std::size_t size() const ASIOMROS_NOEXCEPT
  {
    if (is_v4())
      return sizeof(mrosasio::detail::sockaddr_in4_type);
    else
      return sizeof(mrosasio::detail::sockaddr_in6_type);
  }

  // Set the underlying size of the endpoint in the native type.
  ASIOMROS_DECL void resize(std::size_t new_size);

  // Get the capacity of the endpoint in the native type.
  std::size_t capacity() const ASIOMROS_NOEXCEPT
  {
    return sizeof(data_);
  }

  // Get the port associated with the endpoint.
  ASIOMROS_DECL unsigned short port() const ASIOMROS_NOEXCEPT;

  // Set the port associated with the endpoint.
  ASIOMROS_DECL void port(unsigned short port_num) ASIOMROS_NOEXCEPT;

  // Get the IP address associated with the endpoint.
  ASIOMROS_DECL mrosasio::ip::address address() const ASIOMROS_NOEXCEPT;

  // Set the IP address associated with the endpoint.
  ASIOMROS_DECL void address(
      const mrosasio::ip::address& addr) ASIOMROS_NOEXCEPT;

  // Compare two endpoints for equality.
  ASIOMROS_DECL friend bool operator==(const endpoint& e1,
      const endpoint& e2) ASIOMROS_NOEXCEPT;

  // Compare endpoints for ordering.
  ASIOMROS_DECL friend bool operator<(const endpoint& e1,
      const endpoint& e2) ASIOMROS_NOEXCEPT;

  // Determine whether the endpoint is IPv4.
  bool is_v4() const ASIOMROS_NOEXCEPT
  {
    return data_.base.sa_family == ASIOMROS_OS_DEF(AF_INET);
  }

#if !defined(ASIOMROS_NO_IOSTREAM)
  // Convert to a string.
  ASIOMROS_DECL std::string to_string() const;
#endif // !defined(ASIOMROS_NO_IOSTREAM)

private:
  // The underlying IP socket address.
  union data_union
  {
    mrosasio::detail::socket_addr_type base;
    mrosasio::detail::sockaddr_in4_type v4;
    mrosasio::detail::sockaddr_in6_type v6;
  } data_;
};

} // namespace detail
} // namespace ip
} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#if defined(ASIOMROS_HEADER_ONLY)
# include "mros/asio/ip/detail/impl/endpoint.ipp"
#endif // defined(ASIOMROS_HEADER_ONLY)

#endif // ASIOMROS_IP_DETAIL_ENDPOINT_HPP
