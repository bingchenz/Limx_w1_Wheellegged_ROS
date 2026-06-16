
#ifndef BOOSTMROS_MPL_AUX_REVERSE_FOLD_IMPL_HPP_INCLUDED
#define BOOSTMROS_MPL_AUX_REVERSE_FOLD_IMPL_HPP_INCLUDED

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
#   include <mros/boost/mpl/next_prior.hpp>
#   include <mros/boost/mpl/deref.hpp>
#   include <mros/boost/mpl/apply.hpp>
#   include <mros/boost/mpl/aux_/config/ctps.hpp>
#   if defined(BOOSTMROS_NO_TEMPLATE_PARTIAL_SPECIALIZATION) \
    || defined(BOOSTMROS_MPL_CFG_NO_NONTYPE_TEMPLATE_PARTIAL_SPEC)
#       include <mros/boost/mpl/if.hpp>
#       include <mros/boost/type_traits/is_same.hpp>
#   endif
#endif

#include <mros/boost/mpl/aux_/config/use_preprocessed.hpp>

#if !defined(BOOSTMROS_MPL_CFG_NO_PREPROCESSED_HEADERS) \
    && !defined(BOOSTMROS_MPL_PREPROCESSING_MODE)

#   define BOOSTMROS_MPL_PREPROCESSED_HEADER reverse_fold_impl.hpp
#   include <mros/boost/mpl/aux_/include_preprocessed.hpp>

#else

#   define AUX778076_FOLD_IMPL_OP(iter) typename deref<iter>::type
#   define AUX778076_FOLD_IMPL_NAME_PREFIX reverse_fold
#   include <mros/boost/mpl/aux_/reverse_fold_impl_body.hpp>

#endif // BOOSTMROS_MPL_CFG_NO_PREPROCESSED_HEADERS
#endif // BOOSTMROS_MPL_AUX_REVERSE_FOLD_IMPL_HPP_INCLUDED
