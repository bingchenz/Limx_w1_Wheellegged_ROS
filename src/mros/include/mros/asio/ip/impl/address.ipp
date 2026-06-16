//
// ip/impl/address.ipp
// ~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_IP_IMPL_ADDRESS_IPP
#define ASIOMROS_IP_IMPL_ADDRESS_IPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"
#include <typeinfo>
#include "mros/asio/detail/throw_error.hpp"
#include "mros/asio/detail/throw_exception.hpp"
#include "mros/asio/error.hpp"
#include "mros/asio/ip/address.hpp"
#include "mros/asio/ip/bad_address_cast.hpp"
#include "mros/asio/system_error.hpp"

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {
namespace ip {

address::address() ASIOMROS_NOEXCEPT
  : type_(ipv4),
    ipv4_address_(),
    ipv6_address_()
{
}

address::address(
    const mrosasio::ip::address_v4& ipv4_address) ASIOMROS_NOEXCEPT
  : type_(ipv4),
    ipv4_address_(ipv4_address),
    ipv6_address_()
{
}

address::address(
    const mrosasio::ip::address_v6& ipv6_address) ASIOMROS_NOEXCEPT
  : type_(ipv6),
    ipv4_address_(),
    ipv6_address_(ipv6_address)
{
}

address::address(const address& other) ASIOMROS_NOEXCEPT
  : type_(other.type_),
    ipv4_address_(other.ipv4_address_),
    ipv6_address_(other.ipv6_address_)
{
}

#if defined(ASIOMROS_HAS_MOVE)
address::address(address&& other) ASIOMROS_NOEXCEPT
  : type_(other.type_),
    ipv4_address_(other.ipv4_address_),
    ipv6_address_(other.ipv6_address_)
{
}
#endif // defined(ASIOMROS_HAS_MOVE)

address& address::operator=(const address& other) ASIOMROS_NOEXCEPT
{
  type_ = other.type_;
  ipv4_address_ = other.ipv4_address_;
  ipv6_address_ = other.ipv6_address_;
  return *this;
}

#if defined(ASIOMROS_HAS_MOVE)
address& address::operator=(address&& other) ASIOMROS_NOEXCEPT
{
  type_ = other.type_;
  ipv4_address_ = other.ipv4_address_;
  ipv6_address_ = other.ipv6_address_;
  return *this;
}
#endif // defined(ASIOMROS_HAS_MOVE)

address& address::operator=(
    const mrosasio::ip::address_v4& ipv4_address) ASIOMROS_NOEXCEPT
{
  type_ = ipv4;
  ipv4_address_ = ipv4_address;
  ipv6_address_ = mrosasio::ip::address_v6();
  return *this;
}

address& address::operator=(
    const mrosasio::ip::address_v6& ipv6_address) ASIOMROS_NOEXCEPT
{
  type_ = ipv6;
  ipv4_address_ = mrosasio::ip::address_v4();
  ipv6_address_ = ipv6_address;
  return *this;
}

address make_address(const char* str)
{
  mrosasio::error_code ec;
  address addr = make_address(str, ec);
  mrosasio::detail::throw_error(ec);
  return addr;
}

address make_address(const char* str,
    mrosasio::error_code& ec) ASIOMROS_NOEXCEPT
{
  mrosasio::ip::address_v6 ipv6_address =
    mrosasio::ip::make_address_v6(str, ec);
  if (!ec)
    return address(ipv6_address);

  mrosasio::ip::address_v4 ipv4_address =
    mrosasio::ip::make_address_v4(str, ec);
  if (!ec)
    return address(ipv4_address);

  return address();
}

address make_address(const std::string& str)
{
  return make_address(str.c_str());
}

address make_address(const std::string& str,
    mrosasio::error_code& ec) ASIOMROS_NOEXCEPT
{
  return make_address(str.c_str(), ec);
}

#if defined(ASIOMROS_HAS_STRING_VIEW)

address make_address(string_view str)
{
  return make_address(static_cast<std::string>(str));
}

address make_address(string_view str,
    mrosasio::error_code& ec) ASIOMROS_NOEXCEPT
{
  return make_address(static_cast<std::string>(str), ec);
}

#endif // defined(ASIOMROS_HAS_STRING_VIEW)

mrosasio::ip::address_v4 address::to_v4() const
{
  if (type_ != ipv4)
  {
    bad_address_cast ex;
    mrosasio::detail::throw_exception(ex);
  }
  return ipv4_address_;
}

mrosasio::ip::address_v6 address::to_v6() const
{
  if (type_ != ipv6)
  {
    bad_address_cast ex;
    mrosasio::detail::throw_exception(ex);
  }
  return ipv6_address_;
}

std::string address::to_string() const
{
  if (type_ == ipv6)
    return ipv6_address_.to_string();
  return ipv4_address_.to_string();
}

#if !defined(ASIOMROS_NO_DEPRECATED)
std::string address::to_string(mrosasio::error_code& ec) const
{
  if (type_ == ipv6)
    return ipv6_address_.to_string(ec);
  return ipv4_address_.to_string(ec);
}
#endif // !defined(ASIOMROS_NO_DEPRECATED)

bool address::is_loopback() const ASIOMROS_NOEXCEPT
{
  return (type_ == ipv4)
    ? ipv4_address_.is_loopback()
    : ipv6_address_.is_loopback();
}

bool address::is_unspecified() const ASIOMROS_NOEXCEPT
{
  return (type_ == ipv4)
    ? ipv4_address_.is_unspecified()
    : ipv6_address_.is_unspecified();
}

bool address::is_multicast() const ASIOMROS_NOEXCEPT
{
  return (type_ == ipv4)
    ? ipv4_address_.is_multicast()
    : ipv6_address_.is_multicast();
}

bool operator==(const address& a1, const address& a2) ASIOMROS_NOEXCEPT
{
  if (a1.type_ != a2.type_)
    return false;
  if (a1.type_ == address::ipv6)
    return a1.ipv6_address_ == a2.ipv6_address_;
  return a1.ipv4_address_ == a2.ipv4_address_;
}

bool operator<(const address& a1, const address& a2) ASIOMROS_NOEXCEPT
{
  if (a1.type_ < a2.type_)
    return true;
  if (a1.type_ > a2.type_)
    return false;
  if (a1.type_ == address::ipv6)
    return a1.ipv6_address_ < a2.ipv6_address_;
  return a1.ipv4_address_ < a2.ipv4_address_;
}

} // namespace ip
} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#endif // ASIOMROS_IP_IMPL_ADDRESS_IPP
