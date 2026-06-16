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
# ifndef BOOSTMROS_PREPROCESSOR_REPETITION_ENUM_PARAMS_HPP
# define BOOSTMROS_PREPROCESSOR_REPETITION_ENUM_PARAMS_HPP
#
# include <mros/boost/preprocessor/config/config.hpp>
# include <mros/boost/preprocessor/punctuation/comma_if.hpp>
# include <mros/boost/preprocessor/repetition/repeat.hpp>
#
# /* BOOSTMROS_PP_ENUM_PARAMS */
#
# if ~BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_EDG()
#    define BOOSTMROS_PP_ENUM_PARAMS(count, param) BOOSTMROS_PP_REPEAT(count, BOOSTMROS_PP_ENUM_PARAMS_M, param)
# else
#    define BOOSTMROS_PP_ENUM_PARAMS(count, param) BOOSTMROS_PP_ENUM_PARAMS_I(count, param)
#    define BOOSTMROS_PP_ENUM_PARAMS_I(count, param) BOOSTMROS_PP_REPEAT(count, BOOSTMROS_PP_ENUM_PARAMS_M, param)
# endif
#
# define BOOSTMROS_PP_ENUM_PARAMS_M(z, n, param) BOOSTMROS_PP_COMMA_IF(n) param ## n
#
# /* BOOSTMROS_PP_ENUM_PARAMS_Z */
#
# if ~BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_EDG()
#    define BOOSTMROS_PP_ENUM_PARAMS_Z(z, count, param) BOOSTMROS_PP_REPEAT_ ## z(count, BOOSTMROS_PP_ENUM_PARAMS_M, param)
# else
#    define BOOSTMROS_PP_ENUM_PARAMS_Z(z, count, param) BOOSTMROS_PP_ENUM_PARAMS_Z_I(z, count, param)
#    define BOOSTMROS_PP_ENUM_PARAMS_Z_I(z, count, param) BOOSTMROS_PP_REPEAT_ ## z(count, BOOSTMROS_PP_ENUM_PARAMS_M, param)
# endif
#
# endif
