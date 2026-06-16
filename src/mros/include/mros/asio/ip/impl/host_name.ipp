//
// ip/impl/host_name.ipp
// ~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_IP_IMPL_HOST_NAME_IPP
#define ASIOMROS_IP_IMPL_HOST_NAME_IPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"
#include "mros/asio/detail/socket_ops.hpp"
#include "mros/asio/detail/throw_error.hpp"
#include "mros/asio/detail/winsock_init.hpp"
#include "mros/asio/ip/host_name.hpp"

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {
namespace ip {

std::string host_name()
{
  char name[1024];
  mrosasio::error_code ec;
  if (mrosasio::detail::socket_ops::gethostname(name, sizeof(name), ec) != 0)
  {
    mrosasio::detail::throw_error(ec);
    return std::string();
  }
  return std::string(name);
}

std::string host_name(mrosasio::error_code& ec)
{
  char name[1024];
  if (mrosasio::detail::socket_ops::gethostname(name, sizeof(name), ec) != 0)
    return std::string();
  return std::string(name);
}

} // namespace ip
} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#endif // ASIOMROS_IP_IMPL_HOST_NAME_IPP
