
#if !defined(BOOSTMROS_PP_IS_ITERATING)

///// header body

#ifndef BOOSTMROS_MPL_BIND_FWD_HPP_INCLUDED
#define BOOSTMROS_MPL_BIND_FWD_HPP_INCLUDED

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

#if !defined(BOOSTMROS_MPL_PREPROCESSING_MODE)
#   include <mros/boost/mpl/aux_/na.hpp>
#endif

#include <mros/boost/mpl/aux_/config/bind.hpp>
#include <mros/boost/mpl/aux_/config/use_preprocessed.hpp>

#if !defined(BOOSTMROS_MPL_CFG_NO_PREPROCESSED_HEADERS) \
    && !defined(BOOSTMROS_MPL_PREPROCESSING_MODE)

#   define BOOSTMROS_MPL_PREPROCESSED_HEADER bind_fwd.hpp
#   include <mros/boost/mpl/aux_/include_preprocessed.hpp>

#else

#   include <mros/boost/mpl/limits/arity.hpp>
#   include <mros/boost/mpl/aux_/preprocessor/params.hpp>
#   include <mros/boost/mpl/aux_/preprocessor/default_params.hpp>
#   include <mros/boost/mpl/aux_/config/dmc_ambiguous_ctps.hpp>

#   include <mros/boost/preprocessor/comma_if.hpp>
#   include <mros/boost/preprocessor/iterate.hpp>
#   include <mros/boost/preprocessor/cat.hpp>

namespace mrosboost { namespace mpl {

// local macros, #undef-ined at the end of the header

#   if defined(BOOSTMROS_MPL_CFG_DMC_AMBIGUOUS_CTPS)
#       define AUX778076_DMC_PARAM() , int dummy_ = 0
#   else
#       define AUX778076_DMC_PARAM()
#   endif

#   define AUX778076_BIND_DEFAULT_PARAMS(param, value) \
    BOOSTMROS_MPL_PP_DEFAULT_PARAMS( \
          BOOSTMROS_MPL_LIMIT_METAFUNCTION_ARITY \
        , param \
        , value \
        ) \
    AUX778076_DMC_PARAM() \
    /**/

#   define AUX778076_BIND_N_PARAMS(n, param) \
    BOOSTMROS_PP_COMMA_IF(n) BOOSTMROS_MPL_PP_PARAMS(n, param) \
    AUX778076_DMC_PARAM() \
    /**/

#if !defined(BOOSTMROS_MPL_CFG_NO_BIND_TEMPLATE)
template<
      typename F, AUX778076_BIND_DEFAULT_PARAMS(typename T, na)
    >
struct bind;
#endif

#define BOOSTMROS_PP_ITERATION_PARAMS_1 \
    (3,(0, BOOSTMROS_MPL_LIMIT_METAFUNCTION_ARITY, <mros/boost/mpl/bind_fwd.hpp>))
#include BOOSTMROS_PP_ITERATE()

#   undef AUX778076_BIND_N_PARAMS
#   undef AUX778076_BIND_DEFAULT_PARAMS
#   undef AUX778076_DMC_PARAM
}}

#endif // BOOSTMROS_MPL_CFG_NO_PREPROCESSED_HEADERS
#endif // BOOSTMROS_MPL_BIND_FWD_HPP_INCLUDED

///// iteration

#else
#define i_ BOOSTMROS_PP_FRAME_ITERATION(1)

template<
      typename F AUX778076_BIND_N_PARAMS(i_, typename T)
    >
struct BOOSTMROS_PP_CAT(bind,i_);

#undef i_
#endif // BOOSTMROS_PP_IS_ITERATING
