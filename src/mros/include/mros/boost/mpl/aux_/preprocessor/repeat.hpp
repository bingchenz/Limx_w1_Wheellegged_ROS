
#ifndef BOOSTMROS_MPL_AUX_PREPROCESSOR_REPEAT_HPP_INCLUDED
#define BOOSTMROS_MPL_AUX_PREPROCESSOR_REPEAT_HPP_INCLUDED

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

#   include <mros/boost/preprocessor/cat.hpp>

#   define BOOSTMROS_MPL_PP_REPEAT(n,f,param) \
    BOOSTMROS_PP_CAT(BOOSTMROS_MPL_PP_REPEAT_,n)(f,param) \
    /**/
    
#   define BOOSTMROS_MPL_PP_REPEAT_0(f,p)
#   define BOOSTMROS_MPL_PP_REPEAT_1(f,p) f(0,0,p)
#   define BOOSTMROS_MPL_PP_REPEAT_2(f,p) f(0,0,p) f(0,1,p)
#   define BOOSTMROS_MPL_PP_REPEAT_3(f,p) f(0,0,p) f(0,1,p) f(0,2,p)
#   define BOOSTMROS_MPL_PP_REPEAT_4(f,p) f(0,0,p) f(0,1,p) f(0,2,p) f(0,3,p)
#   define BOOSTMROS_MPL_PP_REPEAT_5(f,p) f(0,0,p) f(0,1,p) f(0,2,p) f(0,3,p) f(0,4,p)
#   define BOOSTMROS_MPL_PP_REPEAT_6(f,p) f(0,0,p) f(0,1,p) f(0,2,p) f(0,3,p) f(0,4,p) f(0,5,p)
#   define BOOSTMROS_MPL_PP_REPEAT_7(f,p) f(0,0,p) f(0,1,p) f(0,2,p) f(0,3,p) f(0,4,p) f(0,5,p) f(0,6,p)
#   define BOOSTMROS_MPL_PP_REPEAT_8(f,p) f(0,0,p) f(0,1,p) f(0,2,p) f(0,3,p) f(0,4,p) f(0,5,p) f(0,6,p) f(0,7,p)
#   define BOOSTMROS_MPL_PP_REPEAT_9(f,p) f(0,0,p) f(0,1,p) f(0,2,p) f(0,3,p) f(0,4,p) f(0,5,p) f(0,6,p) f(0,7,p) f(0,8,p)
#   define BOOSTMROS_MPL_PP_REPEAT_10(f,p) f(0,0,p) f(0,1,p) f(0,2,p) f(0,3,p) f(0,4,p) f(0,5,p) f(0,6,p) f(0,7,p) f(0,8,p) f(0,9,p)

#else 

#   include <mros/boost/preprocessor/repeat.hpp>

#   define BOOSTMROS_MPL_PP_REPEAT(n,f,param) \
    BOOSTMROS_PP_REPEAT(n,f,param) \
    /**/

#endif 

#define BOOSTMROS_MPL_PP_REPEAT_IDENTITY_FUNC(unused1, unused2, x) x

#endif // BOOSTMROS_MPL_AUX_PREPROCESSOR_REPEAT_HPP_INCLUDED
