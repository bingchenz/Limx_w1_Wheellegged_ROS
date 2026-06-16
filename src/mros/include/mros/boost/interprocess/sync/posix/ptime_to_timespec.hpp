//////////////////////////////////////////////////////////////////////////////
//
// (C) Copyright Ion Gaztanaga 2005-2012. Distributed under the Boost
// Software License, Version 1.0. (See accompanying file
// LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/interprocess for documentation.
//
//////////////////////////////////////////////////////////////////////////////

#ifndef BOOSTMROS_INTERPROCESS_DETAIL_PTIME_TO_TIMESPEC_HPP
#define BOOSTMROS_INTERPROCESS_DETAIL_PTIME_TO_TIMESPEC_HPP

#ifndef BOOSTMROS_CONFIG_HPP
#  include <mros/boost/config.hpp>
#endif
#
#if defined(BOOSTMROS_HAS_PRAGMA_ONCE)
#  pragma once
#endif

#include <mros/boost/interprocess/detail/posix_time_types_wrk.hpp>

namespace mrosboost {

namespace interprocess {

namespace ipcdetail {

inline timespec ptime_to_timespec (const mrosboost::posix_time::ptime &tm)
{
   const mrosboost::posix_time::ptime epoch(mrosboost::gregorian::date(1970,1,1));
   //Avoid negative absolute times
   mrosboost::posix_time::time_duration duration  = (tm <= epoch) ? mrosboost::posix_time::time_duration(epoch - epoch)
                                                              : mrosboost::posix_time::time_duration(tm - epoch);
   timespec ts;
   ts.tv_sec  = duration.total_seconds();
   ts.tv_nsec = duration.total_nanoseconds() % 1000000000;
   return ts;
}

}  //namespace ipcdetail {

}  //namespace interprocess {

}  //namespace mrosboost {

#endif   //ifndef BOOSTMROS_INTERPROCESS_DETAIL_PTIME_TO_TIMESPEC_HPP
