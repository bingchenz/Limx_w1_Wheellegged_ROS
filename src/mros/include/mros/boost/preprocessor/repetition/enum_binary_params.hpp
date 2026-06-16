# /* **************************************************************************
#  *                                                                          *
#  *     (C) Copyright Paul Mensonides 2002.
#  *     Distributed under the Boost Software License, Version 1.0. (See
#  *     accompanying file LICENSE_1_0.txt or copy at
#  *     http://www.boost.org/LICENSE_1_0.txt)
#  *                                                                          *
#  ************************************************************************** */
#
# /* See http://www.boost.org for most recent version. */
#
# ifndef BOOSTMROS_PREPROCESSOR_REPETITION_ENUM_BINARY_PARAMS_HPP
# define BOOSTMROS_PREPROCESSOR_REPETITION_ENUM_BINARY_PARAMS_HPP
#
# include <mros/boost/preprocessor/cat.hpp>
# include <mros/boost/preprocessor/config/config.hpp>
# include <mros/boost/preprocessor/punctuation/comma_if.hpp>
# include <mros/boost/preprocessor/repetition/repeat.hpp>
# include <mros/boost/preprocessor/tuple/elem.hpp>
# include <mros/boost/preprocessor/tuple/rem.hpp>
#
# /* BOOSTMROS_PP_ENUM_BINARY_PARAMS */
#
# if ~BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_EDG()
#    define BOOSTMROS_PP_ENUM_BINARY_PARAMS(count, p1, p2) BOOSTMROS_PP_REPEAT(count, BOOSTMROS_PP_ENUM_BINARY_PARAMS_M, (p1, p2))
# else
#    define BOOSTMROS_PP_ENUM_BINARY_PARAMS(count, p1, p2) BOOSTMROS_PP_ENUM_BINARY_PARAMS_I(count, p1, p2)
#    define BOOSTMROS_PP_ENUM_BINARY_PARAMS_I(count, p1, p2) BOOSTMROS_PP_REPEAT(count, BOOSTMROS_PP_ENUM_BINARY_PARAMS_M, (p1, p2))
# endif
#
# if BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_STRICT()
#    define BOOSTMROS_PP_ENUM_BINARY_PARAMS_M(z, n, pp) BOOSTMROS_PP_ENUM_BINARY_PARAMS_M_IM(z, n, BOOSTMROS_PP_TUPLE_REM_2 pp)
#    define BOOSTMROS_PP_ENUM_BINARY_PARAMS_M_IM(z, n, im) BOOSTMROS_PP_ENUM_BINARY_PARAMS_M_I(z, n, im)
# else
#    define BOOSTMROS_PP_ENUM_BINARY_PARAMS_M(z, n, pp) BOOSTMROS_PP_ENUM_BINARY_PARAMS_M_I(z, n, BOOSTMROS_PP_TUPLE_ELEM(2, 0, pp), BOOSTMROS_PP_TUPLE_ELEM(2, 1, pp))
# endif
#
# if ~BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_MSVC()
#    define BOOSTMROS_PP_ENUM_BINARY_PARAMS_M_I(z, n, p1, p2) BOOSTMROS_PP_ENUM_BINARY_PARAMS_M_II(z, n, p1, p2)
#    define BOOSTMROS_PP_ENUM_BINARY_PARAMS_M_II(z, n, p1, p2) BOOSTMROS_PP_COMMA_IF(n) p1 ## n p2 ## n
# else
#    define BOOSTMROS_PP_ENUM_BINARY_PARAMS_M_I(z, n, p1, p2) BOOSTMROS_PP_COMMA_IF(n) BOOSTMROS_PP_CAT(p1, n) BOOSTMROS_PP_CAT(p2, n)
# endif
#
# /* BOOSTMROS_PP_ENUM_BINARY_PARAMS_Z */
#
# if ~BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_EDG()
#    define BOOSTMROS_PP_ENUM_BINARY_PARAMS_Z(z, count, p1, p2) BOOSTMROS_PP_REPEAT_ ## z(count, BOOSTMROS_PP_ENUM_BINARY_PARAMS_M, (p1, p2))
# else
#    define BOOSTMROS_PP_ENUM_BINARY_PARAMS_Z(z, count, p1, p2) BOOSTMROS_PP_ENUM_BINARY_PARAMS_Z_I(z, count, p1, p2)
#    define BOOSTMROS_PP_ENUM_BINARY_PARAMS_Z_I(z, count, p1, p2) BOOSTMROS_PP_REPEAT_ ## z(count, BOOSTMROS_PP_ENUM_BINARY_PARAMS_M, (p1, p2))
# endif
#
# endif
