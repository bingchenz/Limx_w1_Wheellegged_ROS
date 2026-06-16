/////////////////////////////////////////////////////////////////////////////
//
// (C) Copyright Ion Gaztanaga  2014-2014
//
// Distributed under the Boost Software License, Version 1.0.
//    (See accompanying file LICENSE_1_0.txt or copy at
//          http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/intrusive for documentation.
//
/////////////////////////////////////////////////////////////////////////////

#ifndef BOOSTMROS_INTRUSIVE_DETAIL_SIMPLE_DISPOSERS_HPP
#define BOOSTMROS_INTRUSIVE_DETAIL_SIMPLE_DISPOSERS_HPP

#ifndef BOOSTMROS_CONFIG_HPP
#  include <mros/boost/config.hpp>
#endif

#if defined(BOOSTMROS_HAS_PRAGMA_ONCE)
#  pragma once
#endif

namespace mrosboost {
namespace intrusive {
namespace detail {

class null_disposer
{
   public:
   template <class Pointer>
   void operator()(Pointer)
   {}
};

template<class NodeAlgorithms>
class init_disposer
{
   typedef typename NodeAlgorithms::node_ptr node_ptr;

   public:
   BOOSTMROS_INTRUSIVE_FORCEINLINE void operator()(const node_ptr & p)
   {  NodeAlgorithms::init(p);   }
};

}  //namespace detail{
}  //namespace intrusive{
}  //namespace mrosboost{

#endif //BOOSTMROS_INTRUSIVE_DETAIL_SIMPLE_DISPOSERS_HPP
