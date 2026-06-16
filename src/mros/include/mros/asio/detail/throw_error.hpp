//
// detail/throw_error.hpp
// ~~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_DETAIL_THROW_ERROR_HPP
#define ASIOMROS_DETAIL_THROW_ERROR_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"
#include "mros/asio/error_code.hpp"

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {
namespace detail {

ASIOMROS_DECL void do_throw_error(const mrosasio::error_code& err);

ASIOMROS_DECL void do_throw_error(const mrosasio::error_code& err,
    const char* location);

inline void throw_error(const mrosasio::error_code& err)
{
  if (err)
    do_throw_error(err);
}

inline void throw_error(const mrosasio::error_code& err,
    const char* location)
{
  if (err)
    do_throw_error(err, location);
}

} // namespace detail
} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#if defined(ASIOMROS_HEADER_ONLY)
# include "mros/asio/detail/impl/throw_error.ipp"
#endif // defined(ASIOMROS_HEADER_ONLY)

#endif // ASIOMROS_DETAIL_THROW_ERROR_HPP
