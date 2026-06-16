
//  (C) Copyright John maddock 1999. 
//  (C) David Abrahams 2002.  Distributed under the Boost
//  Software License, Version 1.0. (See accompanying file
//  LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//
// use this header as a workaround for missing <limits>

//  See http://www.boost.org/libs/compatibility/index.html for documentation.

#ifndef BOOSTMROS_LIMITS
#define BOOSTMROS_LIMITS

#include <mros/boost/config.hpp>

#ifdef BOOSTMROS_NO_LIMITS
#  error "There is no std::numeric_limits suppport available."
#else
# include <limits>
#endif

#if (defined(BOOSTMROS_HAS_LONG_LONG) && defined(BOOSTMROS_NO_LONG_LONG_NUMERIC_LIMITS)) \
      || (defined(BOOSTMROS_HAS_MS_INT64) && defined(BOOSTMROS_NO_MS_INT64_NUMERIC_LIMITS))
// Add missing specializations for numeric_limits:
#ifdef BOOSTMROS_HAS_MS_INT64
#  define BOOSTMROS_LLT __int64
#  define BOOSTMROS_ULLT unsigned __int64
#else
#  define BOOSTMROS_LLT  ::mrosboost::long_long_type
#  define BOOSTMROS_ULLT  ::mrosboost::ulong_long_type
#endif

#include <climits>  // for CHAR_BIT

namespace std
{
  template<>
  class numeric_limits<BOOSTMROS_LLT> 
  {
   public:

      BOOSTMROS_STATIC_CONSTANT(bool, is_specialized = true);
#ifdef BOOSTMROS_HAS_MS_INT64
      static BOOSTMROS_LLT min BOOSTMROS_PREVENT_MACRO_SUBSTITUTION (){ return 0x8000000000000000i64; }
      static BOOSTMROS_LLT max BOOSTMROS_PREVENT_MACRO_SUBSTITUTION (){ return 0x7FFFFFFFFFFFFFFFi64; }
#elif defined(LLONG_MAX)
      static BOOSTMROS_LLT min BOOSTMROS_PREVENT_MACRO_SUBSTITUTION (){ return LLONG_MIN; }
      static BOOSTMROS_LLT max BOOSTMROS_PREVENT_MACRO_SUBSTITUTION (){ return LLONG_MAX; }
#elif defined(LONGLONG_MAX)
      static BOOSTMROS_LLT min BOOSTMROS_PREVENT_MACRO_SUBSTITUTION (){ return LONGLONG_MIN; }
      static BOOSTMROS_LLT max BOOSTMROS_PREVENT_MACRO_SUBSTITUTION (){ return LONGLONG_MAX; }
#else
      static BOOSTMROS_LLT min BOOSTMROS_PREVENT_MACRO_SUBSTITUTION (){ return 1LL << (sizeof(BOOSTMROS_LLT) * CHAR_BIT - 1); }
      static BOOSTMROS_LLT max BOOSTMROS_PREVENT_MACRO_SUBSTITUTION (){ return ~(min)(); }
#endif
      BOOSTMROS_STATIC_CONSTANT(int, digits = sizeof(BOOSTMROS_LLT) * CHAR_BIT -1);
      BOOSTMROS_STATIC_CONSTANT(int, digits10 = (CHAR_BIT * sizeof (BOOSTMROS_LLT) - 1) * 301L / 1000);
      BOOSTMROS_STATIC_CONSTANT(bool, is_signed = true);
      BOOSTMROS_STATIC_CONSTANT(bool, is_integer = true);
      BOOSTMROS_STATIC_CONSTANT(bool, is_exact = true);
      BOOSTMROS_STATIC_CONSTANT(int, radix = 2);
      static BOOSTMROS_LLT epsilon() throw() { return 0; };
      static BOOSTMROS_LLT round_error() throw() { return 0; };

      BOOSTMROS_STATIC_CONSTANT(int, min_exponent = 0);
      BOOSTMROS_STATIC_CONSTANT(int, min_exponent10 = 0);
      BOOSTMROS_STATIC_CONSTANT(int, max_exponent = 0);
      BOOSTMROS_STATIC_CONSTANT(int, max_exponent10 = 0);

      BOOSTMROS_STATIC_CONSTANT(bool, has_infinity = false);
      BOOSTMROS_STATIC_CONSTANT(bool, has_quiet_NaN = false);
      BOOSTMROS_STATIC_CONSTANT(bool, has_signaling_NaN = false);
      BOOSTMROS_STATIC_CONSTANT(bool, has_denorm = false);
      BOOSTMROS_STATIC_CONSTANT(bool, has_denorm_loss = false);
      static BOOSTMROS_LLT infinity() throw() { return 0; };
      static BOOSTMROS_LLT quiet_NaN() throw() { return 0; };
      static BOOSTMROS_LLT signaling_NaN() throw() { return 0; };
      static BOOSTMROS_LLT denorm_min() throw() { return 0; };

      BOOSTMROS_STATIC_CONSTANT(bool, is_iec559 = false);
      BOOSTMROS_STATIC_CONSTANT(bool, is_bounded = true);
      BOOSTMROS_STATIC_CONSTANT(bool, is_modulo = true);

      BOOSTMROS_STATIC_CONSTANT(bool, traps = false);
      BOOSTMROS_STATIC_CONSTANT(bool, tinyness_before = false);
      BOOSTMROS_STATIC_CONSTANT(float_round_style, round_style = round_toward_zero);
      
  };

  template<>
  class numeric_limits<BOOSTMROS_ULLT> 
  {
   public:

      BOOSTMROS_STATIC_CONSTANT(bool, is_specialized = true);
#ifdef BOOSTMROS_HAS_MS_INT64
      static BOOSTMROS_ULLT min BOOSTMROS_PREVENT_MACRO_SUBSTITUTION (){ return 0ui64; }
      static BOOSTMROS_ULLT max BOOSTMROS_PREVENT_MACRO_SUBSTITUTION (){ return 0xFFFFFFFFFFFFFFFFui64; }
#elif defined(ULLONG_MAX) && defined(ULLONG_MIN)
      static BOOSTMROS_ULLT min BOOSTMROS_PREVENT_MACRO_SUBSTITUTION (){ return ULLONG_MIN; }
      static BOOSTMROS_ULLT max BOOSTMROS_PREVENT_MACRO_SUBSTITUTION (){ return ULLONG_MAX; }
#elif defined(ULONGLONG_MAX) && defined(ULONGLONG_MIN)
      static BOOSTMROS_ULLT min BOOSTMROS_PREVENT_MACRO_SUBSTITUTION (){ return ULONGLONG_MIN; }
      static BOOSTMROS_ULLT max BOOSTMROS_PREVENT_MACRO_SUBSTITUTION (){ return ULONGLONG_MAX; }
#else
      static BOOSTMROS_ULLT min BOOSTMROS_PREVENT_MACRO_SUBSTITUTION (){ return 0uLL; }
      static BOOSTMROS_ULLT max BOOSTMROS_PREVENT_MACRO_SUBSTITUTION (){ return ~0uLL; }
#endif
      BOOSTMROS_STATIC_CONSTANT(int, digits = sizeof(BOOSTMROS_LLT) * CHAR_BIT);
      BOOSTMROS_STATIC_CONSTANT(int, digits10 = (CHAR_BIT * sizeof (BOOSTMROS_LLT)) * 301L / 1000);
      BOOSTMROS_STATIC_CONSTANT(bool, is_signed = false);
      BOOSTMROS_STATIC_CONSTANT(bool, is_integer = true);
      BOOSTMROS_STATIC_CONSTANT(bool, is_exact = true);
      BOOSTMROS_STATIC_CONSTANT(int, radix = 2);
      static BOOSTMROS_ULLT epsilon() throw() { return 0; };
      static BOOSTMROS_ULLT round_error() throw() { return 0; };

      BOOSTMROS_STATIC_CONSTANT(int, min_exponent = 0);
      BOOSTMROS_STATIC_CONSTANT(int, min_exponent10 = 0);
      BOOSTMROS_STATIC_CONSTANT(int, max_exponent = 0);
      BOOSTMROS_STATIC_CONSTANT(int, max_exponent10 = 0);

      BOOSTMROS_STATIC_CONSTANT(bool, has_infinity = false);
      BOOSTMROS_STATIC_CONSTANT(bool, has_quiet_NaN = false);
      BOOSTMROS_STATIC_CONSTANT(bool, has_signaling_NaN = false);
      BOOSTMROS_STATIC_CONSTANT(bool, has_denorm = false);
      BOOSTMROS_STATIC_CONSTANT(bool, has_denorm_loss = false);
      static BOOSTMROS_ULLT infinity() throw() { return 0; };
      static BOOSTMROS_ULLT quiet_NaN() throw() { return 0; };
      static BOOSTMROS_ULLT signaling_NaN() throw() { return 0; };
      static BOOSTMROS_ULLT denorm_min() throw() { return 0; };

      BOOSTMROS_STATIC_CONSTANT(bool, is_iec559 = false);
      BOOSTMROS_STATIC_CONSTANT(bool, is_bounded = true);
      BOOSTMROS_STATIC_CONSTANT(bool, is_modulo = true);

      BOOSTMROS_STATIC_CONSTANT(bool, traps = false);
      BOOSTMROS_STATIC_CONSTANT(bool, tinyness_before = false);
      BOOSTMROS_STATIC_CONSTANT(float_round_style, round_style = round_toward_zero);
      
  };
}
#endif 

#endif

