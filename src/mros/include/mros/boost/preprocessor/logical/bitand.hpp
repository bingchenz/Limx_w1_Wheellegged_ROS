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
# ifndef BOOSTMROS_PREPROCESSOR_LOGICAL_BITAND_HPP
# define BOOSTMROS_PREPROCESSOR_LOGICAL_BITAND_HPP
#
# include <mros/boost/preprocessor/config/config.hpp>
#
# /* BOOSTMROS_PP_BITAND */
#
# if ~BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_MWCC()
#    define BOOSTMROS_PP_BITAND(x, y) BOOSTMROS_PP_BITAND_I(x, y)
# else
#    define BOOSTMROS_PP_BITAND(x, y) BOOSTMROS_PP_BITAND_OO((x, y))
#    define BOOSTMROS_PP_BITAND_OO(par) BOOSTMROS_PP_BITAND_I ## par
# endif
#
# if ~BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_MSVC()
#    define BOOSTMROS_PP_BITAND_I(x, y) BOOSTMROS_PP_BITAND_ ## x ## y
# else
#    define BOOSTMROS_PP_BITAND_I(x, y) BOOSTMROS_PP_BITAND_ID(BOOSTMROS_PP_BITAND_ ## x ## y)
#    define BOOSTMROS_PP_BITAND_ID(res) res
# endif
#
# define BOOSTMROS_PP_BITAND_00 0
# define BOOSTMROS_PP_BITAND_01 0
# define BOOSTMROS_PP_BITAND_10 0
# define BOOSTMROS_PP_BITAND_11 1
#
# endif
