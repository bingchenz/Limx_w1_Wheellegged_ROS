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
# ifndef BOOSTMROS_PREPROCESSOR_DEBUG_ERROR_HPP
# define BOOSTMROS_PREPROCESSOR_DEBUG_ERROR_HPP
#
# include <mros/boost/preprocessor/cat.hpp>
# include <mros/boost/preprocessor/config/config.hpp>
#
# /* BOOSTMROS_PP_ERROR */
#
# if BOOSTMROS_PP_CONFIG_ERRORS
#    define BOOSTMROS_PP_ERROR(code) BOOSTMROS_PP_CAT(BOOSTMROS_PP_ERROR_, code)
# endif
#
# define BOOSTMROS_PP_ERROR_0x0000 BOOSTMROS_PP_ERROR(0x0000, BOOSTMROS_PP_INDEX_OUT_OF_BOUNDS)
# define BOOSTMROS_PP_ERROR_0x0001 BOOSTMROS_PP_ERROR(0x0001, BOOSTMROS_PP_WHILE_OVERFLOW)
# define BOOSTMROS_PP_ERROR_0x0002 BOOSTMROS_PP_ERROR(0x0002, BOOSTMROS_PP_FOR_OVERFLOW)
# define BOOSTMROS_PP_ERROR_0x0003 BOOSTMROS_PP_ERROR(0x0003, BOOSTMROS_PP_REPEAT_OVERFLOW)
# define BOOSTMROS_PP_ERROR_0x0004 BOOSTMROS_PP_ERROR(0x0004, BOOSTMROS_PP_LIST_FOLD_OVERFLOW)
# define BOOSTMROS_PP_ERROR_0x0005 BOOSTMROS_PP_ERROR(0x0005, BOOSTMROS_PP_SEQ_FOLD_OVERFLOW)
# define BOOSTMROS_PP_ERROR_0x0006 BOOSTMROS_PP_ERROR(0x0006, BOOSTMROS_PP_ARITHMETIC_OVERFLOW)
# define BOOSTMROS_PP_ERROR_0x0007 BOOSTMROS_PP_ERROR(0x0007, BOOSTMROS_PP_DIVISION_BY_ZERO)
#
# endif
