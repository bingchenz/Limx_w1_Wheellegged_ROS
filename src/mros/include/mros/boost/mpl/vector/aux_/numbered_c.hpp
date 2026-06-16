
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
#include <mros/boost/preprocessor/enum_shifted_params.hpp>
#include <mros/boost/preprocessor/comma_if.hpp>
#include <mros/boost/preprocessor/repeat.hpp>
#include <mros/boost/preprocessor/dec.hpp>
#include <mros/boost/preprocessor/cat.hpp>

#define i_ BOOSTMROS_PP_FRAME_ITERATION(1)

#if defined(BOOSTMROS_MPL_CFG_TYPEOF_BASED_SEQUENCES)

#   define AUX778076_VECTOR_TAIL(vector, i_, C) \
    BOOSTMROS_PP_CAT(BOOSTMROS_PP_CAT(vector,i_),_c)<T \
          BOOSTMROS_PP_COMMA_IF(i_) BOOSTMROS_PP_ENUM_PARAMS(i_, C) \
        > \
    /**/

#if i_ > 0
template<
      typename T
    , BOOSTMROS_PP_ENUM_PARAMS(i_, T C)
    >
struct BOOSTMROS_PP_CAT(BOOSTMROS_PP_CAT(vector,i_),_c)
    : v_item<
          integral_c<T,BOOSTMROS_PP_CAT(C,BOOSTMROS_PP_DEC(i_))>
        , AUX778076_VECTOR_TAIL(vector,BOOSTMROS_PP_DEC(i_),C)
        >
{
    typedef BOOSTMROS_PP_CAT(BOOSTMROS_PP_CAT(vector,i_),_c) type;
    typedef T value_type;
};
#endif

#   undef AUX778076_VECTOR_TAIL

#else // "brute force" implementation

#   define AUX778076_VECTOR_C_PARAM_FUNC(unused, i_, param) \
    BOOSTMROS_PP_COMMA_IF(i_) \
    integral_c<T,BOOSTMROS_PP_CAT(param,i_)> \
    /**/

template<
      typename T
    , BOOSTMROS_PP_ENUM_PARAMS(i_, T C)
    >
struct BOOSTMROS_PP_CAT(BOOSTMROS_PP_CAT(vector,i_),_c)
    : BOOSTMROS_PP_CAT(vector,i_)< BOOSTMROS_PP_REPEAT(i_,AUX778076_VECTOR_C_PARAM_FUNC,C) >
{
    typedef BOOSTMROS_PP_CAT(BOOSTMROS_PP_CAT(vector,i_),_c) type;
    typedef T value_type;
};

#   undef AUX778076_VECTOR_C_PARAM_FUNC

#endif // BOOSTMROS_MPL_CFG_TYPEOF_BASED_SEQUENCES

#undef i_

#endif // BOOSTMROS_PP_IS_ITERATING
