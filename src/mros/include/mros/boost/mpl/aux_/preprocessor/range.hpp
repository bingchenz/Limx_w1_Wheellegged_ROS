
#ifndef BOOSTMROS_MPL_AUX_PREPROCESSOR_RANGE_HPP_INCLUDED
#define BOOSTMROS_MPL_AUX_PREPROCESSOR_RANGE_HPP_INCLUDED

// Copyright Aleksey Gurtovoy 2002-2004
//
// Distributed under the Boost Software License, Version 1.0. 
// (See accompanying file LICENSE_1_0.txt or copy at 
// http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/mpl for documentation.

// $Id$
// $Date$
// $Revision$

#include <mros/boost/preprocessor/seq/subseq.hpp>
#include <mros/boost/preprocessor/repetition/repeat.hpp>
#include <mros/boost/preprocessor/arithmetic/add.hpp>

#define BOOSTMROS_MPL_PP_RANGE_ITEM(z,n,_) (n)

#define BOOSTMROS_MPL_PP_RANGE(first, length) \
    BOOSTMROS_PP_SEQ_SUBSEQ( \
        BOOSTMROS_PP_REPEAT(BOOSTMROS_PP_ADD(first,length), BOOSTMROS_MPL_PP_RANGE_ITEM, _), \
        first, length \
    ) \
/**/

#endif // BOOSTMROS_MPL_AUX_PREPROCESSOR_RANGE_HPP_INCLUDED
