
#ifndef BOOSTMROS_MPL_SET_C_HPP_INCLUDED
#define BOOSTMROS_MPL_SET_C_HPP_INCLUDED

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
#   include <mros/boost/mpl/limits/set.hpp>
#   include <mros/boost/mpl/aux_/nttp_decl.hpp>
#   include <mros/boost/mpl/aux_/config/preprocessor.hpp>

#   include <mros/boost/preprocessor/inc.hpp>
#   include <mros/boost/preprocessor/cat.hpp>
#   include <mros/boost/preprocessor/stringize.hpp>

#if !defined(BOOSTMROS_NEEDS_TOKEN_PASTING_OP_FOR_TOKENS_JUXTAPOSING)
#   define AUX778076_SET_C_HEADER \
    BOOSTMROS_PP_CAT(BOOSTMROS_PP_CAT(set,BOOSTMROS_MPL_LIMIT_SET_SIZE),_c).hpp \
    /**/
#else
#   define AUX778076_SET_C_HEADER \
    BOOSTMROS_PP_CAT(BOOSTMROS_PP_CAT(set,BOOSTMROS_MPL_LIMIT_SET_SIZE),_c)##.hpp \
    /**/
#endif

#   include BOOSTMROS_PP_STRINGIZE(mros/boost/mpl/set/AUX778076_SET_C_HEADER)
#   undef AUX778076_SET_C_HEADER
#   include <climits>
#endif

#include <mros/boost/mpl/aux_/config/use_preprocessed.hpp>

#if !defined(BOOSTMROS_MPL_CFG_NO_PREPROCESSED_HEADERS) \
    && !defined(BOOSTMROS_MPL_PREPROCESSING_MODE)

#   define BOOSTMROS_MPL_PREPROCESSED_HEADER set_c.hpp
#   include <mros/boost/mpl/aux_/include_preprocessed.hpp>

#else

#   include <mros/boost/mpl/limits/set.hpp>

#   define AUX778076_SEQUENCE_NAME set_c
#   define AUX778076_SEQUENCE_LIMIT BOOSTMROS_MPL_LIMIT_SET_SIZE
#   define AUX778076_SEQUENCE_NAME_N(n) BOOSTMROS_PP_CAT(BOOSTMROS_PP_CAT(set,n),_c)
#   define AUX778076_SEQUENCE_INTEGRAL_WRAPPER
#   include <mros/boost/mpl/aux_/sequence_wrapper.hpp>

#endif // BOOSTMROS_MPL_CFG_NO_PREPROCESSED_HEADERS
#endif // BOOSTMROS_MPL_SET_C_HPP_INCLUDED
