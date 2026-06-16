//
// ip/host_name.hpp
// ~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_IP_HOST_NAME_HPP
#define ASIOMROS_IP_HOST_NAME_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"
#include <string>
#include "mros/asio/error_code.hpp"

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {
namespace ip {

/// Get the current host name.
ASIOMROS_DECL std::string host_name();

/// Get the current host name.
ASIOMROS_DECL std::string host_name(mrosasio::error_code& ec);

} // namespace ip
} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#if defined(ASIOMROS_HEADER_ONLY)
# include "mros/asio/ip/impl/host_name.ipp"
#endif // defined(ASIOMROS_HEADER_ONLY)

#endif // ASIOMROS_IP_HOST_NAME_HPP
