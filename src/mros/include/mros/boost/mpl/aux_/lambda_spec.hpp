
#ifndef BOOSTMROS_MPL_AUX_LAMBDA_SPEC_HPP_INCLUDED
#define BOOSTMROS_MPL_AUX_LAMBDA_SPEC_HPP_INCLUDED

// Copyright Aleksey Gurtovoy 2001-2007
//
// Distributed under the Boost Software License, Version 1.0. 
// (See accompanying file LICENSE_1_0.txt or copy at 
// http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/mpl for documentation.

// $Id$
// $Date$
// $Revision$

#include <mros/boost/mpl/void.hpp>
#include <mros/boost/mpl/lambda_fwd.hpp>
#include <mros/boost/mpl/int_fwd.hpp>
#include <mros/boost/mpl/aux_/preprocessor/params.hpp>
#include <mros/boost/mpl/aux_/lambda_arity_param.hpp>
#include <mros/boost/mpl/aux_/config/lambda.hpp>

#if !defined(BOOSTMROS_MPL_CFG_NO_FULL_LAMBDA_SUPPORT)

#   define BOOSTMROS_MPL_AUX_PASS_THROUGH_LAMBDA_SPEC(i, name) \
template< \
      BOOSTMROS_MPL_PP_PARAMS(i, typename T) \
    , typename Tag \
    > \
struct lambda< \
      name< BOOSTMROS_MPL_PP_PARAMS(i, T) > \
    , Tag \
    BOOSTMROS_MPL_AUX_LAMBDA_ARITY_PARAM(int_<i>) \
    > \
{ \
    typedef false_ is_le; \
    typedef name< BOOSTMROS_MPL_PP_PARAMS(i, T) > result_; \
    typedef result_ type; \
}; \
/**/

#else

#   define BOOSTMROS_MPL_AUX_PASS_THROUGH_LAMBDA_SPEC(i, name) /**/

#endif

#endif // BOOSTMROS_MPL_AUX_LAMBDA_SPEC_HPP_INCLUDED
