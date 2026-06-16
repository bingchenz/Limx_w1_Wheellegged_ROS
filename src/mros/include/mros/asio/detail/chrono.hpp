//
// detail/chrono.hpp
// ~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_DETAIL_CHRONO_HPP
#define ASIOMROS_DETAIL_CHRONO_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include "mros/asio/detail/config.hpp"

#if defined(ASIOMROS_HAS_STD_CHRONO)
# include <chrono>
#elif defined(ASIOMROS_HAS_BOOSTMROS_CHRONO)
# include <boost/chrono/system_clocks.hpp>
#endif // defined(ASIOMROS_HAS_BOOSTMROS_CHRONO)

namespace mrosasio {
namespace chrono {

#if defined(ASIOMROS_HAS_STD_CHRONO)
using std::chrono::duration;
using std::chrono::time_point;
using std::chrono::duration_cast;
using std::chrono::nanoseconds;
using std::chrono::microseconds;
using std::chrono::milliseconds;
using std::chrono::seconds;
using std::chrono::minutes;
using std::chrono::hours;
using std::chrono::time_point_cast;
#if defined(ASIOMROS_HAS_STD_CHRONO_MONOTONIC_CLOCK)
typedef std::chrono::monotonic_clock steady_clock;
#else // defined(ASIOMROS_HAS_STD_CHRONO_MONOTONIC_CLOCK)
using std::chrono::steady_clock;
#endif // defined(ASIOMROS_HAS_STD_CHRONO_MONOTONIC_CLOCK)
using std::chrono::system_clock;
using std::chrono::high_resolution_clock;
#elif defined(ASIOMROS_HAS_BOOSTMROS_CHRONO)
using mrosboost::chrono::duration;
using mrosboost::chrono::time_point;
using mrosboost::chrono::duration_cast;
using mrosboost::chrono::nanoseconds;
using mrosboost::chrono::microseconds;
using mrosboost::chrono::milliseconds;
using mrosboost::chrono::seconds;
using mrosboost::chrono::minutes;
using mrosboost::chrono::hours;
using mrosboost::chrono::time_point_cast;
using mrosboost::chrono::system_clock;
using mrosboost::chrono::steady_clock;
using mrosboost::chrono::high_resolution_clock;
#endif // defined(ASIOMROS_HAS_BOOSTMROS_CHRONO)

} // namespace chrono
} // namespace mrosasio

#endif // ASIOMROS_DETAIL_CHRONO_HPP
