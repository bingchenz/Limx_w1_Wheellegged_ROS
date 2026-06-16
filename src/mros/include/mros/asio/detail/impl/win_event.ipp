//
// detail/win_event.ipp
// ~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_DETAIL_IMPL_WIN_EVENT_IPP
#define ASIOMROS_DETAIL_IMPL_WIN_EVENT_IPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"

#if defined(ASIOMROS_WINDOWS)

#include "mros/asio/detail/throw_error.hpp"
#include "mros/asio/detail/win_event.hpp"
#include "mros/asio/error.hpp"

#include "mros/asio/detail/push_options.hpp"

namespace mrosasio {
namespace detail {

win_event::win_event()
  : state_(0)
{
#if defined(ASIOMROS_WINDOWS_APP)
  events_[0] = ::CreateEventExW(0, 0,
      CREATE_EVENT_MANUAL_RESET, EVENT_ALL_ACCESS);
#else // defined(ASIOMROS_WINDOWS_APP)
  events_[0] = ::CreateEventW(0, true, false, 0);
#endif // defined(ASIOMROS_WINDOWS_APP)
  if (!events_[0])
  {
    DWORD last_error = ::GetLastError();
    mrosasio::error_code ec(last_error,
        mrosasio::error::get_system_category());
    mrosasio::detail::throw_error(ec, "event");
  }

#if defined(ASIOMROS_WINDOWS_APP)
  events_[1] = ::CreateEventExW(0, 0, 0, EVENT_ALL_ACCESS);
#else // defined(ASIOMROS_WINDOWS_APP)
  events_[1] = ::CreateEventW(0, false, false, 0);
#endif // defined(ASIOMROS_WINDOWS_APP)
  if (!events_[1])
  {
    DWORD last_error = ::GetLastError();
    ::CloseHandle(events_[0]);
    mrosasio::error_code ec(last_error,
        mrosasio::error::get_system_category());
    mrosasio::detail::throw_error(ec, "event");
  }
}

win_event::~win_event()
{
  ::CloseHandle(events_[0]);
  ::CloseHandle(events_[1]);
}

} // namespace detail
} // namespace mrosasio

#include "mros/asio/detail/pop_options.hpp"

#endif // defined(ASIOMROS_WINDOWS)

#endif // ASIOMROS_DETAIL_IMPL_WIN_EVENT_IPP
