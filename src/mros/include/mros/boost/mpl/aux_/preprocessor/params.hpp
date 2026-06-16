
#ifndef BOOSTMROS_MPL_AUX_PREPROCESSOR_PARAMS_HPP_INCLUDED
#define BOOSTMROS_MPL_AUX_PREPROCESSOR_PARAMS_HPP_INCLUDED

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

#include <mros/boost/mpl/aux_/config/preprocessor.hpp>

// BOOSTMROS_MPL_PP_PARAMS(0,T): <nothing>
// BOOSTMROS_MPL_PP_PARAMS(1,T): T1
// BOOSTMROS_MPL_PP_PARAMS(2,T): T1, T2
// BOOSTMROS_MPL_PP_PARAMS(n,T): T1, T2, .., Tn

#if !defined(BOOSTMROS_MPL_CFG_NO_OWN_PP_PRIMITIVES)

#   include <mros/boost/preprocessor/cat.hpp>

#   define BOOSTMROS_MPL_PP_PARAMS(n,p) \
    BOOSTMROS_PP_CAT(BOOSTMROS_MPL_PP_PARAMS_,n)(p) \
    /**/

#   define BOOSTMROS_MPL_PP_PARAMS_0(p)
#   define BOOSTMROS_MPL_PP_PARAMS_1(p) p##1
#   define BOOSTMROS_MPL_PP_PARAMS_2(p) p##1,p##2
#   define BOOSTMROS_MPL_PP_PARAMS_3(p) p##1,p##2,p##3
#   define BOOSTMROS_MPL_PP_PARAMS_4(p) p##1,p##2,p##3,p##4
#   define BOOSTMROS_MPL_PP_PARAMS_5(p) p##1,p##2,p##3,p##4,p##5
#   define BOOSTMROS_MPL_PP_PARAMS_6(p) p##1,p##2,p##3,p##4,p##5,p##6
#   define BOOSTMROS_MPL_PP_PARAMS_7(p) p##1,p##2,p##3,p##4,p##5,p##6,p##7
#   define BOOSTMROS_MPL_PP_PARAMS_8(p) p##1,p##2,p##3,p##4,p##5,p##6,p##7,p##8
#   define BOOSTMROS_MPL_PP_PARAMS_9(p) p##1,p##2,p##3,p##4,p##5,p##6,p##7,p##8,p##9

#else

#   include <mros/boost/preprocessor/comma_if.hpp>
#   include <mros/boost/preprocessor/repeat.hpp>
#   include <mros/boost/preprocessor/inc.hpp>
#   include <mros/boost/preprocessor/cat.hpp>

#   define BOOSTMROS_MPL_PP_AUX_PARAM_FUNC(unused, i, param) \
    BOOSTMROS_PP_COMMA_IF(i) \
    BOOSTMROS_PP_CAT(param, BOOSTMROS_PP_INC(i)) \
    /**/

#   define BOOSTMROS_MPL_PP_PARAMS(n, param) \
    BOOSTMROS_PP_REPEAT( \
          n \
        , BOOSTMROS_MPL_PP_AUX_PARAM_FUNC \
        , param \
        ) \
    /**/

#endif 

#endif // BOOSTMROS_MPL_AUX_PREPROCESSOR_PARAMS_HPP_INCLUDED
