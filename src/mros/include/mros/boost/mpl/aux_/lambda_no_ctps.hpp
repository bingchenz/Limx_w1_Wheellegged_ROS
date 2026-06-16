
#if !defined(BOOSTMROS_PP_IS_ITERATING)

///// header body

#ifndef BOOSTMROS_MPL_AUX_LAMBDA_NO_CTPS_HPP_INCLUDED
#define BOOSTMROS_MPL_AUX_LAMBDA_NO_CTPS_HPP_INCLUDED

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
#   include <mros/boost/mpl/lambda_fwd.hpp>
#   include <mros/boost/mpl/bind_fwd.hpp>
#   include <mros/boost/mpl/protect.hpp>
#   include <mros/boost/mpl/is_placeholder.hpp>
#   include <mros/boost/mpl/if.hpp>
#   include <mros/boost/mpl/identity.hpp>
#   include <mros/boost/mpl/bool.hpp>
#   include <mros/boost/mpl/aux_/na_spec.hpp>
#   include <mros/boost/mpl/aux_/lambda_support.hpp>
#   include <mros/boost/mpl/aux_/template_arity.hpp>
#   include <mros/boost/mpl/aux_/value_wknd.hpp>
#endif

#include <mros/boost/mpl/aux_/config/use_preprocessed.hpp>

#if    !defined(BOOSTMROS_MPL_CFG_NO_PREPROCESSED_HEADERS) \
    && !defined(BOOSTMROS_MPL_PREPROCESSING_MODE)

#   define BOOSTMROS_MPL_PREPROCESSED_HEADER lambda_no_ctps.hpp
#   include <mros/boost/mpl/aux_/include_preprocessed.hpp>

#else

#   include <mros/boost/mpl/limits/arity.hpp>
#   include <mros/boost/mpl/aux_/preprocessor/params.hpp>
#   include <mros/boost/mpl/aux_/preprocessor/default_params.hpp>
#   include <mros/boost/mpl/aux_/preprocessor/repeat.hpp>
#   include <mros/boost/mpl/aux_/preprocessor/enum.hpp>
#   include <mros/boost/mpl/aux_/config/msvc.hpp>
#   include <mros/boost/mpl/aux_/config/workaround.hpp>

#   include <mros/boost/preprocessor/comma_if.hpp>
#   include <mros/boost/preprocessor/iterate.hpp>
#   include <mros/boost/preprocessor/inc.hpp>
#   include <mros/boost/preprocessor/cat.hpp>

namespace mrosboost { namespace mpl {

#   define AUX778076_LAMBDA_PARAMS(i_, param) \
    BOOSTMROS_MPL_PP_PARAMS(i_, param) \
    /**/

namespace aux {

#define n_ BOOSTMROS_MPL_LIMIT_METAFUNCTION_ARITY
template<
      BOOSTMROS_MPL_PP_DEFAULT_PARAMS(n_,bool C,false)
    >
struct lambda_or
    : true_
{
};

template<>
struct lambda_or< BOOSTMROS_MPL_PP_ENUM(n_,false) >
    : false_
{
};
#undef n_

template< typename Arity > struct lambda_impl
{
    template< typename T, typename Tag, typename Protect > struct result_
    {
        typedef T type;
        typedef is_placeholder<T> is_le;
    };
};

#define BOOSTMROS_PP_ITERATION_PARAMS_1 \
    (3,(1, BOOSTMROS_MPL_LIMIT_METAFUNCTION_ARITY, <mros/boost/mpl/aux_/lambda_no_ctps.hpp>))
#include BOOSTMROS_PP_ITERATE()

} // namespace aux

template<
      typename T
    , typename Tag
    , typename Protect
    >
struct lambda
{
    /// Metafunction forwarding confuses MSVC 6.x
    typedef typename aux::template_arity<T>::type arity_;
    typedef typename aux::lambda_impl<arity_>
        ::template result_< T,Tag,Protect > l_;

    typedef typename l_::type type;
    typedef typename l_::is_le is_le;
    
    BOOSTMROS_MPL_AUX_LAMBDA_SUPPORT(3, lambda, (T, Tag, Protect))
};

BOOSTMROS_MPL_AUX_NA_SPEC2(1, 3, lambda)

template<
      typename T
    >
struct is_lambda_expression
    : lambda<T>::is_le
{
};

#   undef AUX778076_LAMBDA_PARAMS

}}

#endif // BOOSTMROS_MPL_CFG_NO_PREPROCESSED_HEADERS
#endif // BOOSTMROS_MPL_AUX_LAMBDA_NO_CTPS_HPP_INCLUDED

///// iteration, depth == 1

#else

#define i_ BOOSTMROS_PP_FRAME_ITERATION(1)

#   define AUX778076_LAMBDA_TYPEDEF(unused, i_, F) \
    typedef lambda< \
          typename F::BOOSTMROS_PP_CAT(arg,BOOSTMROS_PP_INC(i_)) \
        , Tag \
        , false_ \
        > BOOSTMROS_PP_CAT(l,BOOSTMROS_PP_INC(i_)); \
    /**/

#   define AUX778076_IS_LE_TYPEDEF(unused, i_, unused2) \
    typedef typename BOOSTMROS_PP_CAT(l,BOOSTMROS_PP_INC(i_))::is_le \
        BOOSTMROS_PP_CAT(is_le,BOOSTMROS_PP_INC(i_)); \
    /**/

#   define AUX778076_IS_LAMBDA_EXPR(unused, i_, unused2) \
    BOOSTMROS_PP_COMMA_IF(i_) \
    BOOSTMROS_MPL_AUX_MSVC_VALUE_WKND(BOOSTMROS_PP_CAT(is_le,BOOSTMROS_PP_INC(i_)))::value \
    /**/

#   define AUX778076_LAMBDA_RESULT(unused, i_, unused2) \
    , typename BOOSTMROS_PP_CAT(l,BOOSTMROS_PP_INC(i_))::type \
    /**/

template<> struct lambda_impl< int_<i_> >
{
    template< typename F, typename Tag, typename Protect > struct result_
    {
        BOOSTMROS_MPL_PP_REPEAT(i_, AUX778076_LAMBDA_TYPEDEF, F)
        BOOSTMROS_MPL_PP_REPEAT(i_, AUX778076_IS_LE_TYPEDEF, unused)

        typedef aux::lambda_or<
              BOOSTMROS_MPL_PP_REPEAT(i_, AUX778076_IS_LAMBDA_EXPR, unused)
            > is_le;

        typedef BOOSTMROS_PP_CAT(bind,i_)<
              typename F::rebind
            BOOSTMROS_MPL_PP_REPEAT(i_, AUX778076_LAMBDA_RESULT, unused)
            > bind_;

        typedef typename if_<
              is_le
            , if_< Protect, mpl::protect<bind_>, bind_ >
            , identity<F>
            >::type type_;
    
        typedef typename type_::type type;
    };
};

#   undef AUX778076_LAMBDA_RESULT
#   undef AUX778076_IS_LAMBDA_EXPR
#   undef AUX778076_IS_LE_TYPEDEF
#   undef AUX778076_LAMBDA_TYPEDEF

#undef i_

#endif // BOOSTMROS_PP_IS_ITERATING
