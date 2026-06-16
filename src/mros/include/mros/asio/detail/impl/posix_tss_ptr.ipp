//
// detail/impl/posix_tss_ptr.ipp
// ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_DETAIL_IMPL_POSIX_TSS_PTR_IPP
#define ASIOMROS_DETAIL_IMPL_POSIX_TSS_PTR_IPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"

#if defined(ASIOMROS_HAS_PTHREADS)

#include "mros/asio/detail/posix_tss_ptr.hpp"
#include "mros/asio/detail/throw_error.hpp"
#include "mros/asio/error.hpp"

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {
namespace detail {

void posix_tss_ptr_create(pthread_key_t& key)
{
  int error = ::pthread_key_create(&key, 0);
  mrosasio::error_code ec(error,
      mrosasio::error::get_system_category());
  mrosasio::detail::throw_error(ec, "tss");
}

} // namespace detail
} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#endif // defined(ASIOMROS_HAS_PTHREADS)

#endif // ASIOMROS_DETAIL_IMPL_POSIX_TSS_PTR_IPP
