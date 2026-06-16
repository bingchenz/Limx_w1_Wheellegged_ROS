
#ifndef BOOSTMROS_MPL_AUX_TRAITS_LAMBDA_SPEC_HPP_INCLUDED
#define BOOSTMROS_MPL_AUX_TRAITS_LAMBDA_SPEC_HPP_INCLUDED

// Copyright Aleksey Gurtovoy 2000-2008
//
// Distributed under the Boost Software License, Version 1.0. 
// (See accompanying file LICENSE_1_0.txt or copy at 
// http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/mpl for documentation.

// $Id$
// $Date$
// $Revision$

#include <mros/boost/mpl/sequence_tag_fwd.hpp>
#include <mros/boost/mpl/void.hpp>
#include <mros/boost/mpl/aux_/preprocessor/params.hpp>
#include <mros/boost/mpl/aux_/config/lambda.hpp>

#if !defined(BOOSTMROS_MPL_CFG_NO_FULL_LAMBDA_SUPPORT)

#   define BOOSTMROS_MPL_ALGORITM_TRAITS_LAMBDA_SPEC_IMPL(i, trait) /**/

#elif !defined(BOOSTMROS_MPL_CFG_MSVC_ETI_BUG)

#   define BOOSTMROS_MPL_ALGORITM_TRAITS_LAMBDA_SPEC_IMPL(i, trait) \
template<> struct trait<void_> \
{ \
    template< BOOSTMROS_MPL_PP_PARAMS(i, typename T) > struct apply \
    { \
    }; \
}; \
/**/

#else

#   define BOOSTMROS_MPL_ALGORITM_TRAITS_LAMBDA_SPEC_IMPL(i, trait) \
template<> struct trait<void_> \
{ \
    template< BOOSTMROS_MPL_PP_PARAMS(i, typename T) > struct apply \
    { \
    }; \
}; \
template<> struct trait<int> \
{ \
    template< BOOSTMROS_MPL_PP_PARAMS(i, typename T) > struct apply \
    { \
        typedef int type; \
    }; \
}; \
/**/

#endif // BOOSTMROS_MPL_CFG_NO_FULL_LAMBDA_SUPPORT


#define BOOSTMROS_MPL_ALGORITM_TRAITS_LAMBDA_SPEC(i, trait) \
    BOOSTMROS_MPL_ALGORITM_TRAITS_LAMBDA_SPEC_IMPL(i, trait) \
    template<> struct trait<non_sequence_tag> {}; \
/**/

#endif // BOOSTMROS_MPL_AUX_TRAITS_LAMBDA_SPEC_HPP_INCLUDED
