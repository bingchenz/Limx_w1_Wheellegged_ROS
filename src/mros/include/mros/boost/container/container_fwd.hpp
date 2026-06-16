//////////////////////////////////////////////////////////////////////////////
//
// (C) Copyright Ion Gaztanaga 2005-2014. Distributed under the Boost
// Software License, Version 1.0. (See accompanying file
// LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/container for documentation.
//
//////////////////////////////////////////////////////////////////////////////

#ifndef BOOSTMROS_CONTAINER_CONTAINER_FWD_HPP
#define BOOSTMROS_CONTAINER_CONTAINER_FWD_HPP

#ifndef BOOSTMROS_CONFIG_HPP
#  include <mros/boost/config.hpp>
#endif

#if defined(BOOSTMROS_HAS_PRAGMA_ONCE)
#  pragma once
#endif

//! \file
//! This header file forward declares the following containers:
//!   - mrosboost::container::vector
//!   - mrosboost::container::stable_vector
//!   - mrosboost::container::static_vector
//!   - mrosboost::container::small_vector_base
//!   - mrosboost::container::small_vector
//!   - mrosboost::container::slist
//!   - mrosboost::container::list
//!   - mrosboost::container::set
//!   - mrosboost::container::multiset
//!   - mrosboost::container::map
//!   - mrosboost::container::multimap
//!   - mrosboost::container::flat_set
//!   - mrosboost::container::flat_multiset
//!   - mrosboost::container::flat_map
//!   - mrosboost::container::flat_multimap
//!   - mrosboost::container::basic_string
//!   - mrosboost::container::string
//!   - mrosboost::container::wstring
//!
//! Forward declares the following allocators:
//!   - mrosboost::container::allocator
//!   - mrosboost::container::node_allocator
//!   - mrosboost::container::adaptive_pool
//!
//! Forward declares the following polymorphic resource classes:
//!   - mrosboost::container::pmr::memory_resource
//!   - mrosboost::container::pmr::polymorphic_allocator
//!   - mrosboost::container::pmr::monotonic_buffer_resource
//!   - mrosboost::container::pmr::pool_options
//!   - mrosboost::container::pmr::unsynchronized_pool_resource
//!   - mrosboost::container::pmr::synchronized_pool_resource
//!
//! And finally it defines the following types

#ifndef BOOSTMROS_CONTAINER_DOXYGEN_INVOKED

//Std forward declarations
#ifndef BOOSTMROS_CONTAINER_DETAIL_STD_FWD_HPP
   #include <mros/boost/container/detail/std_fwd.hpp>
#endif

namespace mrosboost{
namespace intrusive{
namespace detail{
   //Create namespace to avoid compilation errors
}}}

namespace mrosboost{ namespace container{ namespace dtl{
   namespace bi = mrosboost::intrusive;
   namespace bid = mrosboost::intrusive::detail;
}}}

namespace mrosboost{ namespace container{ namespace pmr{
   namespace bi = mrosboost::intrusive;
   namespace bid = mrosboost::intrusive::detail;
}}}

#include <cstddef>

#endif   //#ifndef BOOSTMROS_CONTAINER_DOXYGEN_INVOKED

//////////////////////////////////////////////////////////////////////////////
//                             Containers
//////////////////////////////////////////////////////////////////////////////

namespace mrosboost {
namespace container {

#ifndef BOOSTMROS_CONTAINER_DOXYGEN_INVOKED

template<class T1, class T2>
struct pair;

template<class T>
class new_allocator;

template <class T
         ,class Allocator = void
         ,class Options   = void>
class vector;

template <class T
         ,class Allocator = void >
class stable_vector;

template < class T
         , std::size_t Capacity
         , class Options = void>
class static_vector;

template < class T
         , class Allocator = void
         , class Options   = void >
class small_vector_base;

template < class T
         , std::size_t N
         , class Allocator = void
         , class Options   = void  >
class small_vector;

template <class T
         ,class Allocator = void
         ,class Options   = void>
class deque;

template <class T
         ,class Allocator = void >
class list;

template <class T
         ,class Allocator = void >
class slist;

template <class Key
         ,class Compare  = std::less<Key>
         ,class Allocator = void
         ,class Options = void>
class set;

template <class Key
         ,class Compare  = std::less<Key>
         ,class Allocator = void
         ,class Options = void >
class multiset;

template <class Key
         ,class T
         ,class Compare  = std::less<Key>
         ,class Allocator = void
         ,class Options = void >
class map;

template <class Key
         ,class T
         ,class Compare  = std::less<Key>
         ,class Allocator = void
         ,class Options = void >
class multimap;

template <class Key
         ,class Compare  = std::less<Key>
         ,class Allocator = void >
class flat_set;

template <class Key
         ,class Compare  = std::less<Key>
         ,class Allocator = void >
class flat_multiset;

template <class Key
         ,class T
         ,class Compare  = std::less<Key>
         ,class Allocator = void >
class flat_map;

template <class Key
         ,class T
         ,class Compare  = std::less<Key>
         ,class Allocator = void >
class flat_multimap;

template <class CharT
         ,class Traits = std::char_traits<CharT>
         ,class Allocator  = void >
class basic_string;

typedef basic_string <char>   string;
typedef basic_string<wchar_t> wstring;

static const std::size_t ADP_nodes_per_block    = 256u;
static const std::size_t ADP_max_free_blocks    = 2u;
static const std::size_t ADP_overhead_percent   = 1u;
static const std::size_t ADP_only_alignment     = 0u;

template < class T
         , std::size_t NodesPerBlock   = ADP_nodes_per_block
         , std::size_t MaxFreeBlocks   = ADP_max_free_blocks
         , std::size_t OverheadPercent = ADP_overhead_percent
         , unsigned Version = 2
         >
class adaptive_pool;

template < class T
         , unsigned Version = 2
         , unsigned int AllocationDisableMask = 0>
class allocator;

static const std::size_t NodeAlloc_nodes_per_block = 256u;

template
   < class T
   , std::size_t NodesPerBlock = NodeAlloc_nodes_per_block
   , std::size_t Version = 2>
class node_allocator;

namespace pmr {

class memory_resource;

template<class T>
class polymorphic_allocator;

class monotonic_buffer_resource;

struct pool_options;

template <class Allocator>
class resource_adaptor_imp;

class unsynchronized_pool_resource;

class synchronized_pool_resource;

}  //namespace pmr {

#endif   //#ifndef BOOSTMROS_CONTAINER_DOXYGEN_INVOKED

//! Type used to tag that the input range is
//! guaranteed to be ordered
struct ordered_range_t
{};

//! Value used to tag that the input range is
//! guaranteed to be ordered
static const ordered_range_t ordered_range = ordered_range_t();

//! Type used to tag that the input range is
//! guaranteed to be ordered and unique
struct ordered_unique_range_t
   : public ordered_range_t
{};

//! Value used to tag that the input range is
//! guaranteed to be ordered and unique
static const ordered_unique_range_t ordered_unique_range = ordered_unique_range_t();

//! Type used to tag that the inserted values
//! should be default initialized
struct default_init_t
{};

//! Value used to tag that the inserted values
//! should be default initialized
static const default_init_t default_init = default_init_t();
#ifndef BOOSTMROS_CONTAINER_DOXYGEN_INVOKED

//! Type used to tag that the inserted values
//! should be value initialized
struct value_init_t
{};

//! Value used to tag that the inserted values
//! should be value initialized
static const value_init_t value_init = value_init_t();

namespace container_detail_really_deep_namespace {

//Otherwise, gcc issues a warning of previously defined
//anonymous_instance and unique_instance
struct dummy
{
   dummy()
   {
      (void)ordered_range;
      (void)ordered_unique_range;
      (void)default_init;
   }
};

}  //detail_really_deep_namespace {


#endif   //#ifndef BOOSTMROS_CONTAINER_DOXYGEN_INVOKED

}}  //namespace mrosboost { namespace container {

#endif //#ifndef BOOSTMROS_CONTAINER_CONTAINER_FWD_HPP
