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
# ifndef BOOSTMROS_PREPROCESSOR_LIST_REVERSE_HPP
# define BOOSTMROS_PREPROCESSOR_LIST_REVERSE_HPP
#
# include <mros/boost/preprocessor/config/config.hpp>
# include <mros/boost/preprocessor/list/fold_left.hpp>
#
# /* BOOSTMROS_PP_LIST_REVERSE */
#
# if ~BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_EDG()
#    define BOOSTMROS_PP_LIST_REVERSE(list) BOOSTMROS_PP_LIST_FOLD_LEFT(BOOSTMROS_PP_LIST_REVERSE_O, BOOSTMROS_PP_NIL, list)
# else
#    define BOOSTMROS_PP_LIST_REVERSE(list) BOOSTMROS_PP_LIST_REVERSE_I(list)
#    define BOOSTMROS_PP_LIST_REVERSE_I(list) BOOSTMROS_PP_LIST_FOLD_LEFT(BOOSTMROS_PP_LIST_REVERSE_O, BOOSTMROS_PP_NIL, list)
# endif
#
# define BOOSTMROS_PP_LIST_REVERSE_O(d, s, x) (x, s)
#
# /* BOOSTMROS_PP_LIST_REVERSE_D */
#
# if ~BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_EDG()
#    define BOOSTMROS_PP_LIST_REVERSE_D(d, list) BOOSTMROS_PP_LIST_FOLD_LEFT_ ## d(BOOSTMROS_PP_LIST_REVERSE_O, BOOSTMROS_PP_NIL, list)
# else
#    define BOOSTMROS_PP_LIST_REVERSE_D(d, list) BOOSTMROS_PP_LIST_REVERSE_D_I(d, list)
#    define BOOSTMROS_PP_LIST_REVERSE_D_I(d, list) BOOSTMROS_PP_LIST_FOLD_LEFT_ ## d(BOOSTMROS_PP_LIST_REVERSE_O, BOOSTMROS_PP_NIL, list)
# endif
#
# endif
