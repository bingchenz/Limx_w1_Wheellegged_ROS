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
# ifndef BOOSTMROS_PREPROCESSOR_REPETITION_ENUM_TRAILING_PARAMS_HPP
# define BOOSTMROS_PREPROCESSOR_REPETITION_ENUM_TRAILING_PARAMS_HPP
#
# include <mros/boost/preprocessor/config/config.hpp>
# include <mros/boost/preprocessor/repetition/repeat.hpp>
#
# /* BOOSTMROS_PP_ENUM_TRAILING_PARAMS */
#
# if ~BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_EDG()
#    define BOOSTMROS_PP_ENUM_TRAILING_PARAMS(count, param) BOOSTMROS_PP_REPEAT(count, BOOSTMROS_PP_ENUM_TRAILING_PARAMS_M, param)
# else
#    define BOOSTMROS_PP_ENUM_TRAILING_PARAMS(count, param) BOOSTMROS_PP_ENUM_TRAILING_PARAMS_I(count, param)
#    define BOOSTMROS_PP_ENUM_TRAILING_PARAMS_I(count, param) BOOSTMROS_PP_REPEAT(count, BOOSTMROS_PP_ENUM_TRAILING_PARAMS_M, param)
# endif
#
# define BOOSTMROS_PP_ENUM_TRAILING_PARAMS_M(z, n, param) , param ## n
#
# /* BOOSTMROS_PP_ENUM_TRAILING_PARAMS_Z */
#
# if ~BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_EDG()
#    define BOOSTMROS_PP_ENUM_TRAILING_PARAMS_Z(z, count, param) BOOSTMROS_PP_REPEAT_ ## z(count, BOOSTMROS_PP_ENUM_TRAILING_PARAMS_M, param)
# else
#    define BOOSTMROS_PP_ENUM_TRAILING_PARAMS_Z(z, count, param) BOOSTMROS_PP_ENUM_TRAILING_PARAMS_Z_I(z, count, param)
#    define BOOSTMROS_PP_ENUM_TRAILING_PARAMS_Z_I(z, count, param) BOOSTMROS_PP_REPEAT_ ## z(count, BOOSTMROS_PP_ENUM_TRAILING_PARAMS_M, param)
# endif
#
# endif
