
#ifndef BOOSTMROS_MPL_FIXED_C_HPP_INCLUDED
#define BOOSTMROS_MPL_FIXED_C_HPP_INCLUDED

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
      long IntegerPart
    , unsigned long FractionPart
    >
struct fixed_c
{
    BOOSTMROS_STATIC_CONSTANT(long, integer_part = IntegerPart);
    BOOSTMROS_STATIC_CONSTANT(unsigned long, fraction_part = FractionPart);
    typedef fixed_c<IntegerPart, FractionPart> type;
    
    fixed_c() {}
};

}}

#endif // BOOSTMROS_MPL_FIXED_C_HPP_INCLUDED
