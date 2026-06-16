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
# ifndef BOOSTMROS_PREPROCESSOR_LIST_FOLD_RIGHT_HPP
# define BOOSTMROS_PREPROCESSOR_LIST_FOLD_RIGHT_HPP
#
# include <mros/boost/preprocessor/cat.hpp>
# include <mros/boost/preprocessor/control/while.hpp>
# include <mros/boost/preprocessor/debug/error.hpp>
# include <mros/boost/preprocessor/detail/auto_rec.hpp>
#
# if 0
#    define BOOSTMROS_PP_LIST_FOLD_RIGHT(op, state, list)
# endif
#
# define BOOSTMROS_PP_LIST_FOLD_RIGHT BOOSTMROS_PP_CAT(BOOSTMROS_PP_LIST_FOLD_RIGHT_, BOOSTMROS_PP_AUTO_REC(BOOSTMROS_PP_WHILE_P, 256))
#
# define BOOSTMROS_PP_LIST_FOLD_RIGHT_257(o, s, l) BOOSTMROS_PP_ERROR(0x0004)
#
# define BOOSTMROS_PP_LIST_FOLD_RIGHT_D(d, o, s, l) BOOSTMROS_PP_LIST_FOLD_RIGHT_ ## d(o, s, l)
# define BOOSTMROS_PP_LIST_FOLD_RIGHT_2ND BOOSTMROS_PP_LIST_FOLD_RIGHT
# define BOOSTMROS_PP_LIST_FOLD_RIGHT_2ND_D BOOSTMROS_PP_LIST_FOLD_RIGHT_D
#
# if BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_EDG()
#    include <mros/boost/preprocessor/list/detail/edg/fold_right.hpp>
# else
#    include <mros/boost/preprocessor/list/detail/fold_right.hpp>
# endif
#
# endif
