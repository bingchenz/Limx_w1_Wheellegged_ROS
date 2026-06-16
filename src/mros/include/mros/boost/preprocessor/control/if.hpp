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
# ifndef BOOSTMROS_PREPROCESSOR_CONTROL_IF_HPP
# define BOOSTMROS_PREPROCESSOR_CONTROL_IF_HPP
#
# include <mros/boost/preprocessor/config/config.hpp>
# include <mros/boost/preprocessor/control/iif.hpp>
# include <mros/boost/preprocessor/logical/bool.hpp>
#
# /* BOOSTMROS_PP_IF */
#
# if ~BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_EDG()
#    define BOOSTMROS_PP_IF(cond, t, f) BOOSTMROS_PP_IIF(BOOSTMROS_PP_BOOL(cond), t, f)
# else
#    define BOOSTMROS_PP_IF(cond, t, f) BOOSTMROS_PP_IF_I(cond, t, f)
#    define BOOSTMROS_PP_IF_I(cond, t, f) BOOSTMROS_PP_IIF(BOOSTMROS_PP_BOOL(cond), t, f)
# endif
#
# endif
