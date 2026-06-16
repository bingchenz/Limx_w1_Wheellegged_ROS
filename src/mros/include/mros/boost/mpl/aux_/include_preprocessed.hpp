
// NO INCLUDE GUARDS, THE HEADER IS INTENDED FOR MULTIPLE INCLUSION

// Copyright Aleksey Gurtovoy 2000-2006
//
// Distributed under the Boost Software License, Version 1.0. 
// (See accompanying file LICENSE_1_0.txt or copy at 
// http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/mpl for documentation.

// $Id$
// $Date$
// $Revision$

#include <mros/boost/mpl/aux_/config/compiler.hpp>
#include <mros/boost/mpl/aux_/config/preprocessor.hpp>
#include <mros/boost/mpl/aux_/config/workaround.hpp>
#include <mros/boost/preprocessor/cat.hpp>
#include <mros/boost/preprocessor/stringize.hpp>

#if !defined(BOOSTMROS_NEEDS_TOKEN_PASTING_OP_FOR_TOKENS_JUXTAPOSING)
#   define AUX778076_PREPROCESSED_HEADER \
    BOOSTMROS_MPL_CFG_COMPILER_DIR/BOOSTMROS_MPL_PREPROCESSED_HEADER \
/**/
#else
#   define AUX778076_PREPROCESSED_HEADER \
    BOOSTMROS_PP_CAT(BOOSTMROS_MPL_CFG_COMPILER_DIR,/)##BOOSTMROS_MPL_PREPROCESSED_HEADER \
/**/
#endif

#if BOOSTMROS_WORKAROUND(__IBMCPP__, BOOSTMROS_TESTED_AT(700))
#   define AUX778076_INCLUDE_STRING BOOSTMROS_PP_STRINGIZE(mros/boost/mpl/aux_/preprocessed/AUX778076_PREPROCESSED_HEADER)
#   include AUX778076_INCLUDE_STRING
#   undef AUX778076_INCLUDE_STRING
#else
#   include BOOSTMROS_PP_STRINGIZE(mros/boost/mpl/aux_/preprocessed/AUX778076_PREPROCESSED_HEADER)
#endif

#   undef AUX778076_PREPROCESSED_HEADER

#undef BOOSTMROS_MPL_PREPROCESSED_HEADER
