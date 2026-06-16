
#ifndef BOOSTMROS_MPL_AUX_PREPROCESSOR_DEF_PARAMS_TAIL_HPP_INCLUDED
#define BOOSTMROS_MPL_AUX_PREPROCESSOR_DEF_PARAMS_TAIL_HPP_INCLUDED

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

#include <mros/boost/mpl/limits/arity.hpp>
#include <mros/boost/mpl/aux_/config/dtp.hpp>
#include <mros/boost/mpl/aux_/config/preprocessor.hpp>

#include <mros/boost/preprocessor/comma_if.hpp>
#include <mros/boost/preprocessor/logical/and.hpp>
#include <mros/boost/preprocessor/identity.hpp>
#include <mros/boost/preprocessor/empty.hpp>

// BOOSTMROS_MPL_PP_DEF_PARAMS_TAIL(1,T,value): , T1 = value, .., Tn = value
// BOOSTMROS_MPL_PP_DEF_PARAMS_TAIL(2,T,value): , T2 = value, .., Tn = value
// BOOSTMROS_MPL_PP_DEF_PARAMS_TAIL(n,T,value): <nothing>

#if !defined(BOOSTMROS_MPL_CFG_NO_OWN_PP_PRIMITIVES)

#   include <mros/boost/mpl/aux_/preprocessor/filter_params.hpp>
#   include <mros/boost/mpl/aux_/preprocessor/sub.hpp>

#   define BOOSTMROS_MPL_PP_DEF_PARAMS_TAIL_IMPL(i, param, value_func) \
    BOOSTMROS_MPL_PP_DEF_PARAMS_TAIL_DELAY_1( \
          i \
        , BOOSTMROS_MPL_PP_SUB(BOOSTMROS_MPL_LIMIT_METAFUNCTION_ARITY,i) \
        , param \
        , value_func \
        ) \
    /**/

#   define BOOSTMROS_MPL_PP_DEF_PARAMS_TAIL_DELAY_1(i, n, param, value_func) \
    BOOSTMROS_MPL_PP_DEF_PARAMS_TAIL_DELAY_2(i,n,param,value_func) \
    /**/

#   define BOOSTMROS_MPL_PP_DEF_PARAMS_TAIL_DELAY_2(i, n, param, value_func) \
    BOOSTMROS_PP_COMMA_IF(BOOSTMROS_PP_AND(i,n)) \
    BOOSTMROS_MPL_PP_DEF_PARAMS_TAIL_##i(n,param,value_func) \
    /**/

#   define BOOSTMROS_MPL_PP_DEF_PARAMS_TAIL_0(i,p,v) BOOSTMROS_MPL_PP_FILTER_PARAMS_##i(p##1 v(),p##2 v(),p##3 v(),p##4 v(),p##5 v(),p##6 v(),p##7 v(),p##8 v(),p##9 v())
#   define BOOSTMROS_MPL_PP_DEF_PARAMS_TAIL_1(i,p,v) BOOSTMROS_MPL_PP_FILTER_PARAMS_##i(p##2 v(),p##3 v(),p##4 v(),p##5 v(),p##6 v(),p##7 v(),p##8 v(),p##9 v(),p1)
#   define BOOSTMROS_MPL_PP_DEF_PARAMS_TAIL_2(i,p,v) BOOSTMROS_MPL_PP_FILTER_PARAMS_##i(p##3 v(),p##4 v(),p##5 v(),p##6 v(),p##7 v(),p##8 v(),p##9 v(),p1,p2)
#   define BOOSTMROS_MPL_PP_DEF_PARAMS_TAIL_3(i,p,v) BOOSTMROS_MPL_PP_FILTER_PARAMS_##i(p##4 v(),p##5 v(),p##6 v(),p##7 v(),p##8 v(),p##9 v(),p1,p2,p3)
#   define BOOSTMROS_MPL_PP_DEF_PARAMS_TAIL_4(i,p,v) BOOSTMROS_MPL_PP_FILTER_PARAMS_##i(p##5 v(),p##6 v(),p##7 v(),p##8 v(),p##9 v(),p1,p2,p3,p4)
#   define BOOSTMROS_MPL_PP_DEF_PARAMS_TAIL_5(i,p,v) BOOSTMROS_MPL_PP_FILTER_PARAMS_##i(p##6 v(),p##7 v(),p##8 v(),p##9 v(),p1,p2,p3,p4,p5)
#   define BOOSTMROS_MPL_PP_DEF_PARAMS_TAIL_6(i,p,v) BOOSTMROS_MPL_PP_FILTER_PARAMS_##i(p##7 v(),p##8 v(),p##9 v(),p1,p2,p3,p4,p5,p6)
#   define BOOSTMROS_MPL_PP_DEF_PARAMS_TAIL_7(i,p,v) BOOSTMROS_MPL_PP_FILTER_PARAMS_##i(p##8 v(),p##9 v(),p1,p2,p3,p4,p5,p6,p7)
#   define BOOSTMROS_MPL_PP_DEF_PARAMS_TAIL_8(i,p,v) BOOSTMROS_MPL_PP_FILTER_PARAMS_##i(p##9 v(),p1,p2,p3,p4,p5,p6,p7,p8)
#   define BOOSTMROS_MPL_PP_DEF_PARAMS_TAIL_9(i,p,v) BOOSTMROS_MPL_PP_FILTER_PARAMS_##i(p1,p2,p3,p4,p5,p6,p7,p8,p9)

#else

#   include <mros/boost/preprocessor/arithmetic/add.hpp>
#   include <mros/boost/preprocessor/arithmetic/sub.hpp>
#   include <mros/boost/preprocessor/inc.hpp>
#   include <mros/boost/preprocessor/tuple/elem.hpp>
#   include <mros/boost/preprocessor/repeat.hpp>
#   include <mros/boost/preprocessor/cat.hpp>

#   define BOOSTMROS_MPL_PP_AUX_TAIL_PARAM_FUNC(unused, i, op) \
    , BOOSTMROS_PP_CAT( \
          BOOSTMROS_PP_TUPLE_ELEM(3, 1, op) \
        , BOOSTMROS_PP_ADD_D(1, i, BOOSTMROS_PP_INC(BOOSTMROS_PP_TUPLE_ELEM(3, 0, op))) \
        ) BOOSTMROS_PP_TUPLE_ELEM(3, 2, op)() \
    /**/

#   define BOOSTMROS_MPL_PP_DEF_PARAMS_TAIL_IMPL(i, param, value_func) \
    BOOSTMROS_PP_REPEAT( \
          BOOSTMROS_PP_SUB_D(1, BOOSTMROS_MPL_LIMIT_METAFUNCTION_ARITY, i) \
        , BOOSTMROS_MPL_PP_AUX_TAIL_PARAM_FUNC \
        , (i, param, value_func) \
        ) \
    /**/


#endif // BOOSTMROS_MPL_CFG_NO_OWN_PP_PRIMITIVES

#define BOOSTMROS_MPL_PP_DEF_PARAMS_TAIL(i, param, value) \
    BOOSTMROS_MPL_PP_DEF_PARAMS_TAIL_IMPL(i, param, BOOSTMROS_PP_IDENTITY(=value)) \
    /**/

#if !defined(BOOSTMROS_MPL_CFG_NO_DEFAULT_PARAMETERS_IN_NESTED_TEMPLATES)
#   define BOOSTMROS_MPL_PP_NESTED_DEF_PARAMS_TAIL(i, param, value) \
    BOOSTMROS_MPL_PP_DEF_PARAMS_TAIL_IMPL(i, param, BOOSTMROS_PP_IDENTITY(=value)) \
    /**/
#else
#   define BOOSTMROS_MPL_PP_NESTED_DEF_PARAMS_TAIL(i, param, value) \
    BOOSTMROS_MPL_PP_DEF_PARAMS_TAIL_IMPL(i, param, BOOSTMROS_PP_EMPTY) \
    /**/
#endif

#endif // BOOSTMROS_MPL_AUX_PREPROCESSOR_DEF_PARAMS_TAIL_HPP_INCLUDED
