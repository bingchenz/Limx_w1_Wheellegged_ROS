//
// ip/address.hpp
// ~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_IP_ADDRESS_HPP
#define ASIOMROS_IP_ADDRESS_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"
#include <string>
#include "mros/asio/detail/throw_exception.hpp"
#include "mros/asio/detail/string_view.hpp"
#include "mros/asio/detail/type_traits.hpp"
#include "mros/asio/error_code.hpp"
#include "mros/asio/ip/address_v4.hpp"
#include "mros/asio/ip/address_v6.hpp"
#include "mros/asio/ip/bad_address_cast.hpp"

#if defined(ASIOMROS_HAS_STD_HASH)
# include <functional>
#endif // defined(ASIOMROS_HAS_STD_HASH)

#if !defined(ASIOMROS_NO_IOSTREAM)
# include <iosfwd>
#endif // !defined(ASIOMROS_NO_IOSTREAM)

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {
namespace ip {

/// Implements version-independent IP addresses.
/**
 * The mrosasio::ip::address class provides the ability to use either IP
 * version 4 or version 6 addresses.
 *
 * @par Thread Safety
 * @e Distinct @e objects: Safe.@n
 * @e Shared @e objects: Unsafe.
 */
class address
{
public:
  /// Default constructor.
  ASIOMROS_DECL address() ASIOMROS_NOEXCEPT;

  /// Construct an address from an IPv4 address.
  ASIOMROS_DECL address(
      const mrosasio::ip::address_v4& ipv4_address) ASIOMROS_NOEXCEPT;

  /// Construct an address from an IPv6 address.
  ASIOMROS_DECL address(
      const mrosasio::ip::address_v6& ipv6_address) ASIOMROS_NOEXCEPT;

  /// Copy constructor.
  ASIOMROS_DECL address(const address& other) ASIOMROS_NOEXCEPT;

#if defined(ASIOMROS_HAS_MOVE)
  /// Move constructor.
  ASIOMROS_DECL address(address&& other) ASIOMROS_NOEXCEPT;
#endif // defined(ASIOMROS_HAS_MOVE)

  /// Assign from another address.
  ASIOMROS_DECL address& operator=(const address& other) ASIOMROS_NOEXCEPT;

#if defined(ASIOMROS_HAS_MOVE)
  /// Move-assign from another address.
  ASIOMROS_DECL address& operator=(address&& other) ASIOMROS_NOEXCEPT;
#endif // defined(ASIOMROS_HAS_MOVE)

  /// Assign from an IPv4 address.
  ASIOMROS_DECL address& operator=(
      const mrosasio::ip::address_v4& ipv4_address) ASIOMROS_NOEXCEPT;

  /// Assign from an IPv6 address.
  ASIOMROS_DECL address& operator=(
      const mrosasio::ip::address_v6& ipv6_address) ASIOMROS_NOEXCEPT;

  /// Get whether the address is an IP version 4 address.
  bool is_v4() const ASIOMROS_NOEXCEPT
  {
    return type_ == ipv4;
  }

  /// Get whether the address is an IP version 6 address.
  bool is_v6() const ASIOMROS_NOEXCEPT
  {
    return type_ == ipv6;
  }

  /// Get the address as an IP version 4 address.
  ASIOMROS_DECL mrosasio::ip::address_v4 to_v4() const;

  /// Get the address as an IP version 6 address.
  ASIOMROS_DECL mrosasio::ip::address_v6 to_v6() const;

  /// Get the address as a string.
  ASIOMROS_DECL std::string to_string() const;

#if !defined(ASIOMROS_NO_DEPRECATED)
  /// (Deprecated: Use other overload.) Get the address as a string.
  ASIOMROS_DECL std::string to_string(mrosasio::error_code& ec) const;

  /// (Deprecated: Use make_address().) Create an address from an IPv4 address
  /// string in dotted decimal form, or from an IPv6 address in hexadecimal
  /// notation.
  static address from_string(const char* str);

  /// (Deprecated: Use make_address().) Create an address from an IPv4 address
  /// string in dotted decimal form, or from an IPv6 address in hexadecimal
  /// notation.
  static address from_string(const char* str, mrosasio::error_code& ec);

  /// (Deprecated: Use make_address().) Create an address from an IPv4 address
  /// string in dotted decimal form, or from an IPv6 address in hexadecimal
  /// notation.
  static address from_string(const std::string& str);

  /// (Deprecated: Use make_address().) Create an address from an IPv4 address
  /// string in dotted decimal form, or from an IPv6 address in hexadecimal
  /// notation.
  static address from_string(
      const std::string& str, mrosasio::error_code& ec);
#endif // !defined(ASIOMROS_NO_DEPRECATED)

  /// Determine whether the address is a loopback address.
  ASIOMROS_DECL bool is_loopback() const ASIOMROS_NOEXCEPT;

  /// Determine whether the address is unspecified.
  ASIOMROS_DECL bool is_unspecified() const ASIOMROS_NOEXCEPT;

  /// Determine whether the address is a multicast address.
  ASIOMROS_DECL bool is_multicast() const ASIOMROS_NOEXCEPT;

  /// Compare two addresses for equality.
  ASIOMROS_DECL friend bool operator==(const address& a1,
      const address& a2) ASIOMROS_NOEXCEPT;

  /// Compare two addresses for inequality.
  friend bool operator!=(const address& a1,
      const address& a2) ASIOMROS_NOEXCEPT
  {
    return !(a1 == a2);
  }

  /// Compare addresses for ordering.
  ASIOMROS_DECL friend bool operator<(const address& a1,
      const address& a2) ASIOMROS_NOEXCEPT;

  /// Compare addresses for ordering.
  friend bool operator>(const address& a1,
      const address& a2) ASIOMROS_NOEXCEPT
  {
    return a2 < a1;
  }

  /// Compare addresses for ordering.
  friend bool operator<=(const address& a1,
      const address& a2) ASIOMROS_NOEXCEPT
  {
    return !(a2 < a1);
  }

  /// Compare addresses for ordering.
  friend bool operator>=(const address& a1,
      const address& a2) ASIOMROS_NOEXCEPT
  {
    return !(a1 < a2);
  }

private:
  // The type of the address.
  enum { ipv4, ipv6 } type_;

  // The underlying IPv4 address.
  mrosasio::ip::address_v4 ipv4_address_;

  // The underlying IPv6 address.
  mrosasio::ip::address_v6 ipv6_address_;
};

/// Create an address from an IPv4 address string in dotted decimal form,
/// or from an IPv6 address in hexadecimal notation.
/**
 * @relates address
 */
ASIOMROS_DECL address make_address(const char* str);

/// Create an address from an IPv4 address string in dotted decimal form,
/// or from an IPv6 address in hexadecimal notation.
/**
 * @relates address
 */
ASIOMROS_DECL address make_address(const char* str,
    mrosasio::error_code& ec) ASIOMROS_NOEXCEPT;

/// Create an address from an IPv4 address string in dotted decimal form,
/// or from an IPv6 address in hexadecimal notation.
/**
 * @relates address
 */
ASIOMROS_DECL address make_address(const std::string& str);

/// Create an address from an IPv4 address string in dotted decimal form,
/// or from an IPv6 address in hexadecimal notation.
/**
 * @relates address
 */
ASIOMROS_DECL address make_address(const std::string& str,
    mrosasio::error_code& ec) ASIOMROS_NOEXCEPT;

#if defined(ASIOMROS_HAS_STRING_VIEW) \
  || defined(GENERATING_DOCUMENTATION)

/// Create an address from an IPv4 address string in dotted decimal form,
/// or from an IPv6 address in hexadecimal notation.
/**
 * @relates address
 */
ASIOMROS_DECL address make_address(string_view str);

/// Create an address from an IPv4 address string in dotted decimal form,
/// or from an IPv6 address in hexadecimal notation.
/**
 * @relates address
 */
ASIOMROS_DECL address make_address(string_view str,
    mrosasio::error_code& ec) ASIOMROS_NOEXCEPT;

#endif // defined(ASIOMROS_HAS_STRING_VIEW)
       //  || defined(GENERATING_DOCUMENTATION)

#if !defined(ASIOMROS_NO_IOSTREAM)

/// Output an address as a string.
/**
 * Used to output a human-readable string for a specified address.
 *
 * @param os The output stream to which the string will be written.
 *
 * @param addr The address to be written.
 *
 * @return The output stream.
 *
 * @relates mrosasio::ip::address
 */
template <typename Elem, typename Traits>
std::basic_ostream<Elem, Traits>& operator<<(
    std::basic_ostream<Elem, Traits>& os, const address& addr);

#endif // !defined(ASIOMROS_NO_IOSTREAM)

} // namespace ip
} // namespace mrosasio

#if defined(ASIOMROS_HAS_STD_HASH)
namespace std {

template <>
struct hash<mrosasio::ip::address>
{
  std::size_t operator()(const mrosasio::ip::address& addr)
    const ASIOMROS_NOEXCEPT
  {
    return addr.is_v4()
      ? std::hash<mrosasio::ip::address_v4>()(addr.to_v4())
      : std::hash<mrosasio::ip::address_v6>()(addr.to_v6());
  }
};

} // namespace std
#endif // defined(ASIOMROS_HAS_STD_HASH)

#include "mros/asio/detail/pop_options.hpp"

#include "mros/asio/ip/impl/address.hpp"
#if defined(ASIOMROS_HEADER_ONLY)
# include "mros/asio/ip/impl/address.ipp"
#endif // defined(ASIOMROS_HEADER_ONLY)

#endif // ASIOMROS_IP_ADDRESS_HPP
