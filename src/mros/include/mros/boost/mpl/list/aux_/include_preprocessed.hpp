
// Copyright Aleksey Gurtovoy 2001-2006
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

#include <mros/boost/mpl/aux_/config/workaround.hpp>

#include <mros/boost/preprocessor/cat.hpp>
#include <mros/boost/preprocessor/stringize.hpp>

#   define AUX778076_HEADER \
    aux_/preprocessed/plain/BOOSTMROS_MPL_PREPROCESSED_HEADER \
/**/

#if BOOSTMROS_WORKAROUND(__IBMCPP__, BOOSTMROS_TESTED_AT(700))
#   define AUX778076_INCLUDE_STRING BOOSTMROS_PP_STRINGIZE(mros/boost/mpl/list/AUX778076_HEADER)
#   include AUX778076_INCLUDE_STRING
#   undef AUX778076_INCLUDE_STRING
#else
#   include BOOSTMROS_PP_STRINGIZE(mros/boost/mpl/list/AUX778076_HEADER)
#endif

#   undef AUX778076_HEADER

#undef BOOSTMROS_MPL_PREPROCESSED_HEADER
