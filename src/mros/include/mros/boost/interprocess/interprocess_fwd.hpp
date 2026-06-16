//////////////////////////////////////////////////////////////////////////////
//
// (C) Copyright Ion Gaztanaga 2005-2012. Distributed under the Boost
// Software License, Version 1.0. (See accompanying file
// LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/interprocess for documentation.
//
//////////////////////////////////////////////////////////////////////////////

#ifndef BOOSTMROS_INTERPROCESS_FWD_HPP
#define BOOSTMROS_INTERPROCESS_FWD_HPP

#ifndef BOOSTMROS_CONFIG_HPP
#  include <mros/boost/config.hpp>
#endif
#ifndef BOOSTMROS_CSTDINT_HPP
#  include <mros/boost/cstdint.hpp>
#endif
#
#if defined(BOOSTMROS_HAS_PRAGMA_ONCE)
#  pragma once
#endif

#include <mros/boost/interprocess/detail/std_fwd.hpp>

//! \file
//! This header file forward declares the basic interprocess types:
//!   - mrosboost::interprocess::offset_ptr;
//!   - mrosboost::interprocess::permissions;
//!   - mrosboost::interprocess::mapped_region;
//!   - mrosboost::interprocess::file_mapping;
//!   - mrosboost::interprocess::shared_memory_object;
//!   - mrosboost::interprocess::windows_shared_memory;
//!   - mrosboost::interprocess::xsi_shared_memory;
//!
//! The following synchronization mechanisms and locks:
//!   - mrosboost::interprocess::null_mutex;
//!   - mrosboost::interprocess::interprocess_mutex;
//!   - mrosboost::interprocess::interprocess_recursive_mutex;
//!   - mrosboost::interprocess::interprocess_semaphore;
//!   - mrosboost::interprocess::named_mutex;
//!   - mrosboost::interprocess::named_recursive_mutex;
//!   - mrosboost::interprocess::named_semaphore;
//!   - mrosboost::interprocess::interprocess_sharable_mutex;
//!   - mrosboost::interprocess::interprocess_condition;
//!   - mrosboost::interprocess::scoped_lock;
//!   - mrosboost::interprocess::sharable_lock;
//!   - mrosboost::interprocess::upgradable_lock;
//!
//! The following mutex families:
//!   - mrosboost::interprocess::mutex_family;
//!   - mrosboost::interprocess::null_mutex_family;
//!
//! The following allocators:
//!   - mrosboost::interprocess::allocator;
//!   - mrosboost::interprocess::node_allocator;
//!   - mrosboost::interprocess::private_node_allocator;
//!   - mrosboost::interprocess::cached_node_allocator;
//!   - mrosboost::interprocess::adaptive_pool;
//!   - mrosboost::interprocess::private_adaptive_pool;
//!   - mrosboost::interprocess::cached_adaptive_pool;
//!
//! The following allocation algorithms:
//!   - mrosboost::interprocess::simple_seq_fit;
//!   - mrosboost::interprocess::rbtree_best_fit;
//!
//! The following index types:
//!   - mrosboost::interprocess::flat_map_index;
//!   - mrosboost::interprocess::iset_index;
//!   - mrosboost::interprocess::iunordered_set_index;
//!   - mrosboost::interprocess::map_index;
//!   - mrosboost::interprocess::null_index;
//!   - mrosboost::interprocess::unordered_map_index;
//!
//! The following managed memory types:
//!   - mrosboost::interprocess::segment_manager;
//!   - mrosboost::interprocess::basic_managed_external_buffer
//!   - mrosboost::interprocess::managed_external_buffer
//!   - mrosboost::interprocess::wmanaged_external_buffer
//!   - mrosboost::interprocess::basic_managed_shared_memory
//!   - mrosboost::interprocess::managed_shared_memory
//!   - mrosboost::interprocess::wmanaged_shared_memory
//!   - mrosboost::interprocess::basic_managed_windows_shared_memory
//!   - mrosboost::interprocess::managed_windows_shared_memory
//!   - mrosboost::interprocess::wmanaged_windows_shared_memory
//!   - mrosboost::interprocess::basic_managed_xsi_shared_memory
//!   - mrosboost::interprocess::managed_xsi_shared_memory
//!   - mrosboost::interprocess::wmanaged_xsi_shared_memory
//!   - mrosboost::interprocess::fixed_managed_shared_memory
//!   - mrosboost::interprocess::wfixed_managed_shared_memory
//!   - mrosboost::interprocess::basic_managed_heap_memory
//!   - mrosboost::interprocess::managed_heap_memory
//!   - mrosboost::interprocess::wmanaged_heap_memory
//!   - mrosboost::interprocess::basic_managed_mapped_file
//!   - mrosboost::interprocess::managed_mapped_file
//!   - mrosboost::interprocess::wmanaged_mapped_file
//!
//! The following exception types:
//!   - mrosboost::interprocess::interprocess_exception
//!   - mrosboost::interprocess::lock_exception
//!   - mrosboost::interprocess::bad_alloc
//!
//! The following stream types:
//!   - mrosboost::interprocess::basic_bufferbuf
//!   - mrosboost::interprocess::basic_ibufferstream
//!   - mrosboost::interprocess::basic_obufferstream
//!   - mrosboost::interprocess::basic_bufferstream
//!   - mrosboost::interprocess::basic_vectorbuf
//!   - mrosboost::interprocess::basic_ivectorstream
//!   - mrosboost::interprocess::basic_ovectorstream
//!   - mrosboost::interprocess::basic_vectorstream
//!
//! The following smart pointer types:
//!   - mrosboost::interprocess::scoped_ptr
//!   - mrosboost::interprocess::intrusive_ptr
//!   - mrosboost::interprocess::shared_ptr
//!   - mrosboost::interprocess::weak_ptr
//!
//! The following interprocess communication types:
//!   - mrosboost::interprocess::message_queue_t;
//!   - mrosboost::interprocess::message_queue;

#include <mros/boost/interprocess/detail/config_begin.hpp>
#include <mros/boost/interprocess/detail/workaround.hpp>

#if !defined(BOOSTMROS_INTERPROCESS_DOXYGEN_INVOKED)

#include <cstddef>

//////////////////////////////////////////////////////////////////////////////
//                        Standard predeclarations
//////////////////////////////////////////////////////////////////////////////

namespace mrosboost{  namespace intrusive{ }  }
namespace mrosboost{  namespace interprocess{ namespace bi = mrosboost::intrusive; }  }

namespace mrosboost { namespace interprocess {

//////////////////////////////////////////////////////////////////////////////
//                            permissions
//////////////////////////////////////////////////////////////////////////////

class permissions;

//////////////////////////////////////////////////////////////////////////////
//                            shared_memory
//////////////////////////////////////////////////////////////////////////////

class shared_memory_object;

#if defined (BOOSTMROS_INTERPROCESS_WINDOWS)
class windows_shared_memory;
#endif   //#if defined (BOOSTMROS_INTERPROCESS_WINDOWS)

#if defined(BOOSTMROS_INTERPROCESS_XSI_SHARED_MEMORY_OBJECTS)
class xsi_shared_memory;
#endif   //#if defined (BOOSTMROS_INTERPROCESS_WINDOWS)

//////////////////////////////////////////////////////////////////////////////
//              file mapping / mapped region
//////////////////////////////////////////////////////////////////////////////

class file_mapping;
class mapped_region;

//////////////////////////////////////////////////////////////////////////////
//                               Mutexes
//////////////////////////////////////////////////////////////////////////////

class null_mutex;

class interprocess_mutex;
class interprocess_recursive_mutex;

class named_mutex;
class named_recursive_mutex;

class interprocess_semaphore;
class named_semaphore;

//////////////////////////////////////////////////////////////////////////////
//                         Mutex families
//////////////////////////////////////////////////////////////////////////////

struct mutex_family;
struct null_mutex_family;

//////////////////////////////////////////////////////////////////////////////
//                   Other synchronization classes
//////////////////////////////////////////////////////////////////////////////

class interprocess_sharable_mutex;
class interprocess_condition;

//////////////////////////////////////////////////////////////////////////////
//                              Locks
//////////////////////////////////////////////////////////////////////////////

template <class Mutex>
class scoped_lock;

template <class SharableMutex>
class sharable_lock;

template <class UpgradableMutex>
class upgradable_lock;

//////////////////////////////////////////////////////////////////////////////
//                      STL compatible allocators
//////////////////////////////////////////////////////////////////////////////

template<class T, class SegmentManager>
class allocator;

template<class T, class SegmentManager, std::size_t NodesPerBlock = 64>
class node_allocator;

template<class T, class SegmentManager, std::size_t NodesPerBlock = 64>
class private_node_allocator;

template<class T, class SegmentManager, std::size_t NodesPerBlock = 64>
class cached_node_allocator;

template< class T, class SegmentManager, std::size_t NodesPerBlock = 64
        , std::size_t MaxFreeBlocks = 2, unsigned char OverheadPercent = 5 >
class adaptive_pool;

template< class T, class SegmentManager, std::size_t NodesPerBlock = 64
        , std::size_t MaxFreeBlocks = 2, unsigned char OverheadPercent = 5 >
class private_adaptive_pool;

template< class T, class SegmentManager, std::size_t NodesPerBlock = 64
        , std::size_t MaxFreeBlocks = 2, unsigned char OverheadPercent = 5 >
class cached_adaptive_pool;


//////////////////////////////////////////////////////////////////////////////
//                            offset_ptr
//////////////////////////////////////////////////////////////////////////////

static const std::size_t offset_type_alignment = 0;

#if !defined(BOOSTMROS_INTERPROCESS_DOXYGEN_INVOKED)
#  ifdef BOOSTMROS_HAS_INTPTR_T
      using ::mrosboost::uintptr_t;
#  else
      typedef std::size_t uintptr_t;
#  endif
#endif

template < class T, class DifferenceType = std::ptrdiff_t
         , class OffsetType = uintptr_t, std::size_t Alignment = offset_type_alignment>
class offset_ptr;

//////////////////////////////////////////////////////////////////////////////
//                    Memory allocation algorithms
//////////////////////////////////////////////////////////////////////////////

//Single segment memory allocation algorithms
template<class MutexFamily, class VoidMutex = offset_ptr<void> >
class simple_seq_fit;

template<class MutexFamily, class VoidMutex = offset_ptr<void>, std::size_t MemAlignment = 0>
class rbtree_best_fit;

//////////////////////////////////////////////////////////////////////////////
//                         Index Types
//////////////////////////////////////////////////////////////////////////////

template<class IndexConfig> class flat_map_index;
template<class IndexConfig> class iset_index;
template<class IndexConfig> class iunordered_set_index;
template<class IndexConfig> class map_index;
template<class IndexConfig> class null_index;
template<class IndexConfig> class unordered_map_index;

//////////////////////////////////////////////////////////////////////////////
//                         Segment manager
//////////////////////////////////////////////////////////////////////////////

template <class CharType
         ,class MemoryAlgorithm
         ,template<class IndexConfig> class IndexType>
class segment_manager;

//////////////////////////////////////////////////////////////////////////////
//                  External buffer managed memory classes
//////////////////////////////////////////////////////////////////////////////

template <class CharType
         ,class MemoryAlgorithm
         ,template<class IndexConfig> class IndexType>
class basic_managed_external_buffer;

typedef basic_managed_external_buffer
   <char
   ,rbtree_best_fit<null_mutex_family>
   ,iset_index>
managed_external_buffer;

typedef basic_managed_external_buffer
   <wchar_t
   ,rbtree_best_fit<null_mutex_family>
   ,iset_index>
wmanaged_external_buffer;

//////////////////////////////////////////////////////////////////////////////
//                      managed memory classes
//////////////////////////////////////////////////////////////////////////////

template <class CharType
         ,class MemoryAlgorithm
         ,template<class IndexConfig> class IndexType>
class basic_managed_shared_memory;

typedef basic_managed_shared_memory
   <char
   ,rbtree_best_fit<mutex_family>
   ,iset_index>
managed_shared_memory;

typedef basic_managed_shared_memory
   <wchar_t
   ,rbtree_best_fit<mutex_family>
   ,iset_index>
wmanaged_shared_memory;


//////////////////////////////////////////////////////////////////////////////
//                      Windows shared memory managed memory classes
//////////////////////////////////////////////////////////////////////////////

#if defined (BOOSTMROS_INTERPROCESS_WINDOWS)

template <class CharType
         ,class MemoryAlgorithm
         ,template<class IndexConfig> class IndexType>
class basic_managed_windows_shared_memory;

typedef basic_managed_windows_shared_memory
   <char
   ,rbtree_best_fit<mutex_family>
   ,iset_index>
managed_windows_shared_memory;

typedef basic_managed_windows_shared_memory
   <wchar_t
   ,rbtree_best_fit<mutex_family>
   ,iset_index>
wmanaged_windows_shared_memory;

#endif   //#if defined (BOOSTMROS_INTERPROCESS_WINDOWS)

#if defined(BOOSTMROS_INTERPROCESS_XSI_SHARED_MEMORY_OBJECTS)

template <class CharType
         ,class MemoryAlgorithm
         ,template<class IndexConfig> class IndexType>
class basic_managed_xsi_shared_memory;

typedef basic_managed_xsi_shared_memory
   <char
   ,rbtree_best_fit<mutex_family>
   ,iset_index>
managed_xsi_shared_memory;

typedef basic_managed_xsi_shared_memory
   <wchar_t
   ,rbtree_best_fit<mutex_family>
   ,iset_index>
wmanaged_xsi_shared_memory;

#endif //#if defined(BOOSTMROS_INTERPROCESS_XSI_SHARED_MEMORY_OBJECTS)

//////////////////////////////////////////////////////////////////////////////
//                      Fixed address shared memory
//////////////////////////////////////////////////////////////////////////////

typedef basic_managed_shared_memory
   <char
   ,rbtree_best_fit<mutex_family, void*>
   ,iset_index>
fixed_managed_shared_memory;

typedef basic_managed_shared_memory
   <wchar_t
   ,rbtree_best_fit<mutex_family, void*>
   ,iset_index>
wfixed_managed_shared_memory;

//////////////////////////////////////////////////////////////////////////////
//                      Heap memory managed memory classes
//////////////////////////////////////////////////////////////////////////////

template
   <class CharType
   ,class MemoryAlgorithm
   ,template<class IndexConfig> class IndexType>
class basic_managed_heap_memory;

typedef basic_managed_heap_memory
   <char
   ,rbtree_best_fit<null_mutex_family>
   ,iset_index>
managed_heap_memory;

typedef basic_managed_heap_memory
   <wchar_t
   ,rbtree_best_fit<null_mutex_family>
   ,iset_index>
wmanaged_heap_memory;

//////////////////////////////////////////////////////////////////////////////
//                         Mapped file managed memory classes
//////////////////////////////////////////////////////////////////////////////

template
   <class CharType
   ,class MemoryAlgorithm
   ,template<class IndexConfig> class IndexType>
class basic_managed_mapped_file;

typedef basic_managed_mapped_file
   <char
   ,rbtree_best_fit<mutex_family>
   ,iset_index>
managed_mapped_file;

typedef basic_managed_mapped_file
   <wchar_t
   ,rbtree_best_fit<mutex_family>
   ,iset_index>
wmanaged_mapped_file;

//////////////////////////////////////////////////////////////////////////////
//                            Exceptions
//////////////////////////////////////////////////////////////////////////////

class interprocess_exception;
class lock_exception;
class bad_alloc;

//////////////////////////////////////////////////////////////////////////////
//                            Bufferstream
//////////////////////////////////////////////////////////////////////////////

//bufferstream
template <class CharT
         ,class CharTraits = std::char_traits<CharT> >
class basic_bufferbuf;

template <class CharT
         ,class CharTraits = std::char_traits<CharT> >
class basic_ibufferstream;

template <class CharT
         ,class CharTraits = std::char_traits<CharT> >
class basic_obufferstream;

template <class CharT
         ,class CharTraits = std::char_traits<CharT> >
class basic_bufferstream;

//////////////////////////////////////////////////////////////////////////////
//                            Vectorstream
//////////////////////////////////////////////////////////////////////////////

template <class CharVector
         ,class CharTraits = std::char_traits<typename CharVector::value_type> >
class basic_vectorbuf;

template <class CharVector
         ,class CharTraits = std::char_traits<typename CharVector::value_type> >
class basic_ivectorstream;

template <class CharVector
         ,class CharTraits = std::char_traits<typename CharVector::value_type> >
class basic_ovectorstream;

template <class CharVector
         ,class CharTraits = std::char_traits<typename CharVector::value_type> >
class basic_vectorstream;

//////////////////////////////////////////////////////////////////////////////
//                             Smart pointers
//////////////////////////////////////////////////////////////////////////////

template<class T, class Deleter>
class scoped_ptr;

template<class T, class VoidPointer>
class intrusive_ptr;

template<class T, class VoidAllocator, class Deleter>
class shared_ptr;

template<class T, class VoidAllocator, class Deleter>
class weak_ptr;

//////////////////////////////////////////////////////////////////////////////
//                                  IPC
//////////////////////////////////////////////////////////////////////////////

template<class VoidPointer>
class message_queue_t;

typedef message_queue_t<offset_ptr<void> > message_queue;

}}  //namespace mrosboost { namespace interprocess {

#endif   //#if !defined(BOOSTMROS_INTERPROCESS_DOXYGEN_INVOKED)

#include <mros/boost/interprocess/detail/config_end.hpp>

#endif //#ifndef BOOSTMROS_INTERPROCESS_FWD_HPP
