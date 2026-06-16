
#if !defined(BOOSTMROS_PP_IS_ITERATING)

///// header body

#ifndef BOOSTMROS_MPL_APPLY_FWD_HPP_INCLUDED
#define BOOSTMROS_MPL_APPLY_FWD_HPP_INCLUDED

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

#include <mros/boost/mpl/aux_/config/use_preprocessed.hpp>

#if !defined(BOOSTMROS_MPL_CFG_NO_PREPROCESSED_HEADERS) \
    && !defined(BOOSTMROS_MPL_PREPROCESSING_MODE)

#   define BOOSTMROS_MPL_PREPROCESSED_HEADER apply_fwd.hpp
#   include <mros/boost/mpl/aux_/include_preprocessed.hpp>

#else

#   include <mros/boost/mpl/limits/arity.hpp>
#   include <mros/boost/mpl/aux_/preprocessor/params.hpp>
#   include <mros/boost/mpl/aux_/preprocessor/default_params.hpp>
#   include <mros/boost/mpl/aux_/config/ctps.hpp>
#   include <mros/boost/mpl/aux_/nttp_decl.hpp>

#   include <mros/boost/preprocessor/comma_if.hpp>
#   include <mros/boost/preprocessor/iterate.hpp>
#   include <mros/boost/preprocessor/cat.hpp>

// agurt, 15/jan/02: top-level 'apply' template gives an ICE on MSVC
// (for known reasons)
#if BOOSTMROS_WORKAROUND(BOOSTMROS_MSVC, < 1300)
#   define BOOSTMROS_MPL_CFG_NO_APPLY_TEMPLATE
#endif

namespace mrosboost { namespace mpl {

// local macro, #undef-ined at the end of the header
#   define AUX778076_APPLY_DEF_PARAMS(param, value) \
    BOOSTMROS_MPL_PP_DEFAULT_PARAMS( \
          BOOSTMROS_MPL_LIMIT_METAFUNCTION_ARITY \
        , param \
        , value \
        ) \
    /**/

#   define AUX778076_APPLY_N_COMMA_PARAMS(n, param) \
    BOOSTMROS_PP_COMMA_IF(n) \
    BOOSTMROS_MPL_PP_PARAMS(n, param) \
    /**/

#   if !defined(BOOSTMROS_MPL_CFG_NO_APPLY_TEMPLATE)

#if !defined(BOOSTMROS_NO_TEMPLATE_PARTIAL_SPECIALIZATION)
// forward declaration
template<
      typename F, AUX778076_APPLY_DEF_PARAMS(typename T, na)
    >
struct apply;
#else
namespace aux {
template< BOOSTMROS_AUX_NTTP_DECL(int, arity_) > struct apply_chooser;
}
#endif

#   endif // BOOSTMROS_MPL_CFG_NO_APPLY_TEMPLATE

#define BOOSTMROS_PP_ITERATION_PARAMS_1 \
    (3,(0, BOOSTMROS_MPL_LIMIT_METAFUNCTION_ARITY, <mros/boost/mpl/apply_fwd.hpp>))
#include BOOSTMROS_PP_ITERATE()


#   undef AUX778076_APPLY_N_COMMA_PARAMS
#   undef AUX778076_APPLY_DEF_PARAMS

}}

#endif // BOOSTMROS_MPL_CFG_NO_PREPROCESSED_HEADERS
#endif // BOOSTMROS_MPL_APPLY_FWD_HPP_INCLUDED

///// iteration

#else
#define i_ BOOSTMROS_PP_FRAME_ITERATION(1)

template<
      typename F AUX778076_APPLY_N_COMMA_PARAMS(i_, typename T)
    >
struct BOOSTMROS_PP_CAT(apply,i_);

#undef i_
#endif // BOOSTMROS_PP_IS_ITERATING
