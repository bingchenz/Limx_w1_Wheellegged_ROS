//
// detail/descriptor_ops.hpp
// ~~~~~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_DETAIL_DESCRIPTOR_OPS_HPP
#define ASIOMROS_DETAIL_DESCRIPTOR_OPS_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"

#if !defined(ASIOMROS_WINDOWS) \
  && !defined(ASIOMROS_WINDOWS_RUNTIME) \
  && !defined(__CYGWIN__)

#include <cstddef>
#include "mros/asio/error.hpp"
#include "mros/asio/error_code.hpp"
#include "mros/asio/detail/socket_types.hpp"

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {
namespace detail {
namespace descriptor_ops {

// Descriptor state bits.
enum
{
  // The user wants a non-blocking descriptor.
  user_set_non_blocking = 1,

  // The descriptor has been set non-blocking.
  internal_non_blocking = 2,

  // Helper "state" used to determine whether the descriptor is non-blocking.
  non_blocking = user_set_non_blocking | internal_non_blocking,

  // The descriptor may have been dup()-ed.
  possible_dup = 4
};

typedef unsigned char state_type;

inline void get_last_error(
    mrosasio::error_code& ec, bool is_error_condition)
{
  if (!is_error_condition)
  {
    ec.assign(0, ec.category());
  }
  else
  {
    ec = mrosasio::error_code(errno,
        mrosasio::error::get_system_category());
  }
}

ASIOMROS_DECL int open(const char* path, int flags,
    mrosasio::error_code& ec);

ASIOMROS_DECL int close(int d, state_type& state,
    mrosasio::error_code& ec);

ASIOMROS_DECL bool set_user_non_blocking(int d,
    state_type& state, bool value, mrosasio::error_code& ec);

ASIOMROS_DECL bool set_internal_non_blocking(int d,
    state_type& state, bool value, mrosasio::error_code& ec);

typedef iovec buf;

ASIOMROS_DECL std::size_t sync_read(int d, state_type state, buf* bufs,
    std::size_t count, bool all_empty, mrosasio::error_code& ec);

ASIOMROS_DECL std::size_t sync_read1(int d, state_type state, void* data,
    std::size_t size, mrosasio::error_code& ec);

ASIOMROS_DECL bool non_blocking_read(int d, buf* bufs, std::size_t count,
    mrosasio::error_code& ec, std::size_t& bytes_transferred);

ASIOMROS_DECL bool non_blocking_read1(int d, void* data, std::size_t size,
    mrosasio::error_code& ec, std::size_t& bytes_transferred);

ASIOMROS_DECL std::size_t sync_write(int d, state_type state,
    const buf* bufs, std::size_t count, bool all_empty,
    mrosasio::error_code& ec);

ASIOMROS_DECL std::size_t sync_write1(int d, state_type state,
    const void* data, std::size_t size, mrosasio::error_code& ec);

ASIOMROS_DECL bool non_blocking_write(int d,
    const buf* bufs, std::size_t count,
    mrosasio::error_code& ec, std::size_t& bytes_transferred);

ASIOMROS_DECL bool non_blocking_write1(int d,
    const void* data, std::size_t size,
    mrosasio::error_code& ec, std::size_t& bytes_transferred);

ASIOMROS_DECL int ioctl(int d, state_type& state, long cmd,
    ioctl_arg_type* arg, mrosasio::error_code& ec);

ASIOMROS_DECL int fcntl(int d, int cmd, mrosasio::error_code& ec);

ASIOMROS_DECL int fcntl(int d, int cmd,
    long arg, mrosasio::error_code& ec);

ASIOMROS_DECL int poll_read(int d,
    state_type state, mrosasio::error_code& ec);

ASIOMROS_DECL int poll_write(int d,
    state_type state, mrosasio::error_code& ec);

ASIOMROS_DECL int poll_error(int d,
    state_type state, mrosasio::error_code& ec);

} // namespace descriptor_ops
} // namespace detail
} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#if defined(ASIOMROS_HEADER_ONLY)
# include "mros/asio/detail/impl/descriptor_ops.ipp"
#endif // defined(ASIOMROS_HEADER_ONLY)

#endif // !defined(ASIOMROS_WINDOWS)
       //   && !defined(ASIOMROS_WINDOWS_RUNTIME)
       //   && !defined(__CYGWIN__)

#endif // ASIOMROS_DETAIL_DESCRIPTOR_OPS_HPP
