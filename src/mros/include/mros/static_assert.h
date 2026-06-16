#ifndef MROS_STATIC_ASSERT_H
#define MROS_STATIC_ASSERT_H

// boost's static assert provides better errors messages in the failure case when using
// in templated situations
#include "mros/mros.h"
#include <assert.h>

#ifdef WIN32
# if defined (__MINGW32__)
#  define MROS_ISSUE_BREAK() DebugBreak();
# else // MSVC
#  define MROS_ISSUE_BREAK() __debugbreak();
# endif
#elif defined(__powerpc64__)
# define MROS_ISSUE_BREAK() asm volatile ("tw 31,1,1");
#elif defined(__i386__) || defined(__ia64__) || defined(__x86_64__)
# define MROS_ISSUE_BREAK() asm("int $3");
#else
# include <stdlib.h>
# define MROS_ISSUE_BREAK() abort();
#endif

#define MROS_BREAK() \
  do { \
    mros_log_error("BREAKPOINT HIT\n\tfile = %s\n\tline=%d\n", __FILE__, __LINE__); \
    MROS_ISSUE_BREAK() \
  } while (0)

#define MROS_ASSERT(cond) \
  do { \
    if (!(cond)) { \
      mros_log_error("ASSERTION FAILED\n\tfile = %s\n\tline = %d\n\tcond = %s\n", __FILE__, __LINE__, #cond); \
      MROS_ISSUE_BREAK() \
    } \
  } while (0)

#define MROS_ASSERT_MSG(cond, ...) \
  do { \
    if (!(cond)) { \
      mros_log_error("ASSERTION FAILED\n\tfile = %s\n\tline = %d\n\tcond = %s\n\tmessage = ", __FILE__, __LINE__, #cond); \
      mros_log_error(__VA_ARGS__); \
      mros_log_error("\n"); \
      MROS_ISSUE_BREAK(); \
    } \
  } while (0)

#define MROS_ASSERT_CMD(cond, cmd) \
  do { \
    if (!cond) { \
      cmd; \
    } \
  } while (0)

/**
 * \def ROS_COMPILE_ASSERT(cond)
 * \brief Compile-time assert.
 *
 * Only works with compile time statements, ie:
 @verbatim
   struct A
   {
     uint32_t a;
   };
   ROS_COMPILE_ASSERT(sizeof(A) == 4);
 @endverbatim
 */
#define MROS_COMPILE_ASSERT(cond) static_assert(cond, "MROS_COMPILE_ASSERT")

/**
 * \def ROS_STATIC_ASSERT(cond)
 * \brief Compile-time assert.
 *
 * Only works with compile time statements, ie:
 @verbatim
   struct A
   {
     uint32_t a;
   };
   ROS_STATIC_ASSERT(sizeof(A) == 4);
 @endverbatim
 */
#define MROS_STATIC_ASSERT(cond) static_assert(cond, "MROS_STATIC_ASSERT")

#endif // MROS_STATIC_ASSERT_H