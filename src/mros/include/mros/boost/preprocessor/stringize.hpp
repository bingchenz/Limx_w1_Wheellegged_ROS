# /* Copyright (C) 2001
#  * Housemarque Oy
#  * http://www.housemarque.com
#  *
#  * Distributed under the Boost Software License, Version 1.0. (See
#  * accompanying file LICENSE_1_0.txt or copy at
#  * http://www.boost.org/LICENSE_1_0.txt)
#  */
#
# /* Revised by Paul Mensonides (2002) */
#
# /* See http://www.boost.org for most recent version. */
#
# ifndef BOOSTMROS_PREPROCESSOR_STRINGIZE_HPP
# define BOOSTMROS_PREPROCESSOR_STRINGIZE_HPP
#
# include <mros/boost/preprocessor/config/config.hpp>
#
# /* BOOSTMROS_PP_STRINGIZE */
#
# if BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_MSVC()
#    define BOOSTMROS_PP_STRINGIZE(text) BOOSTMROS_PP_STRINGIZE_A((text))
#    define BOOSTMROS_PP_STRINGIZE_A(arg) BOOSTMROS_PP_STRINGIZE_I arg
# elif BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_MWCC()
#    define BOOSTMROS_PP_STRINGIZE(text) BOOSTMROS_PP_STRINGIZE_OO((text))
#    define BOOSTMROS_PP_STRINGIZE_OO(par) BOOSTMROS_PP_STRINGIZE_I ## par
# else
#    define BOOSTMROS_PP_STRINGIZE(text) BOOSTMROS_PP_STRINGIZE_I(text)
# endif
#
#if BOOSTMROS_PP_VARIADICS
# define BOOSTMROS_PP_STRINGIZE_I(...) #__VA_ARGS__
#else
# define BOOSTMROS_PP_STRINGIZE_I(text) #text
#endif
#
# endif
