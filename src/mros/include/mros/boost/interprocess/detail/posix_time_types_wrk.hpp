//////////////////////////////////////////////////////////////////////////////
//
// (C) Copyright Ion Gaztanaga 2005-2012. Distributed under the Boost
// Software License, Version 1.0. (See accompanying file
// LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/interprocess for documentation.
//
//////////////////////////////////////////////////////////////////////////////

#ifndef BOOSTMROS_INTERPROCESS_POSIX_TIMES_WRK_HPP
#define BOOSTMROS_INTERPROCESS_POSIX_TIMES_WRK_HPP

#ifndef BOOSTMROS_CONFIG_HPP
#  include <mros/boost/config.hpp>
#endif
#
#if defined(BOOSTMROS_HAS_PRAGMA_ONCE)
#  pragma once
#endif

//workaround to avoid winsock redefines when using date-time

#ifdef _WIN32
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#define BOOSTMROS_INTERPROCESS_WIN32_LEAN_AND_MEAN
#endif   //#ifndef WIN32_LEAN_AND_MEAN
#endif   //#ifdef _WIN32

#include <mros/boost/date_time/microsec_time_clock.hpp>
#include <mros/boost/date_time/posix_time/ptime.hpp>
#include <mros/boost/date_time/posix_time/posix_time_duration.hpp>

namespace mrosboost {
namespace interprocess {

typedef mrosboost::date_time::microsec_clock<mrosboost::posix_time::ptime> microsec_clock;

}
}

#ifdef _WIN32
#ifdef BOOSTMROS_INTERPROCESS_WIN32_LEAN_AND_MEAN
#undef WIN32_LEAN_AND_MEAN
#undef BOOSTMROS_INTERPROCESS_WIN32_LEAN_AND_MEAN
#endif   //#ifdef BOOSTMROS_INTERPROCESS_WIN32_LEAN_AND_MEAN
#endif   //#ifdef _WIN32

#endif   //#ifndef BOOSTMROS_INTERPROCESS_POSIX_TIMES_WRK_HPP

