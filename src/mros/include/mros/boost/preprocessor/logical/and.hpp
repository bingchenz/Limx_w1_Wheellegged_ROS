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
# ifndef BOOSTMROS_PREPROCESSOR_LOGICAL_AND_HPP
# define BOOSTMROS_PREPROCESSOR_LOGICAL_AND_HPP
#
# include <mros/boost/preprocessor/config/config.hpp>
# include <mros/boost/preprocessor/logical/bool.hpp>
# include <mros/boost/preprocessor/logical/bitand.hpp>
#
# /* BOOSTMROS_PP_AND */
#
# if ~BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_EDG()
#    define BOOSTMROS_PP_AND(p, q) BOOSTMROS_PP_BITAND(BOOSTMROS_PP_BOOL(p), BOOSTMROS_PP_BOOL(q))
# else
#    define BOOSTMROS_PP_AND(p, q) BOOSTMROS_PP_AND_I(p, q)
#    define BOOSTMROS_PP_AND_I(p, q) BOOSTMROS_PP_BITAND(BOOSTMROS_PP_BOOL(p), BOOSTMROS_PP_BOOL(q))
# endif
#
# endif
