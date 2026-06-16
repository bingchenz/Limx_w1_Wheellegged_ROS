
#ifndef BOOSTMROS_MPL_AUX_PREPROCESSOR_PARTIAL_SPEC_PARAMS_HPP_INCLUDED
#define BOOSTMROS_MPL_AUX_PREPROCESSOR_PARTIAL_SPEC_PARAMS_HPP_INCLUDED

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

#include <mros/boost/mpl/limits/arity.hpp>
#include <mros/boost/mpl/aux_/preprocessor/params.hpp>
#include <mros/boost/mpl/aux_/preprocessor/enum.hpp>
#include <mros/boost/mpl/aux_/preprocessor/sub.hpp>
#include <mros/boost/preprocessor/comma_if.hpp>

#define BOOSTMROS_MPL_PP_PARTIAL_SPEC_PARAMS(n, param, def) \
BOOSTMROS_MPL_PP_PARAMS(n, param) \
BOOSTMROS_PP_COMMA_IF(BOOSTMROS_MPL_PP_SUB(BOOSTMROS_MPL_LIMIT_METAFUNCTION_ARITY,n)) \
BOOSTMROS_MPL_PP_ENUM( \
      BOOSTMROS_MPL_PP_SUB(BOOSTMROS_MPL_LIMIT_METAFUNCTION_ARITY,n) \
    , def \
    ) \
/**/

#endif // BOOSTMROS_MPL_AUX_PREPROCESSOR_PARTIAL_SPEC_PARAMS_HPP_INCLUDED
