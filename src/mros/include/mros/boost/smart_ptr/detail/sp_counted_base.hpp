#ifndef BOOSTMROS_SMART_PTR_DETAIL_SP_COUNTED_BASE_HPP_INCLUDED
#define BOOSTMROS_SMART_PTR_DETAIL_SP_COUNTED_BASE_HPP_INCLUDED

// MS compatible compilers support #pragma once

#if defined(_MSC_VER) && (_MSC_VER >= 1020)
# pragma once
#endif

//
//  detail/sp_counted_base.hpp
//
//  Copyright 2005-2013 Peter Dimov
//
// Distributed under the Boost Software License, Version 1.0. (See
// accompanying file LICENSE_1_0.txt or copy at
// http://www.boost.org/LICENSE_1_0.txt)
//

#include <mros/boost/config.hpp>
#include <mros/boost/smart_ptr/detail/sp_has_sync.hpp>

#if !defined( __c2__ ) && defined( __clang__ ) && defined( __has_extension )
# if __has_extension( __c_atomic__ )
#   define BOOSTMROS_SP_HAS_CLANG_C11_ATOMICS
# endif
#endif

#if defined( BOOSTMROS_SP_DISABLE_THREADS )
# include <mros/boost/smart_ptr/detail/sp_counted_base_nt.hpp>

#elif defined( BOOSTMROS_SP_USE_STD_ATOMIC )
# include <mros/boost/smart_ptr/detail/sp_counted_base_std_atomic.hpp>

#elif defined( BOOSTMROS_SP_USE_SPINLOCK )
# include <mros/boost/smart_ptr/detail/sp_counted_base_spin.hpp>

#elif defined( BOOSTMROS_SP_USE_PTHREADS )
# include <mros/boost/smart_ptr/detail/sp_counted_base_pt.hpp>

#elif defined( BOOSTMROS_DISABLE_THREADS ) && !defined( BOOSTMROS_SP_ENABLE_THREADS ) && !defined( BOOSTMROS_DISABLE_WIN32 )
# include <mros/boost/smart_ptr/detail/sp_counted_base_nt.hpp>

#elif defined( BOOSTMROS_SP_HAS_CLANG_C11_ATOMICS )
# include <mros/boost/smart_ptr/detail/sp_counted_base_clang.hpp>

#elif !defined( BOOSTMROS_NO_CXX11_HDR_ATOMIC )
# include <mros/boost/smart_ptr/detail/sp_counted_base_std_atomic.hpp>

#elif defined( __SNC__ )
# include <mros/boost/smart_ptr/detail/sp_counted_base_snc_ps3.hpp>

#elif defined( __GNUC__ ) && ( defined( __i386__ ) || defined( __x86_64__ ) ) && !defined(__PATHSCALE__)
# include <mros/boost/smart_ptr/detail/sp_counted_base_gcc_x86.hpp>

#elif defined(__HP_aCC) && defined(__ia64)
# include <mros/boost/smart_ptr/detail/sp_counted_base_acc_ia64.hpp>

#elif defined( __GNUC__ ) && defined( __ia64__ ) && !defined( __INTEL_COMPILER ) && !defined(__PATHSCALE__)
# include <mros/boost/smart_ptr/detail/sp_counted_base_gcc_ia64.hpp>

#elif defined( __IBMCPP__ ) && defined( __powerpc )
# include <mros/boost/smart_ptr/detail/sp_counted_base_vacpp_ppc.hpp>

#elif defined( __MWERKS__ ) && defined( __POWERPC__ )
# include <mros/boost/smart_ptr/detail/sp_counted_base_cw_ppc.hpp>

#elif defined( __GNUC__ ) && ( defined( __powerpc__ ) || defined( __ppc__ ) || defined( __ppc ) ) && !defined(__PATHSCALE__) && !defined( _AIX )
# include <mros/boost/smart_ptr/detail/sp_counted_base_gcc_ppc.hpp>

#elif defined( __GNUC__ ) && ( defined( __mips__ ) || defined( _mips ) ) && !defined(__PATHSCALE__) && !defined( __mips16 )
# include <mros/boost/smart_ptr/detail/sp_counted_base_gcc_mips.hpp>

#elif defined( BOOSTMROS_SP_HAS_SYNC )
# include <mros/boost/smart_ptr/detail/sp_counted_base_sync.hpp>

#elif defined(__GNUC__) && ( defined( __sparcv9 ) || ( defined( __sparcv8 ) && ( __GNUC__ * 100 + __GNUC_MINOR__ >= 402 ) ) )
# include <mros/boost/smart_ptr/detail/sp_counted_base_gcc_sparc.hpp>

#elif defined( WIN32 ) || defined( _WIN32 ) || defined( __WIN32__ ) || defined(__CYGWIN__)
# include <mros/boost/smart_ptr/detail/sp_counted_base_w32.hpp>

#elif defined( _AIX )
# include <mros/boost/smart_ptr/detail/sp_counted_base_aix.hpp>

#elif !defined( BOOSTMROS_HAS_THREADS )
# include <mros/boost/smart_ptr/detail/sp_counted_base_nt.hpp>

#else
# include <mros/boost/smart_ptr/detail/sp_counted_base_spin.hpp>

#endif

#undef BOOSTMROS_SP_HAS_CLANG_C11_ATOMICS

#endif  // #ifndef BOOSTMROS_SMART_PTR_DETAIL_SP_COUNTED_BASE_HPP_INCLUDED
