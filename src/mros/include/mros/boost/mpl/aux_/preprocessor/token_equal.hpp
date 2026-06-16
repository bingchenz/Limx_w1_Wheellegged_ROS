
#ifndef BOOSTMROS_MPL_AUX_PREPROCESSOR_TOKEN_EQUAL_HPP_INCLUDED
#define BOOSTMROS_MPL_AUX_PREPROCESSOR_TOKEN_EQUAL_HPP_INCLUDED

// Copyright Paul Mensonides 2003
// Copyright Aleksey Gurtovoy 2003-2004
//
// Distributed under the Boost Software License, Version 1.0. 
// (See accompanying file LICENSE_1_0.txt or copy at 
// http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/mpl for documentation.

// $Id$
// $Date$
// $Revision$

#include <mros/boost/mpl/aux_/preprocessor/is_seq.hpp>

#include <mros/boost/preprocessor/if.hpp>
#include <mros/boost/preprocessor/logical/bitand.hpp>
#include <mros/boost/preprocessor/logical/compl.hpp>
#include <mros/boost/preprocessor/tuple/eat.hpp>
#include <mros/boost/preprocessor/cat.hpp>

// compares tokens 'a' and 'b' for equality:
//
//   #define BOOSTMROS_MPL_PP_TOKEN_EQUAL_apple(x) x
//   #define BOOSTMROS_MPL_PP_TOKEN_EQUAL_orange(x) x
//
//   BOOSTMROS_PP_ASSERT( BOOSTMROS_PP_NOT( BOOSTMROS_MPL_PP_TOKEN_EQUAL(apple, abc) ) )
//   BOOSTMROS_PP_ASSERT( BOOSTMROS_PP_NOT( BOOSTMROS_MPL_PP_TOKEN_EQUAL(abc, apple) ) )
//   BOOSTMROS_PP_ASSERT( BOOSTMROS_PP_NOT( BOOSTMROS_MPL_PP_TOKEN_EQUAL(apple, orange) ) )
//   BOOSTMROS_PP_ASSERT( BOOSTMROS_MPL_PP_TOKEN_EQUAL(apple, apple) )
//   BOOSTMROS_PP_ASSERT( BOOSTMROS_MPL_PP_TOKEN_EQUAL(orange, orange) )

#define BOOSTMROS_MPL_PP_TOKEN_EQUAL(a, b) \
    BOOSTMROS_PP_IIF( \
        BOOSTMROS_PP_BITAND( \
              BOOSTMROS_MPL_PP_IS_SEQ( BOOSTMROS_PP_CAT(BOOSTMROS_MPL_PP_TOKEN_EQUAL_, a)((unused)) ) \
            , BOOSTMROS_MPL_PP_IS_SEQ( BOOSTMROS_PP_CAT(BOOSTMROS_MPL_PP_TOKEN_EQUAL_, b)((unused)) ) \
            ) \
        , BOOSTMROS_MPL_PP_TOKEN_EQUAL_I \
        , 0 BOOSTMROS_PP_TUPLE_EAT(2) \
        )(a, b) \
/**/

#define BOOSTMROS_MPL_PP_TOKEN_EQUAL_I(a, b) \
    BOOSTMROS_PP_COMPL(BOOSTMROS_MPL_PP_IS_SEQ( \
        BOOSTMROS_MPL_PP_TOKEN_EQUAL_ ## a( \
            BOOSTMROS_MPL_PP_TOKEN_EQUAL_ ## b \
            )((unused)) \
        )) \
/**/

#endif // BOOSTMROS_MPL_AUX_PREPROCESSOR_TOKEN_EQUAL_HPP_INCLUDED
