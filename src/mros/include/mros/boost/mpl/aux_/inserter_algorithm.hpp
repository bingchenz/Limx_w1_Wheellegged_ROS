
#ifndef BOOSTMROS_MPL_AUX_INSERTER_ALGORITHM_HPP_INCLUDED
#define BOOSTMROS_MPL_AUX_INSERTER_ALGORITHM_HPP_INCLUDED

// Copyright Aleksey Gurtovoy 2003-2004
// Copyright David Abrahams 2003-2004
//
// Distributed under the Boost Software License, Version 1.0. 
// (See accompanying file LICENSE_1_0.txt or copy at 
// http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/mpl for documentation.

// $Id$
// $Date$
// $Revision$

#include <mros/boost/mpl/back_inserter.hpp>
#include <mros/boost/mpl/front_inserter.hpp>
#include <mros/boost/mpl/push_back.hpp>
#include <mros/boost/mpl/push_front.hpp>
#include <mros/boost/mpl/back_inserter.hpp>
#include <mros/boost/mpl/front_inserter.hpp>
#include <mros/boost/mpl/clear.hpp>
#include <mros/boost/mpl/eval_if.hpp>
#include <mros/boost/mpl/if.hpp>
#include <mros/boost/mpl/aux_/na.hpp>
#include <mros/boost/mpl/aux_/common_name_wknd.hpp>
#include <mros/boost/mpl/aux_/na_spec.hpp>
#include <mros/boost/mpl/aux_/preprocessor/params.hpp>
#include <mros/boost/mpl/aux_/preprocessor/default_params.hpp>
#include <mros/boost/mpl/aux_/config/ctps.hpp>

#include <mros/boost/preprocessor/arithmetic/dec.hpp>

#if !defined(BOOSTMROS_NO_TEMPLATE_PARTIAL_SPECIALIZATION)

#   define BOOSTMROS_MPL_AUX_INSERTER_ALGORITHM_DEF(arity, name) \
BOOSTMROS_MPL_AUX_COMMON_NAME_WKND(name) \
template< \
      BOOSTMROS_MPL_PP_DEFAULT_PARAMS(arity, typename P, na) \
    > \
struct name \
    : aux::name##_impl<BOOSTMROS_MPL_PP_PARAMS(arity, P)> \
{ \
}; \
\
template< \
      BOOSTMROS_MPL_PP_PARAMS(BOOSTMROS_PP_DEC(arity), typename P) \
    > \
struct name< BOOSTMROS_MPL_PP_PARAMS(BOOSTMROS_PP_DEC(arity), P),na > \
    : if_< has_push_back< typename clear<P1>::type> \
        , aux::name##_impl< \
              BOOSTMROS_MPL_PP_PARAMS(BOOSTMROS_PP_DEC(arity), P) \
            , back_inserter< typename clear<P1>::type > \
            > \
        , aux::reverse_##name##_impl< \
              BOOSTMROS_MPL_PP_PARAMS(BOOSTMROS_PP_DEC(arity), P) \
            , front_inserter< typename clear<P1>::type > \
            > \
        >::type \
{ \
}; \
\
template< \
      BOOSTMROS_MPL_PP_DEFAULT_PARAMS(arity, typename P, na) \
    > \
struct reverse_##name \
    : aux::reverse_##name##_impl<BOOSTMROS_MPL_PP_PARAMS(arity, P)> \
{ \
}; \
\
template< \
      BOOSTMROS_MPL_PP_PARAMS(BOOSTMROS_PP_DEC(arity), typename P) \
    > \
struct reverse_##name< BOOSTMROS_MPL_PP_PARAMS(BOOSTMROS_PP_DEC(arity), P),na > \
    : if_< has_push_back<P1> \
        , aux::reverse_##name##_impl< \
              BOOSTMROS_MPL_PP_PARAMS(BOOSTMROS_PP_DEC(arity), P) \
            , back_inserter< typename clear<P1>::type > \
            > \
        , aux::name##_impl< \
              BOOSTMROS_MPL_PP_PARAMS(BOOSTMROS_PP_DEC(arity), P) \
            , front_inserter< typename clear<P1>::type > \
            > \
        >::type \
{ \
}; \
BOOSTMROS_MPL_AUX_NA_SPEC(arity, name) \
BOOSTMROS_MPL_AUX_NA_SPEC(arity, reverse_##name) \
/**/

#else

#   define BOOSTMROS_MPL_AUX_INSERTER_ALGORITHM_DEF(arity, name) \
BOOSTMROS_MPL_AUX_COMMON_NAME_WKND(name) \
template< \
      BOOSTMROS_MPL_PP_PARAMS(BOOSTMROS_PP_DEC(arity), typename P) \
    > \
struct def_##name##_impl \
    : if_< has_push_back<P1> \
        , aux::name##_impl< \
              BOOSTMROS_MPL_PP_PARAMS(BOOSTMROS_PP_DEC(arity), P) \
            , back_inserter< typename clear<P1>::type > \
            > \
        , aux::reverse_##name##_impl< \
              BOOSTMROS_MPL_PP_PARAMS(BOOSTMROS_PP_DEC(arity), P) \
            , front_inserter< typename clear<P1>::type > \
            > \
        >::type \
{ \
}; \
\
template< \
      BOOSTMROS_MPL_PP_DEFAULT_PARAMS(arity, typename P, na) \
    > \
struct name \
{ \
    typedef typename eval_if< \
          is_na<BOOSTMROS_PP_CAT(P, arity)> \
        , def_##name##_impl<BOOSTMROS_MPL_PP_PARAMS(BOOSTMROS_PP_DEC(arity), P)> \
        , aux::name##_impl<BOOSTMROS_MPL_PP_PARAMS(arity, P)> \
        >::type type; \
}; \
\
template< \
      BOOSTMROS_MPL_PP_PARAMS(BOOSTMROS_PP_DEC(arity), typename P) \
    > \
struct def_reverse_##name##_impl \
    : if_< has_push_back<P1> \
        , aux::reverse_##name##_impl< \
              BOOSTMROS_MPL_PP_PARAMS(BOOSTMROS_PP_DEC(arity), P) \
            , back_inserter< typename clear<P1>::type > \
            > \
        , aux::name##_impl< \
              BOOSTMROS_MPL_PP_PARAMS(BOOSTMROS_PP_DEC(arity), P) \
            , front_inserter< typename clear<P1>::type > \
            > \
        >::type \
{ \
}; \
template< \
      BOOSTMROS_MPL_PP_DEFAULT_PARAMS(arity, typename P, na) \
    > \
struct reverse_##name \
{ \
    typedef typename eval_if< \
          is_na<BOOSTMROS_PP_CAT(P, arity)> \
        , def_reverse_##name##_impl<BOOSTMROS_MPL_PP_PARAMS(BOOSTMROS_PP_DEC(arity), P)> \
        , aux::reverse_##name##_impl<BOOSTMROS_MPL_PP_PARAMS(arity, P)> \
        >::type type; \
}; \
BOOSTMROS_MPL_AUX_NA_SPEC(arity, name) \
BOOSTMROS_MPL_AUX_NA_SPEC(arity, reverse_##name) \
/**/

#endif // BOOSTMROS_NO_TEMPLATE_PARTIAL_SPECIALIZATION

#endif // BOOSTMROS_MPL_AUX_INSERTER_ALGORITHM_HPP_INCLUDED
