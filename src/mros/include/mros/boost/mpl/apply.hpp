
#if !defined(BOOSTMROS_PP_IS_ITERATING)

///// header body

#ifndef BOOSTMROS_MPL_APPLY_HPP_INCLUDED
#define BOOSTMROS_MPL_APPLY_HPP_INCLUDED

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
#   include <mros/boost/mpl/apply_fwd.hpp>
#   include <mros/boost/mpl/apply_wrap.hpp>
#   include <mros/boost/mpl/placeholders.hpp>
#   include <mros/boost/mpl/lambda.hpp>
#   include <mros/boost/mpl/aux_/na.hpp>
#   include <mros/boost/mpl/aux_/lambda_support.hpp>
#endif

#include <mros/boost/mpl/aux_/config/use_preprocessed.hpp>

#if !defined(BOOSTMROS_MPL_CFG_NO_PREPROCESSED_HEADERS) \
    && !defined(BOOSTMROS_MPL_PREPROCESSING_MODE)

#   define BOOSTMROS_MPL_PREPROCESSED_HEADER apply.hpp
#   include <mros/boost/mpl/aux_/include_preprocessed.hpp>

#else

#   include <mros/boost/mpl/limits/arity.hpp>
#   include <mros/boost/mpl/aux_/preprocessor/params.hpp>
#   include <mros/boost/mpl/aux_/preprocessor/default_params.hpp>
#   include <mros/boost/mpl/aux_/preprocessor/partial_spec_params.hpp>
#   include <mros/boost/mpl/aux_/preprocessor/enum.hpp>
#   include <mros/boost/mpl/aux_/config/lambda.hpp>
#   include <mros/boost/mpl/aux_/config/dtp.hpp>
#   include <mros/boost/mpl/aux_/nttp_decl.hpp>
#   include <mros/boost/mpl/aux_/config/eti.hpp>
#   include <mros/boost/mpl/aux_/config/msvc.hpp>
#   include <mros/boost/mpl/aux_/config/workaround.hpp>

#   include <mros/boost/preprocessor/comma_if.hpp>
#   include <mros/boost/preprocessor/inc.hpp>
#   include <mros/boost/preprocessor/iterate.hpp>
#   include <mros/boost/preprocessor/cat.hpp>

namespace mrosboost { namespace mpl {

// local macros, #undef-ined at the end of the header
#   define AUX778076_APPLY_PARAMS(param) \
    BOOSTMROS_MPL_PP_PARAMS( \
          BOOSTMROS_MPL_LIMIT_METAFUNCTION_ARITY \
        , param \
        ) \
    /**/

#   define AUX778076_APPLY_DEF_PARAMS(param, value) \
    BOOSTMROS_MPL_PP_DEFAULT_PARAMS( \
          BOOSTMROS_MPL_LIMIT_METAFUNCTION_ARITY \
        , param \
        , value \
        ) \
    /**/

#   define AUX778076_APPLY_N_PARAMS(n, param) \
    BOOSTMROS_MPL_PP_PARAMS(n, param) \
    /**/

#   define AUX778076_APPLY_N_COMMA_PARAMS(n, param) \
    BOOSTMROS_PP_COMMA_IF(n) \
    BOOSTMROS_MPL_PP_PARAMS(n, param) \
    /**/

#   define AUX778076_APPLY_N_PARTIAL_SPEC_PARAMS(n, param, def) \
    BOOSTMROS_PP_COMMA_IF(n) \
    BOOSTMROS_MPL_PP_PARTIAL_SPEC_PARAMS(n, param, def) \
    /**/
    
#   define AUX778076_APPLY_N_SPEC_PARAMS(n, param) \
    BOOSTMROS_MPL_PP_ENUM(BOOSTMROS_PP_INC(n), param) \
    /**/


#define BOOSTMROS_PP_ITERATION_PARAMS_1 \
    (3,(0, BOOSTMROS_MPL_LIMIT_METAFUNCTION_ARITY, <mros/boost/mpl/apply.hpp>))
#include BOOSTMROS_PP_ITERATE()

#   if !defined(BOOSTMROS_MPL_CFG_NO_APPLY_TEMPLATE)
// real C++ version is already taken care of
#   if defined(BOOSTMROS_NO_TEMPLATE_PARTIAL_SPECIALIZATION)

namespace aux {
// apply_count_args
#define AUX778076_COUNT_ARGS_PREFIX apply
#define AUX778076_COUNT_ARGS_DEFAULT na
#define AUX778076_COUNT_ARGS_ARITY BOOSTMROS_MPL_LIMIT_METAFUNCTION_ARITY
#include <mros/boost/mpl/aux_/count_args.hpp>
}


template<
      typename F, AUX778076_APPLY_DEF_PARAMS(typename T, na)
    >
struct apply
    : aux::apply_chooser< 
          aux::apply_count_args< AUX778076_APPLY_PARAMS(T) >::value
        >::template result_< F, AUX778076_APPLY_PARAMS(T) >::type
{
};

#   endif // BOOSTMROS_NO_TEMPLATE_PARTIAL_SPECIALIZATION
#   endif // BOOSTMROS_MPL_CFG_NO_APPLY_TEMPLATE

#   undef AUX778076_APPLY_N_SPEC_PARAMS
#   undef AUX778076_APPLY_N_PARTIAL_SPEC_PARAMS
#   undef AUX778076_APPLY_N_COMMA_PARAMS
#   undef AUX778076_APPLY_N_PARAMS
#   undef AUX778076_APPLY_DEF_PARAMS
#   undef AUX778076_APPLY_PARAMS

}}

#endif // BOOSTMROS_MPL_CFG_NO_PREPROCESSED_HEADERS
#endif // BOOSTMROS_MPL_APPLY_HPP_INCLUDED

///// iteration, depth == 1

// For gcc 4.4 compatability, we must include the
// BOOSTMROS_PP_ITERATION_DEPTH test inside an #else clause.
#else // BOOSTMROS_PP_IS_ITERATING
#if BOOSTMROS_PP_ITERATION_DEPTH() == 1

#   define i_ BOOSTMROS_PP_FRAME_ITERATION(1)

template<
      typename F AUX778076_APPLY_N_COMMA_PARAMS(i_, typename T)
    >
struct BOOSTMROS_PP_CAT(apply,i_)
#if !BOOSTMROS_WORKAROUND(BOOSTMROS_MSVC, < 1300)
    : BOOSTMROS_PP_CAT(apply_wrap,i_)< 
          typename lambda<F>::type
        AUX778076_APPLY_N_COMMA_PARAMS(i_, T)
        >
{
#else
{
    typedef typename BOOSTMROS_PP_CAT(apply_wrap,i_)< 
          typename lambda<F>::type
        AUX778076_APPLY_N_COMMA_PARAMS(i_, T)
        >::type type;
#endif
    BOOSTMROS_MPL_AUX_LAMBDA_SUPPORT(
          BOOSTMROS_PP_INC(i_)
        , BOOSTMROS_PP_CAT(apply,i_)
        , (F AUX778076_APPLY_N_COMMA_PARAMS(i_,T))
        )
};


#if defined(BOOSTMROS_MPL_CFG_MSVC_ETI_BUG)
/// workaround for ETI bug
template<>
struct BOOSTMROS_PP_CAT(apply,i_)<AUX778076_APPLY_N_SPEC_PARAMS(i_, int)>
{
    typedef int type;
};
#endif

#   if !defined(BOOSTMROS_MPL_CFG_NO_APPLY_TEMPLATE)
#   if !defined(BOOSTMROS_NO_TEMPLATE_PARTIAL_SPECIALIZATION)

#if i_ == BOOSTMROS_MPL_LIMIT_METAFUNCTION_ARITY
/// primary template (not a specialization!)
template<
      typename F AUX778076_APPLY_N_COMMA_PARAMS(i_, typename T)
    >
struct apply
    : BOOSTMROS_PP_CAT(apply,i_)< F AUX778076_APPLY_N_COMMA_PARAMS(i_, T) >
{
};
#else
template<
      typename F AUX778076_APPLY_N_COMMA_PARAMS(i_, typename T)
    >
struct apply< F AUX778076_APPLY_N_PARTIAL_SPEC_PARAMS(i_, T, na) >
    : BOOSTMROS_PP_CAT(apply,i_)< F AUX778076_APPLY_N_COMMA_PARAMS(i_, T) >
{
};
#endif

#   else // BOOSTMROS_NO_TEMPLATE_PARTIAL_SPECIALIZATION

#if !defined(BOOSTMROS_MPL_CFG_NO_APPLY_TEMPLATE)
namespace aux {

template<>
struct apply_chooser<i_>
{
    template<
          typename F, AUX778076_APPLY_PARAMS(typename T)
        >
    struct result_
    {
        typedef BOOSTMROS_PP_CAT(apply,i_)<
              F AUX778076_APPLY_N_COMMA_PARAMS(i_, T)
            > type;
    };
};

} // namespace aux
#endif

#   endif // BOOSTMROS_NO_TEMPLATE_PARTIAL_SPECIALIZATION
#   endif // BOOSTMROS_MPL_CFG_NO_APPLY_TEMPLATE

#   undef i_

#endif // BOOSTMROS_PP_ITERATION_DEPTH()
#endif // BOOSTMROS_PP_IS_ITERATING
