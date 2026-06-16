#ifndef MROSMPL_STRING_MACRO_HPP
#define MROSMPL_STRING_MACRO_HPP

#include <mros/mpl/string.hpp>

/**
 * \file string_macro.hpp Definition of macros to simplify the creation of a mros::mpl::string
 */

#define MROSMPL_STRING_JOIN2(arg1,arg2) MROSMPL_DO_STRING_JOIN2(arg1,arg2)
#define MROSMPL_DO_STRING_JOIN2(arg1,arg2) arg1 ## arg2

/**
 * \ingroup String
 */

/**
 * \def MAKE_MROSMPL_STRING(name,str)
 * Define a typedef called `name` to a `mros::mpl::basic_string` which contains the string `str`
*/
#define MAKE_MROSMPL_STRING(name,str) \
  constexpr const char MROSMPL_STRING_JOIN2(mrosmpl_string_temporary_, name) [] = str; \
  typedef mros::mpl::string<MROSMPL_STRING_JOIN2(mrosmpl_string_temporary_, name)> name

#endif // MROSMPL_STRING_MACRO_HPP
