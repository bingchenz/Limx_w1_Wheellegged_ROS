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
# ifndef BOOSTMROS_PREPROCESSOR_CONTROL_EXPR_IIF_HPP
# define BOOSTMROS_PREPROCESSOR_CONTROL_EXPR_IIF_HPP
#
# include <mros/boost/preprocessor/config/config.hpp>
#
# /* BOOSTMROS_PP_EXPR_IIF */
#
# if ~BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_MWCC()
#    define BOOSTMROS_PP_EXPR_IIF(bit, expr) BOOSTMROS_PP_EXPR_IIF_I(bit, expr)
# else
#    define BOOSTMROS_PP_EXPR_IIF(bit, expr) BOOSTMROS_PP_EXPR_IIF_OO((bit, expr))
#    define BOOSTMROS_PP_EXPR_IIF_OO(par) BOOSTMROS_PP_EXPR_IIF_I ## par
# endif
#
# define BOOSTMROS_PP_EXPR_IIF_I(bit, expr) BOOSTMROS_PP_EXPR_IIF_ ## bit(expr)
#
# define BOOSTMROS_PP_EXPR_IIF_0(expr)
# define BOOSTMROS_PP_EXPR_IIF_1(expr) expr
#
# endif
