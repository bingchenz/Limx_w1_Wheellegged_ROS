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
# ifndef BOOSTMROS_PREPROCESSOR_LOGICAL_COMPL_HPP
# define BOOSTMROS_PREPROCESSOR_LOGICAL_COMPL_HPP
#
# include <mros/boost/preprocessor/config/config.hpp>
#
# /* BOOSTMROS_PP_COMPL */
#
# if ~BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_MWCC()
#    define BOOSTMROS_PP_COMPL(x) BOOSTMROS_PP_COMPL_I(x)
# else
#    define BOOSTMROS_PP_COMPL(x) BOOSTMROS_PP_COMPL_OO((x))
#    define BOOSTMROS_PP_COMPL_OO(par) BOOSTMROS_PP_COMPL_I ## par
# endif
#
# if ~BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_MSVC()
#    define BOOSTMROS_PP_COMPL_I(x) BOOSTMROS_PP_COMPL_ ## x
# else
#    define BOOSTMROS_PP_COMPL_I(x) BOOSTMROS_PP_COMPL_ID(BOOSTMROS_PP_COMPL_ ## x)
#    define BOOSTMROS_PP_COMPL_ID(id) id
# endif
#
# define BOOSTMROS_PP_COMPL_0 1
# define BOOSTMROS_PP_COMPL_1 0
#
# endif
