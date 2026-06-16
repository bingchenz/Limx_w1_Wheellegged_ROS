
#ifndef BOOSTMROS_MPL_VECTOR_VECTOR30_C_HPP_INCLUDED
#define BOOSTMROS_MPL_VECTOR_VECTOR30_C_HPP_INCLUDED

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
#   include <mros/boost/mpl/vector/vector20_c.hpp>
#   include <mros/boost/mpl/vector/vector30.hpp>
#endif

#include <mros/boost/mpl/aux_/config/use_preprocessed.hpp>

#if !defined(BOOSTMROS_MPL_CFG_NO_PREPROCESSED_HEADERS) \
 && !defined(BOOSTMROS_MPL_PREPROCESSING_MODE)

#   define BOOSTMROS_MPL_PREPROCESSED_HEADER vector30_c.hpp
#   include <mros/boost/mpl/vector/aux_/include_preprocessed.hpp>

#else

#   include <mros/boost/mpl/aux_/config/typeof.hpp>
#   include <mros/boost/mpl/aux_/config/ctps.hpp>
#   include <mros/boost/preprocessor/iterate.hpp>
#   include <mros/boost/config.hpp>

namespace mrosboost { namespace mpl {

#   define BOOSTMROS_PP_ITERATION_PARAMS_1 \
    (3,(21, 30, <mros/boost/mpl/vector/aux_/numbered_c.hpp>))
#   include BOOSTMROS_PP_ITERATE()

}}

#endif // BOOSTMROS_MPL_CFG_USE_PREPROCESSED_HEADERS

#endif // BOOSTMROS_MPL_VECTOR_VECTOR30_C_HPP_INCLUDED
