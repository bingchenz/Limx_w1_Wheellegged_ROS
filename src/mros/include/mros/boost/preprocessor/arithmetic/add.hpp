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
# ifndef BOOSTMROS_PREPROCESSOR_ARITHMETIC_ADD_HPP
# define BOOSTMROS_PREPROCESSOR_ARITHMETIC_ADD_HPP
#
# include <mros/boost/preprocessor/arithmetic/dec.hpp>
# include <mros/boost/preprocessor/arithmetic/inc.hpp>
# include <mros/boost/preprocessor/config/config.hpp>
# include <mros/boost/preprocessor/control/while.hpp>
# include <mros/boost/preprocessor/tuple/elem.hpp>
#
# /* BOOSTMROS_PP_ADD */
#
# if ~BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_EDG()
#    define BOOSTMROS_PP_ADD(x, y) BOOSTMROS_PP_TUPLE_ELEM(2, 0, BOOSTMROS_PP_WHILE(BOOSTMROS_PP_ADD_P, BOOSTMROS_PP_ADD_O, (x, y)))
# else
#    define BOOSTMROS_PP_ADD(x, y) BOOSTMROS_PP_ADD_I(x, y)
#    define BOOSTMROS_PP_ADD_I(x, y) BOOSTMROS_PP_TUPLE_ELEM(2, 0, BOOSTMROS_PP_WHILE(BOOSTMROS_PP_ADD_P, BOOSTMROS_PP_ADD_O, (x, y)))
# endif
#
# define BOOSTMROS_PP_ADD_P(d, xy) BOOSTMROS_PP_TUPLE_ELEM(2, 1, xy)
#
# if ~BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_MWCC()
#    define BOOSTMROS_PP_ADD_O(d, xy) BOOSTMROS_PP_ADD_O_I xy
# else
#    define BOOSTMROS_PP_ADD_O(d, xy) BOOSTMROS_PP_ADD_O_I(BOOSTMROS_PP_TUPLE_ELEM(2, 0, xy), BOOSTMROS_PP_TUPLE_ELEM(2, 1, xy))
# endif
#
# define BOOSTMROS_PP_ADD_O_I(x, y) (BOOSTMROS_PP_INC(x), BOOSTMROS_PP_DEC(y))
#
# /* BOOSTMROS_PP_ADD_D */
#
# if ~BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_EDG()
#    define BOOSTMROS_PP_ADD_D(d, x, y) BOOSTMROS_PP_TUPLE_ELEM(2, 0, BOOSTMROS_PP_WHILE_ ## d(BOOSTMROS_PP_ADD_P, BOOSTMROS_PP_ADD_O, (x, y)))
# else
#    define BOOSTMROS_PP_ADD_D(d, x, y) BOOSTMROS_PP_ADD_D_I(d, x, y)
#    define BOOSTMROS_PP_ADD_D_I(d, x, y) BOOSTMROS_PP_TUPLE_ELEM(2, 0, BOOSTMROS_PP_WHILE_ ## d(BOOSTMROS_PP_ADD_P, BOOSTMROS_PP_ADD_O, (x, y)))
# endif
#
# endif
