
#ifndef BOOSTMROS_MPL_AUX_PREPROCESSOR_SUB_HPP_INCLUDED
#define BOOSTMROS_MPL_AUX_PREPROCESSOR_SUB_HPP_INCLUDED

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

#include <mros/boost/mpl/aux_/config/preprocessor.hpp>

#if !defined(BOOSTMROS_MPL_CFG_NO_OWN_PP_PRIMITIVES)

#   include <mros/boost/mpl/aux_/preprocessor/tuple.hpp>

#if defined(BOOSTMROS_MPL_CFG_BROKEN_PP_MACRO_EXPANSION)
#   include <mros/boost/preprocessor/cat.hpp>

#   define BOOSTMROS_MPL_PP_SUB(i,j) \
    BOOSTMROS_MPL_PP_SUB_DELAY(i,j) \
    /**/

#   define BOOSTMROS_MPL_PP_SUB_DELAY(i,j) \
    BOOSTMROS_PP_CAT(BOOSTMROS_MPL_PP_TUPLE_11_ELEM_##i,BOOSTMROS_MPL_PP_SUB_##j) \
    /**/
#else
#   define BOOSTMROS_MPL_PP_SUB(i,j) \
    BOOSTMROS_MPL_PP_SUB_DELAY(i,j) \
    /**/

#   define BOOSTMROS_MPL_PP_SUB_DELAY(i,j) \
    BOOSTMROS_MPL_PP_TUPLE_11_ELEM_##i BOOSTMROS_MPL_PP_SUB_##j \
    /**/
#endif

#   define BOOSTMROS_MPL_PP_SUB_0 (0,1,2,3,4,5,6,7,8,9,10)
#   define BOOSTMROS_MPL_PP_SUB_1 (0,0,1,2,3,4,5,6,7,8,9)
#   define BOOSTMROS_MPL_PP_SUB_2 (0,0,0,1,2,3,4,5,6,7,8)
#   define BOOSTMROS_MPL_PP_SUB_3 (0,0,0,0,1,2,3,4,5,6,7)
#   define BOOSTMROS_MPL_PP_SUB_4 (0,0,0,0,0,1,2,3,4,5,6)
#   define BOOSTMROS_MPL_PP_SUB_5 (0,0,0,0,0,0,1,2,3,4,5)
#   define BOOSTMROS_MPL_PP_SUB_6 (0,0,0,0,0,0,0,1,2,3,4)
#   define BOOSTMROS_MPL_PP_SUB_7 (0,0,0,0,0,0,0,0,1,2,3)
#   define BOOSTMROS_MPL_PP_SUB_8 (0,0,0,0,0,0,0,0,0,1,2)
#   define BOOSTMROS_MPL_PP_SUB_9 (0,0,0,0,0,0,0,0,0,0,1)
#   define BOOSTMROS_MPL_PP_SUB_10 (0,0,0,0,0,0,0,0,0,0,0)

#else

#   include <mros/boost/preprocessor/arithmetic/sub.hpp>

#   define BOOSTMROS_MPL_PP_SUB(i,j) \
    BOOSTMROS_PP_SUB(i,j) \
    /**/
    
#endif

#endif // BOOSTMROS_MPL_AUX_PREPROCESSOR_SUB_HPP_INCLUDED
