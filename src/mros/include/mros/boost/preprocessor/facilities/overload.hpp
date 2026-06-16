# /* **************************************************************************
#  *                                                                          *
#  *     (C) Copyright Paul Mensonides 2011.                                  *
#  *     (C) Copyright Edward Diener 2011.                                    *
#  *     Distributed under the Boost Software License, Version 1.0. (See      *
#  *     accompanying file LICENSE_1_0.txt or copy at                         *
#  *     http://www.boost.org/LICENSE_1_0.txt)                                *
#  *                                                                          *
#  ************************************************************************** */
#
# /* See http://www.boost.org for most recent version. */
#
# ifndef BOOSTMROS_PREPROCESSOR_FACILITIES_OVERLOAD_HPP
# define BOOSTMROS_PREPROCESSOR_FACILITIES_OVERLOAD_HPP
#
# include <mros/boost/preprocessor/cat.hpp>
# include <mros/boost/preprocessor/variadic/size.hpp>
#
# /* BOOSTMROS_PP_OVERLOAD */
#
# if BOOSTMROS_PP_VARIADICS
#    define BOOSTMROS_PP_OVERLOAD(prefix, ...) BOOSTMROS_PP_CAT(prefix, BOOSTMROS_PP_VARIADIC_SIZE(__VA_ARGS__))
# endif
#
# endif
