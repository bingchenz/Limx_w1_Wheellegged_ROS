
#ifndef BOOSTMROS_MPL_AUX_NTTP_DECL_HPP_INCLUDED
#define BOOSTMROS_MPL_AUX_NTTP_DECL_HPP_INCLUDED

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

#include <mros/boost/mpl/aux_/config/nttp.hpp>

#if defined(BOOSTMROS_MPL_CFG_NTTP_BUG)

typedef bool        _mpl_nttp_bool;
typedef int         _mpl_nttp_int;
typedef unsigned    _mpl_nttp_unsigned;
typedef long        _mpl_nttp_long;

#   include <mros/boost/preprocessor/cat.hpp>
#   define BOOSTMROS_MPL_AUX_NTTP_DECL(T, x) BOOSTMROS_PP_CAT(_mpl_nttp_,T) x /**/

#else

#   define BOOSTMROS_MPL_AUX_NTTP_DECL(T, x) T x /**/

#endif

#endif // BOOSTMROS_MPL_AUX_NTTP_DECL_HPP_INCLUDED
