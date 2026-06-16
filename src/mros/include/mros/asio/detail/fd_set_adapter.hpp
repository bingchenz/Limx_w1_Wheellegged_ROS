//
// detail/fd_set_adapter.hpp
// ~~~~~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_DETAIL_FD_SET_ADAPTER_HPP
#define ASIOMROS_DETAIL_FD_SET_ADAPTER_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"

#if !defined(ASIOMROS_WINDOWS_RUNTIME)

#include "mros/asio/detail/posix_fd_set_adapter.hpp"
#include "mros/asio/detail/win_fd_set_adapter.hpp"

namespace mrosasio {
namespace detail {

#if defined(ASIOMROS_WINDOWS) || defined(__CYGWIN__)
typedef win_fd_set_adapter fd_set_adapter;
#else
typedef posix_fd_set_adapter fd_set_adapter;
#endif

} // namespace detail
} // namespace mrosasio

#endif // !defined(ASIOMROS_WINDOWS_RUNTIME)

#endif // ASIOMROS_DETAIL_FD_SET_ADAPTER_HPP
