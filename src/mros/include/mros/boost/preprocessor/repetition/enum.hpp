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
# ifndef BOOSTMROS_PREPROCESSOR_REPETITION_ENUM_HPP
# define BOOSTMROS_PREPROCESSOR_REPETITION_ENUM_HPP
#
# include <mros/boost/preprocessor/cat.hpp>
# include <mros/boost/preprocessor/config/config.hpp>
# include <mros/boost/preprocessor/debug/error.hpp>
# include <mros/boost/preprocessor/detail/auto_rec.hpp>
# include <mros/boost/preprocessor/punctuation/comma_if.hpp>
# include <mros/boost/preprocessor/repetition/repeat.hpp>
# include <mros/boost/preprocessor/tuple/elem.hpp>
# include <mros/boost/preprocessor/tuple/rem.hpp>
#
# /* BOOSTMROS_PP_ENUM */
#
# if 0
#    define BOOSTMROS_PP_ENUM(count, macro, data)
# endif
#
# define BOOSTMROS_PP_ENUM BOOSTMROS_PP_CAT(BOOSTMROS_PP_ENUM_, BOOSTMROS_PP_AUTO_REC(BOOSTMROS_PP_REPEAT_P, 4))
#
# if ~BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_EDG()
#    define BOOSTMROS_PP_ENUM_1(c, m, d) BOOSTMROS_PP_REPEAT_1(c, BOOSTMROS_PP_ENUM_M_1, (m, d))
#    define BOOSTMROS_PP_ENUM_2(c, m, d) BOOSTMROS_PP_REPEAT_2(c, BOOSTMROS_PP_ENUM_M_2, (m, d))
#    define BOOSTMROS_PP_ENUM_3(c, m, d) BOOSTMROS_PP_REPEAT_3(c, BOOSTMROS_PP_ENUM_M_3, (m, d))
# else
#    define BOOSTMROS_PP_ENUM_1(c, m, d) BOOSTMROS_PP_ENUM_1_I(c, m, d)
#    define BOOSTMROS_PP_ENUM_2(c, m, d) BOOSTMROS_PP_ENUM_2_I(c, m, d)
#    define BOOSTMROS_PP_ENUM_3(c, m, d) BOOSTMROS_PP_ENUM_3_I(c, m, d)
#    define BOOSTMROS_PP_ENUM_1_I(c, m, d) BOOSTMROS_PP_REPEAT_1(c, BOOSTMROS_PP_ENUM_M_1, (m, d))
#    define BOOSTMROS_PP_ENUM_2_I(c, m, d) BOOSTMROS_PP_REPEAT_2(c, BOOSTMROS_PP_ENUM_M_2, (m, d))
#    define BOOSTMROS_PP_ENUM_3_I(c, m, d) BOOSTMROS_PP_REPEAT_3(c, BOOSTMROS_PP_ENUM_M_3, (m, d))
# endif
#
# define BOOSTMROS_PP_ENUM_4(c, m, d) BOOSTMROS_PP_ERROR(0x0003)
#
# if BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_STRICT()
#    define BOOSTMROS_PP_ENUM_M_1(z, n, md) BOOSTMROS_PP_ENUM_M_1_IM(z, n, BOOSTMROS_PP_TUPLE_REM_2 md)
#    define BOOSTMROS_PP_ENUM_M_2(z, n, md) BOOSTMROS_PP_ENUM_M_2_IM(z, n, BOOSTMROS_PP_TUPLE_REM_2 md)
#    define BOOSTMROS_PP_ENUM_M_3(z, n, md) BOOSTMROS_PP_ENUM_M_3_IM(z, n, BOOSTMROS_PP_TUPLE_REM_2 md)
#    define BOOSTMROS_PP_ENUM_M_1_IM(z, n, im) BOOSTMROS_PP_ENUM_M_1_I(z, n, im)
#    define BOOSTMROS_PP_ENUM_M_2_IM(z, n, im) BOOSTMROS_PP_ENUM_M_2_I(z, n, im)
#    define BOOSTMROS_PP_ENUM_M_3_IM(z, n, im) BOOSTMROS_PP_ENUM_M_3_I(z, n, im)
# else
#    define BOOSTMROS_PP_ENUM_M_1(z, n, md) BOOSTMROS_PP_ENUM_M_1_I(z, n, BOOSTMROS_PP_TUPLE_ELEM(2, 0, md), BOOSTMROS_PP_TUPLE_ELEM(2, 1, md))
#    define BOOSTMROS_PP_ENUM_M_2(z, n, md) BOOSTMROS_PP_ENUM_M_2_I(z, n, BOOSTMROS_PP_TUPLE_ELEM(2, 0, md), BOOSTMROS_PP_TUPLE_ELEM(2, 1, md))
#    define BOOSTMROS_PP_ENUM_M_3(z, n, md) BOOSTMROS_PP_ENUM_M_3_I(z, n, BOOSTMROS_PP_TUPLE_ELEM(2, 0, md), BOOSTMROS_PP_TUPLE_ELEM(2, 1, md))
# endif
#
# define BOOSTMROS_PP_ENUM_M_1_I(z, n, m, d) BOOSTMROS_PP_COMMA_IF(n) m(z, n, d)
# define BOOSTMROS_PP_ENUM_M_2_I(z, n, m, d) BOOSTMROS_PP_COMMA_IF(n) m(z, n, d)
# define BOOSTMROS_PP_ENUM_M_3_I(z, n, m, d) BOOSTMROS_PP_COMMA_IF(n) m(z, n, d)
#
# endif
