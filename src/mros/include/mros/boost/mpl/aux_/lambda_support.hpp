
#ifndef BOOSTMROS_MPL_AUX_LAMBDA_SUPPORT_HPP_INCLUDED
#define BOOSTMROS_MPL_AUX_LAMBDA_SUPPORT_HPP_INCLUDED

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

#include <mros/boost/mpl/aux_/config/lambda.hpp>

#if !defined(BOOSTMROS_MPL_CFG_NO_FULL_LAMBDA_SUPPORT)

#   define BOOSTMROS_MPL_AUX_LAMBDA_SUPPORT_SPEC(i, name, params) /**/
#   define BOOSTMROS_MPL_AUX_LAMBDA_SUPPORT(i,name,params) /**/

#else

#   include <mros/boost/mpl/int_fwd.hpp>
#   include <mros/boost/mpl/aux_/yes_no.hpp>
#   include <mros/boost/mpl/aux_/na_fwd.hpp>
#   include <mros/boost/mpl/aux_/preprocessor/params.hpp>
#   include <mros/boost/mpl/aux_/preprocessor/enum.hpp>
#   include <mros/boost/mpl/aux_/config/msvc.hpp>
#   include <mros/boost/mpl/aux_/config/workaround.hpp>

#   include <mros/boost/preprocessor/tuple/to_list.hpp>
#   include <mros/boost/preprocessor/list/for_each_i.hpp>
#   include <mros/boost/preprocessor/inc.hpp>
#   include <mros/boost/preprocessor/cat.hpp>

#   define BOOSTMROS_MPL_AUX_LAMBDA_SUPPORT_ARG_TYPEDEF_FUNC(R,typedef_,i,param) \
    typedef_ param BOOSTMROS_PP_CAT(arg,BOOSTMROS_PP_INC(i)); \
    /**/

// agurt, 07/mar/03: restore an old revision for the sake of SGI MIPSpro C++
#if BOOSTMROS_WORKAROUND(__EDG_VERSION__, <= 238) 

#   define BOOSTMROS_MPL_AUX_LAMBDA_SUPPORT(i, name, params) \
    typedef BOOSTMROS_MPL_AUX_ADL_BARRIER_NAMESPACE::int_<i> arity; \
    BOOSTMROS_PP_LIST_FOR_EACH_I_R( \
          1 \
        , BOOSTMROS_MPL_AUX_LAMBDA_SUPPORT_ARG_TYPEDEF_FUNC \
        , typedef \
        , BOOSTMROS_PP_TUPLE_TO_LIST(i,params) \
        ) \
    struct rebind \
    { \
        template< BOOSTMROS_MPL_PP_PARAMS(i,typename U) > struct apply \
            : name< BOOSTMROS_MPL_PP_PARAMS(i,U) > \
        { \
        }; \
    }; \
    /**/

#   define BOOSTMROS_MPL_AUX_LAMBDA_SUPPORT_SPEC(i, name, params) \
    BOOSTMROS_MPL_AUX_LAMBDA_SUPPORT(i, name, params) \
    /**/

#elif BOOSTMROS_WORKAROUND(__EDG_VERSION__, <= 244) && !defined(BOOSTMROS_INTEL_CXX_VERSION)
// agurt, 18/jan/03: old EDG-based compilers actually enforce 11.4 para 9
// (in strict mode), so we have to provide an alternative to the 
// MSVC-optimized implementation

#   define BOOSTMROS_MPL_AUX_LAMBDA_SUPPORT_SPEC(i, name, params) \
    typedef BOOSTMROS_MPL_AUX_ADL_BARRIER_NAMESPACE::int_<i> arity; \
    BOOSTMROS_PP_LIST_FOR_EACH_I_R( \
          1 \
        , BOOSTMROS_MPL_AUX_LAMBDA_SUPPORT_ARG_TYPEDEF_FUNC \
        , typedef \
        , BOOSTMROS_PP_TUPLE_TO_LIST(i,params) \
        ) \
    struct rebind; \
/**/

#   define BOOSTMROS_MPL_AUX_LAMBDA_SUPPORT(i, name, params) \
    BOOSTMROS_MPL_AUX_LAMBDA_SUPPORT_SPEC(i, name, params) \
}; \
template< BOOSTMROS_MPL_PP_PARAMS(i,typename T) > \
struct name<BOOSTMROS_MPL_PP_PARAMS(i,T)>::rebind \
{ \
    template< BOOSTMROS_MPL_PP_PARAMS(i,typename U) > struct apply \
        : name< BOOSTMROS_MPL_PP_PARAMS(i,U) > \
    { \
    }; \
/**/

#else // __EDG_VERSION__

namespace mrosboost { namespace mpl { namespace aux {
template< typename T > struct has_rebind_tag;
}}}

#   define BOOSTMROS_MPL_AUX_LAMBDA_SUPPORT_SPEC(i, name, params) \
    typedef BOOSTMROS_MPL_AUX_ADL_BARRIER_NAMESPACE::int_<i> arity; \
    BOOSTMROS_PP_LIST_FOR_EACH_I_R( \
          1 \
        , BOOSTMROS_MPL_AUX_LAMBDA_SUPPORT_ARG_TYPEDEF_FUNC \
        , typedef \
        , BOOSTMROS_PP_TUPLE_TO_LIST(i,params) \
        ) \
    friend class BOOSTMROS_PP_CAT(name,_rebind); \
    typedef BOOSTMROS_PP_CAT(name,_rebind) rebind; \
/**/

#if BOOSTMROS_WORKAROUND(__BORLANDC__, BOOSTMROS_TESTED_AT(0x610))
#   define BOOSTMROS_MPL_AUX_LAMBDA_SUPPORT_HAS_REBIND(i, name, params) \
template< BOOSTMROS_MPL_PP_PARAMS(i,typename T) > \
::mrosboost::mpl::aux::yes_tag operator|( \
      ::mrosboost::mpl::aux::has_rebind_tag<int> \
    , name<BOOSTMROS_MPL_PP_PARAMS(i,T)>* \
    ); \
::mrosboost::mpl::aux::no_tag operator|( \
      ::mrosboost::mpl::aux::has_rebind_tag<int> \
    , name< BOOSTMROS_MPL_PP_ENUM(i,::mrosboost::mpl::na) >* \
    ); \
/**/
#elif !BOOSTMROS_WORKAROUND(BOOSTMROS_MSVC, < 1300)
#   define BOOSTMROS_MPL_AUX_LAMBDA_SUPPORT_HAS_REBIND(i, name, params) \
template< BOOSTMROS_MPL_PP_PARAMS(i,typename T) > \
::mrosboost::mpl::aux::yes_tag operator|( \
      ::mrosboost::mpl::aux::has_rebind_tag<int> \
    , ::mrosboost::mpl::aux::has_rebind_tag< name<BOOSTMROS_MPL_PP_PARAMS(i,T)> >* \
    ); \
/**/
#else
#   define BOOSTMROS_MPL_AUX_LAMBDA_SUPPORT_HAS_REBIND(i, name, params) /**/
#endif

#   if !defined(__BORLANDC__)
#   define BOOSTMROS_MPL_AUX_LAMBDA_SUPPORT(i, name, params) \
    BOOSTMROS_MPL_AUX_LAMBDA_SUPPORT_SPEC(i, name, params) \
}; \
BOOSTMROS_MPL_AUX_LAMBDA_SUPPORT_HAS_REBIND(i, name, params) \
class BOOSTMROS_PP_CAT(name,_rebind) \
{ \
 public: \
    template< BOOSTMROS_MPL_PP_PARAMS(i,typename U) > struct apply \
        : name< BOOSTMROS_MPL_PP_PARAMS(i,U) > \
    { \
    }; \
/**/
#   else
#   define BOOSTMROS_MPL_AUX_LAMBDA_SUPPORT(i, name, params) \
    BOOSTMROS_MPL_AUX_LAMBDA_SUPPORT_SPEC(i, name, params) \
}; \
BOOSTMROS_MPL_AUX_LAMBDA_SUPPORT_HAS_REBIND(i, name, params) \
class BOOSTMROS_PP_CAT(name,_rebind) \
{ \
 public: \
    template< BOOSTMROS_MPL_PP_PARAMS(i,typename U) > struct apply \
    { \
        typedef typename name< BOOSTMROS_MPL_PP_PARAMS(i,U) >::type type; \
    }; \
/**/
#   endif // __BORLANDC__

#endif // __EDG_VERSION__

#endif // BOOSTMROS_MPL_CFG_NO_FULL_LAMBDA_SUPPORT

#endif // BOOSTMROS_MPL_AUX_LAMBDA_SUPPORT_HPP_INCLUDED
