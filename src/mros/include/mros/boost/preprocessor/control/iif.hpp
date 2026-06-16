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
# ifndef BOOSTMROS_PREPROCESSOR_CONTROL_IIF_HPP
# define BOOSTMROS_PREPROCESSOR_CONTROL_IIF_HPP
#
# include <mros/boost/preprocessor/config/config.hpp>
#
# if ~BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_MWCC()
#    define BOOSTMROS_PP_IIF(bit, t, f) BOOSTMROS_PP_IIF_I(bit, t, f)
# else
#    define BOOSTMROS_PP_IIF(bit, t, f) BOOSTMROS_PP_IIF_OO((bit, t, f))
#    define BOOSTMROS_PP_IIF_OO(par) BOOSTMROS_PP_IIF_I ## par
# endif
#
# if ~BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_MSVC()
#    define BOOSTMROS_PP_IIF_I(bit, t, f) BOOSTMROS_PP_IIF_ ## bit(t, f)
# else
#    define BOOSTMROS_PP_IIF_I(bit, t, f) BOOSTMROS_PP_IIF_II(BOOSTMROS_PP_IIF_ ## bit(t, f))
#    define BOOSTMROS_PP_IIF_II(id) id
# endif
#
# define BOOSTMROS_PP_IIF_0(t, f) f
# define BOOSTMROS_PP_IIF_1(t, f) t
#
# endif
