//
//  boost/assert.hpp - BOOSTMROS_ASSERT(expr)
//                     BOOSTMROS_ASSERT_MSG(expr, msg)
//                     BOOSTMROS_VERIFY(expr)
//                     BOOSTMROS_VERIFY_MSG(expr, msg)
//                     BOOSTMROS_ASSERT_IS_VOID
//
//  Copyright (c) 2001, 2002 Peter Dimov and Multi Media Ltd.
//  Copyright (c) 2007, 2014 Peter Dimov
//  Copyright (c) Beman Dawes 2011
//  Copyright (c) 2015 Ion Gaztanaga
//
//  Distributed under the Boost Software License, Version 1.0.
//  See accompanying file LICENSE_1_0.txt or copy at
//  http://www.boost.org/LICENSE_1_0.txt
//
//  Note: There are no include guards. This is intentional.
//
//  See http://www.boost.org/libs/assert/assert.html for documentation.
//

//
// Stop inspect complaining about use of 'assert':
//
// boostinspect:naassert_macro
//

//
// BOOSTMROS_ASSERT, BOOSTMROS_ASSERT_MSG, BOOSTMROS_ASSERT_IS_VOID
//

#undef BOOSTMROS_ASSERT
#undef BOOSTMROS_ASSERT_MSG
#undef BOOSTMROS_ASSERT_IS_VOID

#if defined(BOOSTMROS_DISABLE_ASSERTS) || ( defined(BOOSTMROS_ENABLE_ASSERT_DEBUG_HANDLER) && defined(NDEBUG) )

# define BOOSTMROS_ASSERT(expr) ((void)0)
# define BOOSTMROS_ASSERT_MSG(expr, msg) ((void)0)
# define BOOSTMROS_ASSERT_IS_VOID

#elif defined(BOOSTMROS_ENABLE_ASSERT_HANDLER) || ( defined(BOOSTMROS_ENABLE_ASSERT_DEBUG_HANDLER) && !defined(NDEBUG) )

#include <mros/boost/config.hpp> // for BOOSTMROS_LIKELY
#include <mros/boost/current_function.hpp>

namespace mrosboost
{
    void assertion_failed(char const * expr, char const * function, char const * file, long line); // user defined
    void assertion_failed_msg(char const * expr, char const * msg, char const * function, char const * file, long line); // user defined
} // namespace mrosboost

#define BOOSTMROS_ASSERT(expr) (BOOSTMROS_LIKELY(!!(expr))? ((void)0): ::mrosboost::assertion_failed(#expr, BOOSTMROS_CURRENT_FUNCTION, __FILE__, __LINE__))
#define BOOSTMROS_ASSERT_MSG(expr, msg) (BOOSTMROS_LIKELY(!!(expr))? ((void)0): ::mrosboost::assertion_failed_msg(#expr, msg, BOOSTMROS_CURRENT_FUNCTION, __FILE__, __LINE__))

#else

# include <assert.h> // .h to support old libraries w/o <cassert> - effect is the same

# define BOOSTMROS_ASSERT(expr) assert(expr)
# define BOOSTMROS_ASSERT_MSG(expr, msg) assert((expr)&&(msg))
#if defined(NDEBUG)
# define BOOSTMROS_ASSERT_IS_VOID
#endif

#endif

//
// BOOSTMROS_VERIFY, BOOSTMROS_VERIFY_MSG
//

#undef BOOSTMROS_VERIFY
#undef BOOSTMROS_VERIFY_MSG

#if defined(BOOSTMROS_DISABLE_ASSERTS) || ( !defined(BOOSTMROS_ENABLE_ASSERT_HANDLER) && defined(NDEBUG) )

# define BOOSTMROS_VERIFY(expr) ((void)(expr))
# define BOOSTMROS_VERIFY_MSG(expr, msg) ((void)(expr))

#else

# define BOOSTMROS_VERIFY(expr) BOOSTMROS_ASSERT(expr)
# define BOOSTMROS_VERIFY_MSG(expr, msg) BOOSTMROS_ASSERT_MSG(expr,msg)

#endif
