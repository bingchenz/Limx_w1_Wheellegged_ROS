//
// detail/pipe_select_interrupter.hpp
// ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_DETAIL_PIPE_SELECT_INTERRUPTER_HPP
#define ASIOMROS_DETAIL_PIPE_SELECT_INTERRUPTER_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"

#if !defined(ASIOMROS_WINDOWS)
#if !defined(ASIOMROS_WINDOWS_RUNTIME)
#if !defined(__CYGWIN__)
#if !defined(__SYMBIAN32__)
#if !defined(ASIOMROS_HAS_EVENTFD)

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {
namespace detail {

class pipe_select_interrupter
{
public:
  // Constructor.
  ASIOMROS_DECL pipe_select_interrupter();

  // Destructor.
  ASIOMROS_DECL ~pipe_select_interrupter();

  // Recreate the interrupter's descriptors. Used after a fork.
  ASIOMROS_DECL void recreate();

  // Interrupt the select call.
  ASIOMROS_DECL void interrupt();

  // Reset the select interrupter. Returns true if the reset was successful.
  ASIOMROS_DECL bool reset();

  // Get the read descriptor to be passed to select.
  int read_descriptor() const
  {
    return read_descriptor_;
  }

private:
  // Open the descriptors. Throws on error.
  ASIOMROS_DECL void open_descriptors();

  // Close the descriptors.
  ASIOMROS_DECL void close_descriptors();

  // The read end of a connection used to interrupt the select call. This file
  // descriptor is passed to select such that when it is time to stop, a single
  // byte will be written on the other end of the connection and this
  // descriptor will become readable.
  int read_descriptor_;

  // The write end of a connection used to interrupt the select call. A single
  // byte may be written to this to wake up the select which is waiting for the
  // other end to become readable.
  int write_descriptor_;
};

} // namespace detail
} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#if defined(ASIOMROS_HEADER_ONLY)
# include "mros/asio/detail/impl/pipe_select_interrupter.ipp"
#endif // defined(ASIOMROS_HEADER_ONLY)

#endif // !defined(ASIOMROS_HAS_EVENTFD)
#endif // !defined(__SYMBIAN32__)
#endif // !defined(__CYGWIN__)
#endif // !defined(ASIOMROS_WINDOWS_RUNTIME)
#endif // !defined(ASIOMROS_WINDOWS)

#endif // ASIOMROS_DETAIL_PIPE_SELECT_INTERRUPTER_HPP
