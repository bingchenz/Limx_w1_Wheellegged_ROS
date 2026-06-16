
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

// NO INCLUDE GUARDS, THE HEADER IS INTENDED FOR MULTIPLE INCLUSION!

#if !defined(BOOSTMROS_MPL_PREPROCESSING_MODE)
#   include <mros/boost/mpl/bool.hpp>
#   include <mros/boost/mpl/aux_/nested_type_wknd.hpp>
#   include <mros/boost/mpl/aux_/na_spec.hpp>
#   include <mros/boost/mpl/aux_/lambda_support.hpp>
#endif

#include <mros/boost/mpl/limits/arity.hpp>
#include <mros/boost/mpl/aux_/preprocessor/params.hpp>
#include <mros/boost/mpl/aux_/preprocessor/ext_params.hpp>
#include <mros/boost/mpl/aux_/preprocessor/def_params_tail.hpp>
#include <mros/boost/mpl/aux_/preprocessor/enum.hpp>
#include <mros/boost/mpl/aux_/preprocessor/sub.hpp>
#include <mros/boost/mpl/aux_/config/ctps.hpp>
#include <mros/boost/mpl/aux_/config/workaround.hpp>

#include <mros/boost/preprocessor/dec.hpp>
#include <mros/boost/preprocessor/inc.hpp>
#include <mros/boost/preprocessor/cat.hpp>

namespace mrosboost { namespace mpl {

#   define AUX778076_PARAMS(param, sub) \
    BOOSTMROS_MPL_PP_PARAMS( \
          BOOSTMROS_MPL_PP_SUB(BOOSTMROS_MPL_LIMIT_METAFUNCTION_ARITY, sub) \
        , param \
        ) \
    /**/

#   define AUX778076_SHIFTED_PARAMS(param, sub) \
    BOOSTMROS_MPL_PP_EXT_PARAMS( \
          2, BOOSTMROS_MPL_PP_SUB(BOOSTMROS_PP_INC(BOOSTMROS_MPL_LIMIT_METAFUNCTION_ARITY), sub) \
        , param \
        ) \
    /**/

#   define AUX778076_SPEC_PARAMS(param) \
    BOOSTMROS_MPL_PP_ENUM( \
          BOOSTMROS_PP_DEC(BOOSTMROS_MPL_LIMIT_METAFUNCTION_ARITY) \
        , param \
        ) \
    /**/

namespace aux {

#if !defined(BOOSTMROS_NO_TEMPLATE_PARTIAL_SPECIALIZATION)

template< bool C_, AUX778076_PARAMS(typename T, 1) >
struct BOOSTMROS_PP_CAT(AUX778076_OP_NAME,impl)
    : BOOSTMROS_PP_CAT(AUX778076_OP_VALUE1,_)
{
};

template< AUX778076_PARAMS(typename T, 1) >
struct BOOSTMROS_PP_CAT(AUX778076_OP_NAME,impl)< AUX778076_OP_VALUE2,AUX778076_PARAMS(T, 1) >
    : BOOSTMROS_PP_CAT(AUX778076_OP_NAME,impl)<
          BOOSTMROS_MPL_AUX_NESTED_TYPE_WKND(T1)::value
        , AUX778076_SHIFTED_PARAMS(T, 1)
        , BOOSTMROS_PP_CAT(AUX778076_OP_VALUE2,_)
        >
{
};

template<>
struct BOOSTMROS_PP_CAT(AUX778076_OP_NAME,impl)<
          AUX778076_OP_VALUE2
        , AUX778076_SPEC_PARAMS(BOOSTMROS_PP_CAT(AUX778076_OP_VALUE2,_))
        >
    : BOOSTMROS_PP_CAT(AUX778076_OP_VALUE2,_)
{
};

#else

template< bool C_ > struct BOOSTMROS_PP_CAT(AUX778076_OP_NAME,impl)
{
    template< AUX778076_PARAMS(typename T, 1) > struct result_
        : BOOSTMROS_PP_CAT(AUX778076_OP_VALUE1,_)
    {
    };
};

template<> struct BOOSTMROS_PP_CAT(AUX778076_OP_NAME,impl)<AUX778076_OP_VALUE2>
{
    template< AUX778076_PARAMS(typename T, 1) > struct result_
        : BOOSTMROS_PP_CAT(AUX778076_OP_NAME,impl)< 
              BOOSTMROS_MPL_AUX_NESTED_TYPE_WKND(T1)::value
            >::template result_< AUX778076_SHIFTED_PARAMS(T,1),BOOSTMROS_PP_CAT(AUX778076_OP_VALUE2,_) >
    {
    };

#if BOOSTMROS_WORKAROUND(BOOSTMROS_MSVC, == 1300)
    template<> struct result_<AUX778076_SPEC_PARAMS(BOOSTMROS_PP_CAT(AUX778076_OP_VALUE2,_))>
        : BOOSTMROS_PP_CAT(AUX778076_OP_VALUE2,_)
    {
    };
};
#else
};

template<>
struct BOOSTMROS_PP_CAT(AUX778076_OP_NAME,impl)<AUX778076_OP_VALUE2>
    ::result_< AUX778076_SPEC_PARAMS(BOOSTMROS_PP_CAT(AUX778076_OP_VALUE2,_)) >
        : BOOSTMROS_PP_CAT(AUX778076_OP_VALUE2,_)
{
};
#endif // BOOSTMROS_MSVC == 1300

#endif // BOOSTMROS_NO_TEMPLATE_PARTIAL_SPECIALIZATION

} // namespace aux

template<
      typename BOOSTMROS_MPL_AUX_NA_PARAM(T1)
    , typename BOOSTMROS_MPL_AUX_NA_PARAM(T2)
    BOOSTMROS_MPL_PP_DEF_PARAMS_TAIL(2, typename T, BOOSTMROS_PP_CAT(AUX778076_OP_VALUE2,_))
    >
struct AUX778076_OP_NAME
#if !defined(BOOSTMROS_NO_TEMPLATE_PARTIAL_SPECIALIZATION)
    : aux::BOOSTMROS_PP_CAT(AUX778076_OP_NAME,impl)<
          BOOSTMROS_MPL_AUX_NESTED_TYPE_WKND(T1)::value
        , AUX778076_SHIFTED_PARAMS(T,0)
        >
#else
    : aux::BOOSTMROS_PP_CAT(AUX778076_OP_NAME,impl)< 
          BOOSTMROS_MPL_AUX_NESTED_TYPE_WKND(T1)::value
        >::template result_< AUX778076_SHIFTED_PARAMS(T,0) >
#endif
{
    BOOSTMROS_MPL_AUX_LAMBDA_SUPPORT(
          BOOSTMROS_MPL_LIMIT_METAFUNCTION_ARITY
        , AUX778076_OP_NAME
        , (AUX778076_PARAMS(T, 0))
        )
};

BOOSTMROS_MPL_AUX_NA_SPEC2(
      2
    , BOOSTMROS_MPL_LIMIT_METAFUNCTION_ARITY
    , AUX778076_OP_NAME
    )

}}

#undef AUX778076_SPEC_PARAMS
#undef AUX778076_SHIFTED_PARAMS
#undef AUX778076_PARAMS
#undef AUX778076_OP_NAME
#undef AUX778076_OP_VALUE1
#undef AUX778076_OP_VALUE2
