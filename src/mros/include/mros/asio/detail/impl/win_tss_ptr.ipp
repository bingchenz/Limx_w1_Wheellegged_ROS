//
// detail/impl/win_tss_ptr.ipp
// ~~~~~~~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_DETAIL_IMPL_WIN_TSS_PTR_IPP
#define ASIOMROS_DETAIL_IMPL_WIN_TSS_PTR_IPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"

#if defined(ASIOMROS_WINDOWS)

#include "mros/asio/detail/throw_error.hpp"
#include "mros/asio/detail/win_tss_ptr.hpp"
#include "mros/asio/error.hpp"

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {
namespace detail {

DWORD win_tss_ptr_create()
{
#if defined(UNDER_CE)
  const DWORD out_of_indexes = 0xFFFFFFFF;
#else
  const DWORD out_of_indexes = TLS_OUT_OF_INDEXES;
#endif

  DWORD tss_key = ::TlsAlloc();
  if (tss_key == out_of_indexes)
  {
    DWORD last_error = ::GetLastError();
    mrosasio::error_code ec(last_error,
        mrosasio::error::get_system_category());
    mrosasio::detail::throw_error(ec, "tss");
  }
  return tss_key;
}

} // namespace detail
} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#endif // defined(ASIOMROS_WINDOWS)

#endif // ASIOMROS_DETAIL_IMPL_WIN_TSS_PTR_IPP
