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
# ifndef BOOSTMROS_PREPROCESSOR_REPETITION_REPEAT_FROM_TO_HPP
# define BOOSTMROS_PREPROCESSOR_REPETITION_REPEAT_FROM_TO_HPP
#
# include <mros/boost/preprocessor/arithmetic/add.hpp>
# include <mros/boost/preprocessor/arithmetic/sub.hpp>
# include <mros/boost/preprocessor/cat.hpp>
# include <mros/boost/preprocessor/config/config.hpp>
# include <mros/boost/preprocessor/control/while.hpp>
# include <mros/boost/preprocessor/debug/error.hpp>
# include <mros/boost/preprocessor/detail/auto_rec.hpp>
# include <mros/boost/preprocessor/repetition/repeat.hpp>
# include <mros/boost/preprocessor/tuple/elem.hpp>
# include <mros/boost/preprocessor/tuple/rem.hpp>
#
# /* BOOSTMROS_PP_REPEAT_FROM_TO */
#
# if 0
#    define BOOSTMROS_PP_REPEAT_FROM_TO(first, last, macro, data)
# endif
#
# define BOOSTMROS_PP_REPEAT_FROM_TO BOOSTMROS_PP_CAT(BOOSTMROS_PP_REPEAT_FROM_TO_, BOOSTMROS_PP_AUTO_REC(BOOSTMROS_PP_REPEAT_P, 4))
#
# define BOOSTMROS_PP_REPEAT_FROM_TO_1(f, l, m, dt) BOOSTMROS_PP_REPEAT_FROM_TO_D_1(BOOSTMROS_PP_AUTO_REC(BOOSTMROS_PP_WHILE_P, 256), f, l, m, dt)
# define BOOSTMROS_PP_REPEAT_FROM_TO_2(f, l, m, dt) BOOSTMROS_PP_REPEAT_FROM_TO_D_2(BOOSTMROS_PP_AUTO_REC(BOOSTMROS_PP_WHILE_P, 256), f, l, m, dt)
# define BOOSTMROS_PP_REPEAT_FROM_TO_3(f, l, m, dt) BOOSTMROS_PP_REPEAT_FROM_TO_D_3(BOOSTMROS_PP_AUTO_REC(BOOSTMROS_PP_WHILE_P, 256), f, l, m, dt)
# define BOOSTMROS_PP_REPEAT_FROM_TO_4(f, l, m, dt) BOOSTMROS_PP_ERROR(0x0003)
#
# define BOOSTMROS_PP_REPEAT_FROM_TO_1ST BOOSTMROS_PP_REPEAT_FROM_TO_1
# define BOOSTMROS_PP_REPEAT_FROM_TO_2ND BOOSTMROS_PP_REPEAT_FROM_TO_2
# define BOOSTMROS_PP_REPEAT_FROM_TO_3RD BOOSTMROS_PP_REPEAT_FROM_TO_3
#
# /* BOOSTMROS_PP_REPEAT_FROM_TO_D */
#
# if 0
#    define BOOSTMROS_PP_REPEAT_FROM_TO_D(d, first, last, macro, data)
# endif
#
# define BOOSTMROS_PP_REPEAT_FROM_TO_D BOOSTMROS_PP_CAT(BOOSTMROS_PP_REPEAT_FROM_TO_D_, BOOSTMROS_PP_AUTO_REC(BOOSTMROS_PP_REPEAT_P, 4))
#
# if ~BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_EDG()
#    define BOOSTMROS_PP_REPEAT_FROM_TO_D_1(d, f, l, m, dt) BOOSTMROS_PP_REPEAT_1(BOOSTMROS_PP_SUB_D(d, l, f), BOOSTMROS_PP_REPEAT_FROM_TO_M_1, (d, f, m, dt))
#    define BOOSTMROS_PP_REPEAT_FROM_TO_D_2(d, f, l, m, dt) BOOSTMROS_PP_REPEAT_2(BOOSTMROS_PP_SUB_D(d, l, f), BOOSTMROS_PP_REPEAT_FROM_TO_M_2, (d, f, m, dt))
#    define BOOSTMROS_PP_REPEAT_FROM_TO_D_3(d, f, l, m, dt) BOOSTMROS_PP_REPEAT_3(BOOSTMROS_PP_SUB_D(d, l, f), BOOSTMROS_PP_REPEAT_FROM_TO_M_3, (d, f, m, dt))
# else
#    define BOOSTMROS_PP_REPEAT_FROM_TO_D_1(d, f, l, m, dt) BOOSTMROS_PP_REPEAT_FROM_TO_D_1_I(d, f, l, m, dt)
#    define BOOSTMROS_PP_REPEAT_FROM_TO_D_2(d, f, l, m, dt) BOOSTMROS_PP_REPEAT_FROM_TO_D_2_I(d, f, l, m, dt)
#    define BOOSTMROS_PP_REPEAT_FROM_TO_D_3(d, f, l, m, dt) BOOSTMROS_PP_REPEAT_FROM_TO_D_3_I(d, f, l, m, dt)
#    define BOOSTMROS_PP_REPEAT_FROM_TO_D_1_I(d, f, l, m, dt) BOOSTMROS_PP_REPEAT_1(BOOSTMROS_PP_SUB_D(d, l, f), BOOSTMROS_PP_REPEAT_FROM_TO_M_1, (d, f, m, dt))
#    define BOOSTMROS_PP_REPEAT_FROM_TO_D_2_I(d, f, l, m, dt) BOOSTMROS_PP_REPEAT_2(BOOSTMROS_PP_SUB_D(d, l, f), BOOSTMROS_PP_REPEAT_FROM_TO_M_2, (d, f, m, dt))
#    define BOOSTMROS_PP_REPEAT_FROM_TO_D_3_I(d, f, l, m, dt) BOOSTMROS_PP_REPEAT_3(BOOSTMROS_PP_SUB_D(d, l, f), BOOSTMROS_PP_REPEAT_FROM_TO_M_3, (d, f, m, dt))
# endif
#
# if BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_STRICT()
#    define BOOSTMROS_PP_REPEAT_FROM_TO_M_1(z, n, dfmd) BOOSTMROS_PP_REPEAT_FROM_TO_M_1_IM(z, n, BOOSTMROS_PP_TUPLE_REM_4 dfmd)
#    define BOOSTMROS_PP_REPEAT_FROM_TO_M_2(z, n, dfmd) BOOSTMROS_PP_REPEAT_FROM_TO_M_2_IM(z, n, BOOSTMROS_PP_TUPLE_REM_4 dfmd)
#    define BOOSTMROS_PP_REPEAT_FROM_TO_M_3(z, n, dfmd) BOOSTMROS_PP_REPEAT_FROM_TO_M_3_IM(z, n, BOOSTMROS_PP_TUPLE_REM_4 dfmd)
#    define BOOSTMROS_PP_REPEAT_FROM_TO_M_1_IM(z, n, im) BOOSTMROS_PP_REPEAT_FROM_TO_M_1_I(z, n, im)
#    define BOOSTMROS_PP_REPEAT_FROM_TO_M_2_IM(z, n, im) BOOSTMROS_PP_REPEAT_FROM_TO_M_2_I(z, n, im)
#    define BOOSTMROS_PP_REPEAT_FROM_TO_M_3_IM(z, n, im) BOOSTMROS_PP_REPEAT_FROM_TO_M_3_I(z, n, im)
# else
#    define BOOSTMROS_PP_REPEAT_FROM_TO_M_1(z, n, dfmd) BOOSTMROS_PP_REPEAT_FROM_TO_M_1_I(z, n, BOOSTMROS_PP_TUPLE_ELEM(4, 0, dfmd), BOOSTMROS_PP_TUPLE_ELEM(4, 1, dfmd), BOOSTMROS_PP_TUPLE_ELEM(4, 2, dfmd), BOOSTMROS_PP_TUPLE_ELEM(4, 3, dfmd))
#    define BOOSTMROS_PP_REPEAT_FROM_TO_M_2(z, n, dfmd) BOOSTMROS_PP_REPEAT_FROM_TO_M_2_I(z, n, BOOSTMROS_PP_TUPLE_ELEM(4, 0, dfmd), BOOSTMROS_PP_TUPLE_ELEM(4, 1, dfmd), BOOSTMROS_PP_TUPLE_ELEM(4, 2, dfmd), BOOSTMROS_PP_TUPLE_ELEM(4, 3, dfmd))
#    define BOOSTMROS_PP_REPEAT_FROM_TO_M_3(z, n, dfmd) BOOSTMROS_PP_REPEAT_FROM_TO_M_3_I(z, n, BOOSTMROS_PP_TUPLE_ELEM(4, 0, dfmd), BOOSTMROS_PP_TUPLE_ELEM(4, 1, dfmd), BOOSTMROS_PP_TUPLE_ELEM(4, 2, dfmd), BOOSTMROS_PP_TUPLE_ELEM(4, 3, dfmd))
# endif
#
# define BOOSTMROS_PP_REPEAT_FROM_TO_M_1_I(z, n, d, f, m, dt) BOOSTMROS_PP_REPEAT_FROM_TO_M_1_II(z, BOOSTMROS_PP_ADD_D(d, n, f), m, dt)
# define BOOSTMROS_PP_REPEAT_FROM_TO_M_2_I(z, n, d, f, m, dt) BOOSTMROS_PP_REPEAT_FROM_TO_M_2_II(z, BOOSTMROS_PP_ADD_D(d, n, f), m, dt)
# define BOOSTMROS_PP_REPEAT_FROM_TO_M_3_I(z, n, d, f, m, dt) BOOSTMROS_PP_REPEAT_FROM_TO_M_3_II(z, BOOSTMROS_PP_ADD_D(d, n, f), m, dt)
#
# define BOOSTMROS_PP_REPEAT_FROM_TO_M_1_II(z, n, m, dt) m(z, n, dt)
# define BOOSTMROS_PP_REPEAT_FROM_TO_M_2_II(z, n, m, dt) m(z, n, dt)
# define BOOSTMROS_PP_REPEAT_FROM_TO_M_3_II(z, n, m, dt) m(z, n, dt)
#
# endif
