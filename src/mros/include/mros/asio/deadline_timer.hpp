//
// deadline_timer.hpp
// ~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_DEADLINE_TIMER_HPP
#define ASIOMROS_DEADLINE_TIMER_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"

#if defined(ASIOMROS_HAS_BOOSTMROS_DATE_TIME) \
  || defined(GENERATING_DOCUMENTATION)

#include "mros/asio/detail/socket_types.hpp" // Must come before posix_time.
#include "mros/asio/basic_deadline_timer.hpp"

#include <mros/boost/date_time/posix_time/posix_time_types.hpp>

namespace mrosasio {

/// Typedef for the typical usage of timer. Uses a UTC clock.
typedef basic_deadline_timer<mrosboost::posix_time::ptime> deadline_timer;

} // namespace mrosasio

#endif // defined(ASIOMROS_HAS_BOOSTMROS_DATE_TIME)
       // || defined(GENERATING_DOCUMENTATION)

#endif // ASIOMROS_DEADLINE_TIMER_HPP
