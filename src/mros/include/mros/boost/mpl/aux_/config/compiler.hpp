
#ifndef BOOSTMROS_MPL_AUX_CONFIG_COMPILER_HPP_INCLUDED
#define BOOSTMROS_MPL_AUX_CONFIG_COMPILER_HPP_INCLUDED

// Copyright Aleksey Gurtovoy 2001-2008
//
// Distributed under the Boost Software License, Version 1.0. 
// (See accompanying file LICENSE_1_0.txt or copy at 
// http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/mpl for documentation.

// $Id$
// $Date$
// $Revision$

#if !defined(BOOSTMROS_MPL_CFG_COMPILER_DIR)

#   include <mros/boost/mpl/aux_/config/dtp.hpp>
#   include <mros/boost/mpl/aux_/config/ttp.hpp>
#   include <mros/boost/mpl/aux_/config/ctps.hpp>
#   include <mros/boost/mpl/aux_/config/msvc.hpp>
#   include <mros/boost/mpl/aux_/config/gcc.hpp>
#   include <mros/boost/mpl/aux_/config/workaround.hpp>

#   if BOOSTMROS_WORKAROUND(BOOSTMROS_MSVC, < 1300)
#       define BOOSTMROS_MPL_CFG_COMPILER_DIR msvc60

#   elif BOOSTMROS_WORKAROUND(BOOSTMROS_MSVC, == 1300)
#       define BOOSTMROS_MPL_CFG_COMPILER_DIR msvc70

#   elif BOOSTMROS_WORKAROUND(BOOSTMROS_MPL_CFG_GCC, BOOSTMROS_TESTED_AT(0x0304))
#       define BOOSTMROS_MPL_CFG_COMPILER_DIR gcc

#   elif BOOSTMROS_WORKAROUND(__BORLANDC__, BOOSTMROS_TESTED_AT(0x610))
#       if !defined(BOOSTMROS_MPL_CFG_NO_DEFAULT_PARAMETERS_IN_NESTED_TEMPLATES)
#           define BOOSTMROS_MPL_CFG_COMPILER_DIR bcc551
#       elif BOOSTMROS_WORKAROUND(__BORLANDC__, >= 0x590)
#           define BOOSTMROS_MPL_CFG_COMPILER_DIR bcc
#       else
#           define BOOSTMROS_MPL_CFG_COMPILER_DIR bcc_pre590
#       endif

#   elif BOOSTMROS_WORKAROUND(__DMC__, BOOSTMROS_TESTED_AT(0x840))
#       define BOOSTMROS_MPL_CFG_COMPILER_DIR dmc

#   elif defined(__MWERKS__)
#       if defined(BOOSTMROS_MPL_CFG_BROKEN_DEFAULT_PARAMETERS_IN_NESTED_TEMPLATES)
#           define BOOSTMROS_MPL_CFG_COMPILER_DIR mwcw
#       else
#           define BOOSTMROS_MPL_CFG_COMPILER_DIR plain
#       endif

#   elif defined(BOOSTMROS_NO_TEMPLATE_PARTIAL_SPECIALIZATION)
#       define BOOSTMROS_MPL_CFG_COMPILER_DIR no_ctps

#   elif defined(BOOSTMROS_MPL_CFG_NO_TEMPLATE_TEMPLATE_PARAMETERS)
#       define BOOSTMROS_MPL_CFG_COMPILER_DIR no_ttp

#   else
#       define BOOSTMROS_MPL_CFG_COMPILER_DIR plain
#   endif

#endif // BOOSTMROS_MPL_CFG_COMPILER_DIR

#endif // BOOSTMROS_MPL_AUX_CONFIG_COMPILER_HPP_INCLUDED
