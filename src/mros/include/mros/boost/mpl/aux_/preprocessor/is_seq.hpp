
#ifndef BOOSTMROS_MPL_AUX_PREPROCESSOR_IS_SEQ_HPP_INCLUDED
#define BOOSTMROS_MPL_AUX_PREPROCESSOR_IS_SEQ_HPP_INCLUDED

// Copyright Paul Mensonides 2003
// Copyright Aleksey Gurtovoy 2003-2004
//
// Distributed under the Boost Software License, Version 1.0. 
// (See accompanying file LICENSE_1_0.txt or copy at 
// http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/mpl for documentation.

// $Id$
// $Date$
// $Revision$

#include <mros/boost/preprocessor/seq/size.hpp>
#include <mros/boost/preprocessor/arithmetic/dec.hpp>
#include <mros/boost/preprocessor/punctuation/paren.hpp>
#include <mros/boost/preprocessor/cat.hpp>
#include <mros/boost/preprocessor/config/config.hpp>

// returns 1 if 'seq' is a PP-sequence, 0 otherwise:
//
//   BOOSTMROS_PP_ASSERT( BOOSTMROS_PP_NOT( BOOSTMROS_MPL_PP_IS_SEQ( int ) ) )
//   BOOSTMROS_PP_ASSERT( BOOSTMROS_MPL_PP_IS_SEQ( (int) ) )
//   BOOSTMROS_PP_ASSERT( BOOSTMROS_MPL_PP_IS_SEQ( (1)(2) ) )

#if (BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_BCC()) || defined(_MSC_VER) && defined(__INTEL_COMPILER) && __INTEL_COMPILER == 1010

#   define BOOSTMROS_MPL_PP_IS_SEQ(seq) BOOSTMROS_PP_DEC( BOOSTMROS_PP_SEQ_SIZE( BOOSTMROS_MPL_PP_IS_SEQ_(seq) ) )
#   define BOOSTMROS_MPL_PP_IS_SEQ_(seq) BOOSTMROS_MPL_PP_IS_SEQ_SEQ_( BOOSTMROS_MPL_PP_IS_SEQ_SPLIT_ seq )
#   define BOOSTMROS_MPL_PP_IS_SEQ_SEQ_(x) (x)
#   define BOOSTMROS_MPL_PP_IS_SEQ_SPLIT_(unused) unused)((unused)

#else

#   if BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_MWCC()
#       define BOOSTMROS_MPL_PP_IS_SEQ(seq) BOOSTMROS_MPL_PP_IS_SEQ_MWCC_((seq))
#       define BOOSTMROS_MPL_PP_IS_SEQ_MWCC_(args) BOOSTMROS_MPL_PP_IS_SEQ_ ## args
#   else
#       define BOOSTMROS_MPL_PP_IS_SEQ(seq) BOOSTMROS_MPL_PP_IS_SEQ_(seq)
#   endif

#   define BOOSTMROS_MPL_PP_IS_SEQ_(seq) BOOSTMROS_PP_CAT(BOOSTMROS_MPL_PP_IS_SEQ_, BOOSTMROS_MPL_PP_IS_SEQ_0 seq BOOSTMROS_PP_RPAREN())
#   define BOOSTMROS_MPL_PP_IS_SEQ_0(x) BOOSTMROS_MPL_PP_IS_SEQ_1(x
#   define BOOSTMROS_MPL_PP_IS_SEQ_ALWAYS_0(unused) 0
#   define BOOSTMROS_MPL_PP_IS_SEQ_BOOSTMROS_MPL_PP_IS_SEQ_0 BOOSTMROS_MPL_PP_IS_SEQ_ALWAYS_0(
#   define BOOSTMROS_MPL_PP_IS_SEQ_BOOSTMROS_MPL_PP_IS_SEQ_1(unused) 1

#endif

#endif // BOOSTMROS_MPL_AUX_PREPROCESSOR_IS_SEQ_HPP_INCLUDED
