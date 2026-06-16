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
# ifndef BOOSTMROS_PREPROCESSOR_PUNCTUATION_COMMA_IF_HPP
# define BOOSTMROS_PREPROCESSOR_PUNCTUATION_COMMA_IF_HPP
#
# include <mros/boost/preprocessor/config/config.hpp>
# include <mros/boost/preprocessor/control/if.hpp>
# include <mros/boost/preprocessor/facilities/empty.hpp>
# include <mros/boost/preprocessor/punctuation/comma.hpp>
#
# /* BOOSTMROS_PP_COMMA_IF */
#
# if ~BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_EDG()
#    define BOOSTMROS_PP_COMMA_IF(cond) BOOSTMROS_PP_IF(cond, BOOSTMROS_PP_COMMA, BOOSTMROS_PP_EMPTY)()
# else
#    define BOOSTMROS_PP_COMMA_IF(cond) BOOSTMROS_PP_COMMA_IF_I(cond)
#    define BOOSTMROS_PP_COMMA_IF_I(cond) BOOSTMROS_PP_IF(cond, BOOSTMROS_PP_COMMA, BOOSTMROS_PP_EMPTY)()
# endif
#
# endif
