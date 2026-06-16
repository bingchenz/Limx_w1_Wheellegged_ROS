
#if !defined(BOOSTMROS_PP_IS_ITERATING)

///// header body

#ifndef BOOSTMROS_MPL_ARG_HPP_INCLUDED
#define BOOSTMROS_MPL_ARG_HPP_INCLUDED

// Copyright Peter Dimov 2001-2002
// Copyright Aleksey Gurtovoy 2001-2004
//
// Distributed under the Boost Software License, Version 1.0. 
// (See accompanying file LICENSE_1_0.txt or copy at 
// http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/mpl for documentation.

// $Id$
// $Date$
// $Revision$

#if !defined(BOOSTMROS_MPL_PREPROCESSING_MODE)
#   include <mros/boost/mpl/arg_fwd.hpp>
#   include <mros/boost/mpl/aux_/na.hpp>
#   include <mros/boost/mpl/aux_/na_assert.hpp>
#   include <mros/boost/mpl/aux_/arity_spec.hpp>
#   include <mros/boost/mpl/aux_/arg_typedef.hpp>
#endif

#include <mros/boost/mpl/aux_/config/static_constant.hpp>
#include <mros/boost/mpl/aux_/config/use_preprocessed.hpp>

#if !defined(BOOSTMROS_MPL_CFG_NO_PREPROCESSED_HEADERS) \
    && !defined(BOOSTMROS_MPL_PREPROCESSING_MODE)

#   define BOOSTMROS_MPL_PREPROCESSED_HEADER arg.hpp
#   include <mros/boost/mpl/aux_/include_preprocessed.hpp>

#else

#   include <mros/boost/mpl/limits/arity.hpp>
#   include <mros/boost/mpl/aux_/preprocessor/default_params.hpp>
#   include <mros/boost/mpl/aux_/preprocessor/params.hpp>
#   include <mros/boost/mpl/aux_/config/lambda.hpp>
#   include <mros/boost/mpl/aux_/config/dtp.hpp>
#   include <mros/boost/mpl/aux_/nttp_decl.hpp>

#   include <mros/boost/preprocessor/iterate.hpp>
#   include <mros/boost/preprocessor/inc.hpp>
#   include <mros/boost/preprocessor/cat.hpp>

BOOSTMROS_MPL_AUX_ADL_BARRIER_NAMESPACE_OPEN

// local macro, #undef-ined at the end of the header
#if !defined(BOOSTMROS_MPL_CFG_NO_DEFAULT_PARAMETERS_IN_NESTED_TEMPLATES)
#   define AUX778076_ARG_N_DEFAULT_PARAMS(param,value) \
    BOOSTMROS_MPL_PP_DEFAULT_PARAMS( \
          BOOSTMROS_MPL_LIMIT_METAFUNCTION_ARITY \
        , param \
        , value \
        ) \
    /**/
#else
#   define AUX778076_ARG_N_DEFAULT_PARAMS(param,value) \
    BOOSTMROS_MPL_PP_PARAMS( \
          BOOSTMROS_MPL_LIMIT_METAFUNCTION_ARITY \
        , param \
        ) \
    /**/
#endif

#define BOOSTMROS_PP_ITERATION_PARAMS_1 \
    (3,(0, BOOSTMROS_MPL_LIMIT_METAFUNCTION_ARITY, <mros/boost/mpl/arg.hpp>))
#include BOOSTMROS_PP_ITERATE()


#   undef AUX778076_ARG_N_DEFAULT_PARAMS

BOOSTMROS_MPL_AUX_NONTYPE_ARITY_SPEC(1,int,arg)

BOOSTMROS_MPL_AUX_ADL_BARRIER_NAMESPACE_CLOSE

#endif // BOOSTMROS_MPL_CFG_NO_PREPROCESSED_HEADERS
#endif // BOOSTMROS_MPL_ARG_HPP_INCLUDED

///// iteration

#else
#define i_ BOOSTMROS_PP_FRAME_ITERATION(1)

#if i_ > 0

template<> struct arg<i_>
{
    BOOSTMROS_STATIC_CONSTANT(int, value = i_);
    typedef arg<BOOSTMROS_PP_INC(i_)> next;
    BOOSTMROS_MPL_AUX_ARG_TYPEDEF(na, tag)
    BOOSTMROS_MPL_AUX_ARG_TYPEDEF(na, type)

    template<
          AUX778076_ARG_N_DEFAULT_PARAMS(typename U, na)
        >
    struct apply
    {
        typedef BOOSTMROS_PP_CAT(U,i_) type;
        BOOSTMROS_MPL_AUX_ASSERT_NOT_NA(type);
    };
};

#else

template<> struct arg<-1>
{
    BOOSTMROS_STATIC_CONSTANT(int, value = -1);
    BOOSTMROS_MPL_AUX_ARG_TYPEDEF(na, tag)
    BOOSTMROS_MPL_AUX_ARG_TYPEDEF(na, type)

    template<
          AUX778076_ARG_N_DEFAULT_PARAMS(typename U, na)
        >
    struct apply
    {
        typedef U1 type;
        BOOSTMROS_MPL_AUX_ASSERT_NOT_NA(type);
    };
};

#endif // i_ > 0

#undef i_
#endif // BOOSTMROS_PP_IS_ITERATING
