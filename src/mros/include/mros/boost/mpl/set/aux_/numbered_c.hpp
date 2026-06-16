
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

#include <mros/boost/preprocessor/repetition/enum_params.hpp>
#include <mros/boost/preprocessor/repetition/enum_trailing_params.hpp>
#include <mros/boost/preprocessor/dec.hpp>
#include <mros/boost/preprocessor/cat.hpp>

#define i_ BOOSTMROS_PP_FRAME_ITERATION(1)

#   define AUX778076_SET_C_TAIL(set, i_, T, C) \
    BOOSTMROS_PP_CAT(BOOSTMROS_PP_CAT(set,i_),_c)< \
          T BOOSTMROS_PP_ENUM_TRAILING_PARAMS(i_, C) \
        > \
    /**/

template<
      typename T
    , BOOSTMROS_PP_ENUM_PARAMS(i_, T C)
    >
struct BOOSTMROS_PP_CAT(BOOSTMROS_PP_CAT(set,i_),_c)
    : s_item<
          integral_c<T,BOOSTMROS_PP_CAT(C,BOOSTMROS_PP_DEC(i_))>
        , AUX778076_SET_C_TAIL(set,BOOSTMROS_PP_DEC(i_), T, C)
        >
{
    typedef BOOSTMROS_PP_CAT(BOOSTMROS_PP_CAT(set,i_),_c) type;
};

#   undef AUX778076_SET_C_TAIL

#undef i_

#endif // BOOSTMROS_PP_IS_ITERATING
