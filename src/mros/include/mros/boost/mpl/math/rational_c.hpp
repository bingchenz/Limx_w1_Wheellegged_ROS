
#ifndef BOOSTMROS_MPL_RATIONAL_C_HPP_INCLUDED
#define BOOSTMROS_MPL_RATIONAL_C_HPP_INCLUDED

// Copyright Aleksey Gurtovoy 2000-2004
//
// Distributed under the Boost Software License, Version 1.0. 
// (See accompanying file LICENSE_1_0.txt or copy at 
// http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/mpl for documentation.

// $Id$
// $Date$
// $Revision$

#include <mros/boost/mpl/aux_/config/static_constant.hpp>

namespace mrosboost { namespace mpl {

template<
      typename IntegerType
    , IntegerType N
    , IntegerType D = 1
    >
struct rational_c
{
    BOOSTMROS_STATIC_CONSTANT(IntegerType, numerator = N);
    BOOSTMROS_STATIC_CONSTANT(IntegerType, denominator = D);
    
    typedef rational_c<IntegerType,N,D> type;
    rational_c() {}
};

}}

#endif // BOOSTMROS_MPL_RATIONAL_C_HPP_INCLUDED
