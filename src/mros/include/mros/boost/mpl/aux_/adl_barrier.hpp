
#ifndef BOOSTMROS_MPL_AUX_ADL_BARRIER_HPP_INCLUDED
#define BOOSTMROS_MPL_AUX_ADL_BARRIER_HPP_INCLUDED

// Copyright Aleksey Gurtovoy 2002-2004
//
// Distributed under the Boost Software License, Version 1.0. 
// (See accompanying file LICENSE_1_0.txt or copy at 
// http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/mpl for documentation.

// $Id$
// $Date$
// $Revision$

#include <mros/boost/mpl/aux_/config/adl.hpp>
#include <mros/boost/mpl/aux_/config/gcc.hpp>
#include <mros/boost/mpl/aux_/config/workaround.hpp>

#if !defined(BOOSTMROS_MPL_CFG_NO_ADL_BARRIER_NAMESPACE)

#   define BOOSTMROS_MPL_AUX_ADL_BARRIER_NAMESPACE mpl_
#   define BOOSTMROS_MPL_AUX_ADL_BARRIER_NAMESPACE_OPEN namespace mpl_ {
#   define BOOSTMROS_MPL_AUX_ADL_BARRIER_NAMESPACE_CLOSE }
#   define BOOSTMROS_MPL_AUX_ADL_BARRIER_DECL(type) \
    namespace mrosboost { namespace mpl { \
    using ::BOOSTMROS_MPL_AUX_ADL_BARRIER_NAMESPACE::type; \
    } } \
/**/

#if !defined(BOOSTMROS_MPL_PREPROCESSING_MODE)
namespace BOOSTMROS_MPL_AUX_ADL_BARRIER_NAMESPACE { namespace aux {} }
namespace mrosboost { namespace mpl { using namespace BOOSTMROS_MPL_AUX_ADL_BARRIER_NAMESPACE; 
namespace aux { using namespace BOOSTMROS_MPL_AUX_ADL_BARRIER_NAMESPACE::aux; }
}}
#endif

#else // BOOSTMROS_MPL_CFG_NO_ADL_BARRIER_NAMESPACE

#   define BOOSTMROS_MPL_AUX_ADL_BARRIER_NAMESPACE mrosboost::mpl
#   define BOOSTMROS_MPL_AUX_ADL_BARRIER_NAMESPACE_OPEN namespace mrosboost { namespace mpl {
#   define BOOSTMROS_MPL_AUX_ADL_BARRIER_NAMESPACE_CLOSE }}
#   define BOOSTMROS_MPL_AUX_ADL_BARRIER_DECL(type) /**/

#endif

#endif // BOOSTMROS_MPL_AUX_ADL_BARRIER_HPP_INCLUDED
