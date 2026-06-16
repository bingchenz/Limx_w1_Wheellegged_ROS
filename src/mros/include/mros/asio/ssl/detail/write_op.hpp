//
// ssl/detail/write_op.hpp
// ~~~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_SSL_DETAIL_WRITE_OP_HPP
#define ASIOMROS_SSL_DETAIL_WRITE_OP_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"

#include "mros/asio/detail/buffer_sequence_adapter.hpp"
#include "mros/asio/ssl/detail/engine.hpp"

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {
namespace ssl {
namespace detail {

template <typename ConstBufferSequence>
class write_op
{
public:
  static ASIOMROS_CONSTEXPR const char* tracking_name()
  {
    return "ssl::stream<>::async_write_some";
  }

  write_op(const ConstBufferSequence& buffers)
    : buffers_(buffers)
  {
  }

  engine::want operator()(engine& eng,
      mrosasio::error_code& ec,
      std::size_t& bytes_transferred) const
  {
    unsigned char storage[
      mrosasio::detail::buffer_sequence_adapter<mrosasio::const_buffer,
        ConstBufferSequence>::linearisation_storage_size];

    mrosasio::const_buffer buffer =
      mrosasio::detail::buffer_sequence_adapter<mrosasio::const_buffer,
        ConstBufferSequence>::linearise(buffers_, mrosasio::buffer(storage));

    return eng.write(buffer, ec, bytes_transferred);
  }

  template <typename Handler>
  void call_handler(Handler& handler,
      const mrosasio::error_code& ec,
      const std::size_t& bytes_transferred) const
  {
    handler(ec, bytes_transferred);
  }

private:
  ConstBufferSequence buffers_;
};

} // namespace detail
} // namespace ssl
} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#endif // ASIOMROS_SSL_DETAIL_WRITE_OP_HPP
