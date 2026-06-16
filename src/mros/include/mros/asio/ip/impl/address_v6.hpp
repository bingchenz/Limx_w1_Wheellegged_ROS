//
// ip/impl/address_v6.hpp
// ~~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_IP_IMPL_ADDRESS_V6_HPP
#define ASIOMROS_IP_IMPL_ADDRESS_V6_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#if !defined(ASIOMROS_NO_IOSTREAM)

#include "mros/asio/detail/throw_error.hpp"

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {
namespace ip {

#if !defined(ASIOMROS_NO_DEPRECATED)

inline address_v6 address_v6::from_string(const char* str)
{
  return mrosasio::ip::make_address_v6(str);
}

inline address_v6 address_v6::from_string(
    const char* str, mrosasio::error_code& ec)
{
  return mrosasio::ip::make_address_v6(str, ec);
}

inline address_v6 address_v6::from_string(const std::string& str)
{
  return mrosasio::ip::make_address_v6(str);
}

inline address_v6 address_v6::from_string(
    const std::string& str, mrosasio::error_code& ec)
{
  return mrosasio::ip::make_address_v6(str, ec);
}

#endif // !defined(ASIOMROS_NO_DEPRECATED)

template <typename Elem, typename Traits>
std::basic_ostream<Elem, Traits>& operator<<(
    std::basic_ostream<Elem, Traits>& os, const address_v6& addr)
{
  return os << addr.to_string().c_str();
}

} // namespace ip
} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#endif // !defined(ASIOMROS_NO_IOSTREAM)

#endif // ASIOMROS_IP_IMPL_ADDRESS_V6_HPP
