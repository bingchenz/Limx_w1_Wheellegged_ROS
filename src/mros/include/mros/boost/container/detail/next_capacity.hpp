//////////////////////////////////////////////////////////////////////////////
//
// (C) Copyright Ion Gaztanaga 2014-2015. Distributed under the Boost
// Software License, Version 1.0. (See accompanying file
// LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/container for documentation.
//
//////////////////////////////////////////////////////////////////////////////
#ifndef BOOSTMROS_CONTAINER_DETAIL_NEXT_CAPACITY_HPP
#define BOOSTMROS_CONTAINER_DETAIL_NEXT_CAPACITY_HPP

#ifndef BOOSTMROS_CONFIG_HPP
#  include <mros/boost/config.hpp>
#endif

#if defined(BOOSTMROS_HAS_PRAGMA_ONCE)
#  pragma once
#endif

// container
#include <mros/boost/container/throw_exception.hpp>
// container/detail
#include <mros/boost/container/detail/min_max.hpp>

#include <mros/boost/static_assert.hpp>

namespace mrosboost {
namespace container {
namespace dtl {

template<unsigned Minimum, unsigned Numerator, unsigned Denominator>
struct grow_factor_ratio
{
   BOOSTMROS_STATIC_ASSERT(Numerator > Denominator);
   BOOSTMROS_STATIC_ASSERT(Numerator   < 100);
   BOOSTMROS_STATIC_ASSERT(Denominator < 100);
   BOOSTMROS_STATIC_ASSERT(Denominator == 1 || (0 != Numerator % Denominator));

   template<class SizeType>
   SizeType operator()(const SizeType cur_cap, const SizeType add_min_cap, const SizeType max_cap) const
   {
      const SizeType overflow_limit  = ((SizeType)-1) / Numerator;

      SizeType new_cap = 0;

      if(cur_cap <= overflow_limit){
         new_cap = cur_cap * Numerator / Denominator;
      }
      else if(Denominator == 1 || (SizeType(new_cap = cur_cap) / Denominator) > overflow_limit){
         new_cap = (SizeType)-1;
      }
      else{
         new_cap *= Numerator;
      }
      return max_value(SizeType(Minimum), max_value(cur_cap+add_min_cap, min_value(max_cap, new_cap)));
   }
};

}  //namespace dtl {

struct growth_factor_50
   : dtl::grow_factor_ratio<0, 3, 2>
{};

struct growth_factor_60
   : dtl::grow_factor_ratio<0, 8, 5>
{};

struct growth_factor_100
   : dtl::grow_factor_ratio<0, 2, 1>
{};

}  //namespace container {
}  //namespace mrosboost {

#endif   //#ifndef BOOSTMROS_CONTAINER_DETAIL_NEXT_CAPACITY_HPP
