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
# ifndef BOOSTMROS_PREPROCESSOR_FACILITIES_EXPAND_HPP
# define BOOSTMROS_PREPROCESSOR_FACILITIES_EXPAND_HPP
#
# include <mros/boost/preprocessor/config/config.hpp>
#
# if ~BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_MWCC() && ~BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_DMC()
#    define BOOSTMROS_PP_EXPAND(x) BOOSTMROS_PP_EXPAND_I(x)
# else
#    define BOOSTMROS_PP_EXPAND(x) BOOSTMROS_PP_EXPAND_OO((x))
#    define BOOSTMROS_PP_EXPAND_OO(par) BOOSTMROS_PP_EXPAND_I ## par
# endif
#
# define BOOSTMROS_PP_EXPAND_I(x) x
#
# endif
