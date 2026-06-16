
#ifndef BOOSTMROS_MPL_AUX_ARITY_SPEC_HPP_INCLUDED
#define BOOSTMROS_MPL_AUX_ARITY_SPEC_HPP_INCLUDED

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

#include <mros/boost/mpl/int.hpp>
#include <mros/boost/mpl/limits/arity.hpp>
#include <mros/boost/mpl/aux_/config/dtp.hpp>
#include <mros/boost/mpl/aux_/preprocessor/params.hpp>
#include <mros/boost/mpl/aux_/arity.hpp>
#include <mros/boost/mpl/aux_/template_arity_fwd.hpp>
#include <mros/boost/mpl/aux_/config/ttp.hpp>
#include <mros/boost/mpl/aux_/config/lambda.hpp>
#include <mros/boost/mpl/aux_/config/static_constant.hpp>

#if defined(BOOSTMROS_MPL_CFG_BROKEN_DEFAULT_PARAMETERS_IN_NESTED_TEMPLATES)
#   define BOOSTMROS_MPL_AUX_NONTYPE_ARITY_SPEC(i,type,name) \
namespace aux { \
template< BOOSTMROS_MPL_AUX_NTTP_DECL(int, N), BOOSTMROS_MPL_PP_PARAMS(i,type T) > \
struct arity< \
      name< BOOSTMROS_MPL_PP_PARAMS(i,T) > \
    , N \
    > \
{ \
    BOOSTMROS_STATIC_CONSTANT(int \
        , value = BOOSTMROS_MPL_LIMIT_METAFUNCTION_ARITY \
        ); \
}; \
} \
/**/
#else
#   define BOOSTMROS_MPL_AUX_NONTYPE_ARITY_SPEC(i,type,name) /**/
#endif

#   define BOOSTMROS_MPL_AUX_ARITY_SPEC(i,name) \
    BOOSTMROS_MPL_AUX_NONTYPE_ARITY_SPEC(i,typename,name) \
/**/


#if defined(BOOSTMROS_MPL_CFG_EXTENDED_TEMPLATE_PARAMETERS_MATCHING) \
    && !defined(BOOSTMROS_MPL_CFG_NO_FULL_LAMBDA_SUPPORT)
#   define BOOSTMROS_MPL_AUX_TEMPLATE_ARITY_SPEC(i, name) \
namespace aux { \
template< BOOSTMROS_MPL_PP_PARAMS(i,typename T) > \
struct template_arity< name<BOOSTMROS_MPL_PP_PARAMS(i,T)> > \
    : int_<i> \
{ \
}; \
} \
/**/
#else
#   define BOOSTMROS_MPL_AUX_TEMPLATE_ARITY_SPEC(i, name) /**/
#endif


#endif // BOOSTMROS_MPL_AUX_ARITY_SPEC_HPP_INCLUDED
