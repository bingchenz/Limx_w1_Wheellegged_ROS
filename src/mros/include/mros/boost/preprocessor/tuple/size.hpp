# /* **************************************************************************
#  *                                                                          *
#  *     (C) Copyright Edward Diener 2011.                                    *
#  *     (C) Copyright Paul Mensonides 2011.                                  *
#  *     Distributed under the Boost Software License, Version 1.0. (See      *
#  *     accompanying file LICENSE_1_0.txt or copy at                         *
#  *     http://www.boost.org/LICENSE_1_0.txt)                                *
#  *                                                                          *
#  ************************************************************************** */
#
# /* See http://www.boost.org for most recent version. */
#
# ifndef BOOSTMROS_PREPROCESSOR_TUPLE_SIZE_HPP
# define BOOSTMROS_PREPROCESSOR_TUPLE_SIZE_HPP
#
# include <mros/boost/preprocessor/cat.hpp>
# include <mros/boost/preprocessor/config/config.hpp>
# include <mros/boost/preprocessor/variadic/size.hpp>
#
# if BOOSTMROS_PP_VARIADICS
#    if BOOSTMROS_PP_VARIADICS_MSVC
#        define BOOSTMROS_PP_TUPLE_SIZE(tuple) BOOSTMROS_PP_CAT(BOOSTMROS_PP_VARIADIC_SIZE tuple,)
#    else
#        define BOOSTMROS_PP_TUPLE_SIZE(tuple) BOOSTMROS_PP_VARIADIC_SIZE tuple
#    endif
# endif
#
# endif
