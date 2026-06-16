//////////////////////////////////////////////////////////////////////////////
//
// (C) Copyright Ion Gaztanaga 2008-2012. Distributed under the Boost
// Software License, Version 1.0. (See accompanying file
// LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/interprocess for documentation.
//
//////////////////////////////////////////////////////////////////////////////

#ifndef BOOSTMROS_INTERPROCESS_DETAIL_VARIADIC_TEMPLATES_TOOLS_HPP
#define BOOSTMROS_INTERPROCESS_DETAIL_VARIADIC_TEMPLATES_TOOLS_HPP

#ifndef BOOSTMROS_CONFIG_HPP
#  include <mros/boost/config.hpp>
#endif
#
#if defined(BOOSTMROS_HAS_PRAGMA_ONCE)
#  pragma once
#endif

#include <mros/boost/container/detail/variadic_templates_tools.hpp>

namespace mrosboost {
namespace interprocess {
namespace ipcdetail {

using mrosboost::container::dtl::tuple;
using mrosboost::container::dtl::build_number_seq;
using mrosboost::container::dtl::index_tuple;
using mrosboost::container::dtl::get;

}}}   //namespace mrosboost { namespace interprocess { namespace ipcdetail {

#endif   //#ifndef BOOSTMROS_INTERPROCESS_DETAIL_VARIADIC_TEMPLATES_TOOLS_HPP
