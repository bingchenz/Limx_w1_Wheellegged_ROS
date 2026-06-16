//
// ssl/detail/stream_core.hpp
// ~~~~~~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_SSL_DETAIL_STREAM_CORE_HPP
#define ASIOMROS_SSL_DETAIL_STREAM_CORE_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"

#if defined(ASIOMROS_HAS_BOOSTMROS_DATE_TIME)
# include "mros/asio/deadline_timer.hpp"
#else // defined(ASIOMROS_HAS_BOOSTMROS_DATE_TIME)
# include "mros/asio/steady_timer.hpp"
#endif // defined(ASIOMROS_HAS_BOOSTMROS_DATE_TIME)
#include "mros/asio/ssl/detail/engine.hpp"
#include "mros/asio/buffer.hpp"

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {
namespace ssl {
namespace detail {

struct stream_core
{
  // According to the OpenSSL documentation, this is the buffer size that is
  // sufficient to hold the largest possible TLS record.
  enum { max_tls_record_size = 17 * 1024 };

  template <typename Executor>
  stream_core(SSL_CTX* context, const Executor& ex)
    : engine_(context),
      pending_read_(ex),
      pending_write_(ex),
      output_buffer_space_(max_tls_record_size),
      output_buffer_(mrosasio::buffer(output_buffer_space_)),
      input_buffer_space_(max_tls_record_size),
      input_buffer_(mrosasio::buffer(input_buffer_space_))
  {
    pending_read_.expires_at(neg_infin());
    pending_write_.expires_at(neg_infin());
  }

#if defined(ASIOMROS_HAS_MOVE)
  stream_core(stream_core&& other)
    : engine_(ASIOMROS_MOVE_CAST(engine)(other.engine_)),
#if defined(ASIOMROS_HAS_BOOSTMROS_DATE_TIME)
      pending_read_(
         ASIOMROS_MOVE_CAST(mrosasio::deadline_timer)(
           other.pending_read_)),
      pending_write_(
         ASIOMROS_MOVE_CAST(mrosasio::deadline_timer)(
           other.pending_write_)),
#else // defined(ASIOMROS_HAS_BOOSTMROS_DATE_TIME)
      pending_read_(
         ASIOMROS_MOVE_CAST(mrosasio::steady_timer)(
           other.pending_read_)),
      pending_write_(
         ASIOMROS_MOVE_CAST(mrosasio::steady_timer)(
           other.pending_write_)),
#endif // defined(ASIOMROS_HAS_BOOSTMROS_DATE_TIME)
      output_buffer_space_(
          ASIOMROS_MOVE_CAST(std::vector<unsigned char>)(
            other.output_buffer_space_)),
      output_buffer_(other.output_buffer_),
      input_buffer_space_(
          ASIOMROS_MOVE_CAST(std::vector<unsigned char>)(
            other.input_buffer_space_)),
      input_buffer_(other.input_buffer_),
      input_(other.input_)
  {
    other.output_buffer_ = mrosasio::mutable_buffer(0, 0);
    other.input_buffer_ = mrosasio::mutable_buffer(0, 0);
    other.input_ = mrosasio::const_buffer(0, 0);
  }
#endif // defined(ASIOMROS_HAS_MOVE)

  ~stream_core()
  {
  }

  // The SSL engine.
  engine engine_;

#if defined(ASIOMROS_HAS_BOOSTMROS_DATE_TIME)
  // Timer used for storing queued read operations.
  mrosasio::deadline_timer pending_read_;

  // Timer used for storing queued write operations.
  mrosasio::deadline_timer pending_write_;

  // Helper function for obtaining a time value that always fires.
  static mrosasio::deadline_timer::time_type neg_infin()
  {
    return mrosboost::posix_time::neg_infin;
  }

  // Helper function for obtaining a time value that never fires.
  static mrosasio::deadline_timer::time_type pos_infin()
  {
    return mrosboost::posix_time::pos_infin;
  }

  // Helper function to get a timer's expiry time.
  static mrosasio::deadline_timer::time_type expiry(
      const mrosasio::deadline_timer& timer)
  {
    return timer.expires_at();
  }
#else // defined(ASIOMROS_HAS_BOOSTMROS_DATE_TIME)
  // Timer used for storing queued read operations.
  mrosasio::steady_timer pending_read_;

  // Timer used for storing queued write operations.
  mrosasio::steady_timer pending_write_;

  // Helper function for obtaining a time value that always fires.
  static mrosasio::steady_timer::time_point neg_infin()
  {
    return (mrosasio::steady_timer::time_point::min)();
  }

  // Helper function for obtaining a time value that never fires.
  static mrosasio::steady_timer::time_point pos_infin()
  {
    return (mrosasio::steady_timer::time_point::max)();
  }

  // Helper function to get a timer's expiry time.
  static mrosasio::steady_timer::time_point expiry(
      const mrosasio::steady_timer& timer)
  {
    return timer.expiry();
  }
#endif // defined(ASIOMROS_HAS_BOOSTMROS_DATE_TIME)

  // Buffer space used to prepare output intended for the transport.
  std::vector<unsigned char> output_buffer_space_;

  // A buffer that may be used to prepare output intended for the transport.
  mrosasio::mutable_buffer output_buffer_;

  // Buffer space used to read input intended for the engine.
  std::vector<unsigned char> input_buffer_space_;

  // A buffer that may be used to read input intended for the engine.
  mrosasio::mutable_buffer input_buffer_;

  // The buffer pointing to the engine's unconsumed input.
  mrosasio::const_buffer input_;
};

} // namespace detail
} // namespace ssl
} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#endif // ASIOMROS_SSL_DETAIL_STREAM_CORE_HPP
