//
// ip/detail/impl/endpoint.ipp
// ~~~~~~~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_IP_DETAIL_IMPL_ENDPOINT_IPP
#define ASIOMROS_IP_DETAIL_IMPL_ENDPOINT_IPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"
#include <cstring>
#if !defined(ASIOMROS_NO_IOSTREAM)
# include <sstream>
#endif // !defined(ASIOMROS_NO_IOSTREAM)
#include "mros/asio/detail/socket_ops.hpp"
#include "mros/asio/detail/throw_error.hpp"
#include "mros/asio/error.hpp"
#include "mros/asio/ip/detail/endpoint.hpp"

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {
namespace ip {
namespace detail {

endpoint::endpoint() ASIOMROS_NOEXCEPT
  : data_()
{
  data_.v4.sin_family = ASIOMROS_OS_DEF(AF_INET);
  data_.v4.sin_port = 0;
  data_.v4.sin_addr.s_addr = ASIOMROS_OS_DEF(INADDR_ANY);
}

endpoint::endpoint(int family, unsigned short port_num) ASIOMROS_NOEXCEPT
  : data_()
{
  using namespace std; // For memcpy.
  if (family == ASIOMROS_OS_DEF(AF_INET))
  {
    data_.v4.sin_family = ASIOMROS_OS_DEF(AF_INET);
    data_.v4.sin_port =
      mrosasio::detail::socket_ops::host_to_network_short(port_num);
    data_.v4.sin_addr.s_addr = ASIOMROS_OS_DEF(INADDR_ANY);
  }
  else
  {
    data_.v6.sin6_family = ASIOMROS_OS_DEF(AF_INET6);
    data_.v6.sin6_port =
      mrosasio::detail::socket_ops::host_to_network_short(port_num);
    data_.v6.sin6_flowinfo = 0;
    data_.v6.sin6_addr.s6_addr[0] = 0; data_.v6.sin6_addr.s6_addr[1] = 0;
    data_.v6.sin6_addr.s6_addr[2] = 0; data_.v6.sin6_addr.s6_addr[3] = 0;
    data_.v6.sin6_addr.s6_addr[4] = 0; data_.v6.sin6_addr.s6_addr[5] = 0;
    data_.v6.sin6_addr.s6_addr[6] = 0; data_.v6.sin6_addr.s6_addr[7] = 0;
    data_.v6.sin6_addr.s6_addr[8] = 0; data_.v6.sin6_addr.s6_addr[9] = 0;
    data_.v6.sin6_addr.s6_addr[10] = 0; data_.v6.sin6_addr.s6_addr[11] = 0;
    data_.v6.sin6_addr.s6_addr[12] = 0; data_.v6.sin6_addr.s6_addr[13] = 0;
    data_.v6.sin6_addr.s6_addr[14] = 0; data_.v6.sin6_addr.s6_addr[15] = 0;
    data_.v6.sin6_scope_id = 0;
  }
}

endpoint::endpoint(const mrosasio::ip::address& addr,
    unsigned short port_num) ASIOMROS_NOEXCEPT
  : data_()
{
  using namespace std; // For memcpy.
  if (addr.is_v4())
  {
    data_.v4.sin_family = ASIOMROS_OS_DEF(AF_INET);
    data_.v4.sin_port =
      mrosasio::detail::socket_ops::host_to_network_short(port_num);
    data_.v4.sin_addr.s_addr =
      mrosasio::detail::socket_ops::host_to_network_long(
        addr.to_v4().to_uint());
  }
  else
  {
    data_.v6.sin6_family = ASIOMROS_OS_DEF(AF_INET6);
    data_.v6.sin6_port =
      mrosasio::detail::socket_ops::host_to_network_short(port_num);
    data_.v6.sin6_flowinfo = 0;
    mrosasio::ip::address_v6 v6_addr = addr.to_v6();
    mrosasio::ip::address_v6::bytes_type bytes = v6_addr.to_bytes();
    memcpy(data_.v6.sin6_addr.s6_addr, bytes.data(), 16);
    data_.v6.sin6_scope_id =
      static_cast<mrosasio::detail::u_long_type>(
        v6_addr.scope_id());
  }
}

void endpoint::resize(std::size_t new_size)
{
  if (new_size > sizeof(mrosasio::detail::sockaddr_storage_type))
  {
    mrosasio::error_code ec(mrosasio::error::invalid_argument);
    mrosasio::detail::throw_error(ec);
  }
}

unsigned short endpoint::port() const ASIOMROS_NOEXCEPT
{
  if (is_v4())
  {
    return mrosasio::detail::socket_ops::network_to_host_short(
        data_.v4.sin_port);
  }
  else
  {
    return mrosasio::detail::socket_ops::network_to_host_short(
        data_.v6.sin6_port);
  }
}

void endpoint::port(unsigned short port_num) ASIOMROS_NOEXCEPT
{
  if (is_v4())
  {
    data_.v4.sin_port
      = mrosasio::detail::socket_ops::host_to_network_short(port_num);
  }
  else
  {
    data_.v6.sin6_port
      = mrosasio::detail::socket_ops::host_to_network_short(port_num);
  }
}

mrosasio::ip::address endpoint::address() const ASIOMROS_NOEXCEPT
{
  using namespace std; // For memcpy.
  if (is_v4())
  {
    return mrosasio::ip::address_v4(
        mrosasio::detail::socket_ops::network_to_host_long(
          data_.v4.sin_addr.s_addr));
  }
  else
  {
    mrosasio::ip::address_v6::bytes_type bytes;
#if defined(ASIOMROS_HAS_STD_ARRAY)
    memcpy(bytes.data(), data_.v6.sin6_addr.s6_addr, 16);
#else // defined(ASIOMROS_HAS_STD_ARRAY)
    memcpy(bytes.elems, data_.v6.sin6_addr.s6_addr, 16);
#endif // defined(ASIOMROS_HAS_STD_ARRAY)
    return mrosasio::ip::address_v6(bytes, data_.v6.sin6_scope_id);
  }
}

void endpoint::address(const mrosasio::ip::address& addr) ASIOMROS_NOEXCEPT
{
  endpoint tmp_endpoint(addr, port());
  data_ = tmp_endpoint.data_;
}

bool operator==(const endpoint& e1, const endpoint& e2) ASIOMROS_NOEXCEPT
{
  return e1.address() == e2.address() && e1.port() == e2.port();
}

bool operator<(const endpoint& e1, const endpoint& e2) ASIOMROS_NOEXCEPT
{
  if (e1.address() < e2.address())
    return true;
  if (e1.address() != e2.address())
    return false;
  return e1.port() < e2.port();
}

#if !defined(ASIOMROS_NO_IOSTREAM)
std::string endpoint::to_string() const
{
  std::ostringstream tmp_os;
  tmp_os.imbue(std::locale::classic());
  if (is_v4())
    tmp_os << address();
  else
    tmp_os << '[' << address() << ']';
  tmp_os << ':' << port();

  return tmp_os.str();
}
#endif // !defined(ASIOMROS_NO_IOSTREAM)

} // namespace detail
} // namespace ip
} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#endif // ASIOMROS_IP_DETAIL_IMPL_ENDPOINT_IPP
