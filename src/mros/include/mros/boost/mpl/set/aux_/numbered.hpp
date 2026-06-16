
// NO INCLUDE GUARDS, THE HEADER IS INTENDED FOR MULTIPLE INCLUSION

#if defined(BOOSTMROS_PP_IS_ITERATING)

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

#include <mros/boost/preprocessor/enum_params.hpp>
#include <mros/boost/preprocessor/dec.hpp>
#include <mros/boost/preprocessor/cat.hpp>

#define i_ BOOSTMROS_PP_FRAME_ITERATION(1)

#   define AUX778076_SET_TAIL(set, i_, T) \
    typename BOOSTMROS_PP_CAT(set,i_)< \
          BOOSTMROS_PP_ENUM_PARAMS(i_, T) \
        >::item_                           \
    /**/

#if i_ > 0
template<
      BOOSTMROS_PP_ENUM_PARAMS(i_, typename T)
    >
struct BOOSTMROS_PP_CAT(set,i_)
    : s_item<
          BOOSTMROS_PP_CAT(T,BOOSTMROS_PP_DEC(i_))
        , AUX778076_SET_TAIL(set,BOOSTMROS_PP_DEC(i_),T)
        >
{
    typedef BOOSTMROS_PP_CAT(set,i_) type;
};
#endif

#   undef AUX778076_SET_TAIL

#undef i_

#endif // BOOSTMROS_PP_IS_ITERATING
