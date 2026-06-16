
#ifndef BOOSTMROS_MPL_AUX_PREPROCESSOR_DEFAULT_PARAMS_HPP_INCLUDED
#define BOOSTMROS_MPL_AUX_PREPROCESSOR_DEFAULT_PARAMS_HPP_INCLUDED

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

// BOOSTMROS_MPL_PP_DEFAULT_PARAMS(0,T,int): <nothing>
// BOOSTMROS_MPL_PP_DEFAULT_PARAMS(1,T,int): T1 = int
// BOOSTMROS_MPL_PP_DEFAULT_PARAMS(2,T,int): T1 = int, T2 = int
// BOOSTMROS_MPL_PP_DEFAULT_PARAMS(n,T,int): T1 = int, T2 = int, .., Tn = int

#if !defined(BOOSTMROS_MPL_CFG_NO_OWN_PP_PRIMITIVES)

#   include <mros/boost/preprocessor/cat.hpp>

#   define BOOSTMROS_MPL_PP_DEFAULT_PARAMS(n,p,v) \
    BOOSTMROS_PP_CAT(BOOSTMROS_MPL_PP_DEFAULT_PARAMS_,n)(p,v) \
    /**/
    
#   define BOOSTMROS_MPL_PP_DEFAULT_PARAMS_0(p,v)
#   define BOOSTMROS_MPL_PP_DEFAULT_PARAMS_1(p,v) p##1=v
#   define BOOSTMROS_MPL_PP_DEFAULT_PARAMS_2(p,v) p##1=v,p##2=v
#   define BOOSTMROS_MPL_PP_DEFAULT_PARAMS_3(p,v) p##1=v,p##2=v,p##3=v
#   define BOOSTMROS_MPL_PP_DEFAULT_PARAMS_4(p,v) p##1=v,p##2=v,p##3=v,p##4=v
#   define BOOSTMROS_MPL_PP_DEFAULT_PARAMS_5(p,v) p##1=v,p##2=v,p##3=v,p##4=v,p##5=v
#   define BOOSTMROS_MPL_PP_DEFAULT_PARAMS_6(p,v) p##1=v,p##2=v,p##3=v,p##4=v,p##5=v,p##6=v
#   define BOOSTMROS_MPL_PP_DEFAULT_PARAMS_7(p,v) p##1=v,p##2=v,p##3=v,p##4=v,p##5=v,p##6=v,p##7=v
#   define BOOSTMROS_MPL_PP_DEFAULT_PARAMS_8(p,v) p##1=v,p##2=v,p##3=v,p##4=v,p##5=v,p##6=v,p##7=v,p##8=v
#   define BOOSTMROS_MPL_PP_DEFAULT_PARAMS_9(p,v) p##1=v,p##2=v,p##3=v,p##4=v,p##5=v,p##6=v,p##7=v,p##8=v,p##9=v

#else

#   include <mros/boost/preprocessor/tuple/elem.hpp>
#   include <mros/boost/preprocessor/comma_if.hpp>
#   include <mros/boost/preprocessor/repeat.hpp>
#   include <mros/boost/preprocessor/inc.hpp>
#   include <mros/boost/preprocessor/cat.hpp>

#   define BOOSTMROS_MPL_PP_AUX_DEFAULT_PARAM_FUNC(unused, i, pv) \
    BOOSTMROS_PP_COMMA_IF(i) \
    BOOSTMROS_PP_CAT( BOOSTMROS_PP_TUPLE_ELEM(2,0,pv), BOOSTMROS_PP_INC(i) ) \
        = BOOSTMROS_PP_TUPLE_ELEM(2,1,pv) \
    /**/

#   define BOOSTMROS_MPL_PP_DEFAULT_PARAMS(n, param, value) \
    BOOSTMROS_PP_REPEAT( \
          n \
        , BOOSTMROS_MPL_PP_AUX_DEFAULT_PARAM_FUNC \
        , (param,value) \
        ) \
    /**/

#endif

#endif // BOOSTMROS_MPL_AUX_PREPROCESSOR_DEFAULT_PARAMS_HPP_INCLUDED
