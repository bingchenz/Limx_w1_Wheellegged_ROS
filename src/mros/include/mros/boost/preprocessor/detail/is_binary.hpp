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
# ifndef BOOSTMROS_PREPROCESSOR_DETAIL_IS_BINARY_HPP
# define BOOSTMROS_PREPROCESSOR_DETAIL_IS_BINARY_HPP
#
# include <mros/boost/preprocessor/config/config.hpp>
# include <mros/boost/preprocessor/detail/check.hpp>
#
# /* BOOSTMROS_PP_IS_BINARY */
#
# if ~BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_EDG()
#    define BOOSTMROS_PP_IS_BINARY(x) BOOSTMROS_PP_CHECK(x, BOOSTMROS_PP_IS_BINARY_CHECK)
# else
#    define BOOSTMROS_PP_IS_BINARY(x) BOOSTMROS_PP_IS_BINARY_I(x)
#    define BOOSTMROS_PP_IS_BINARY_I(x) BOOSTMROS_PP_CHECK(x, BOOSTMROS_PP_IS_BINARY_CHECK)
# endif
#
# define BOOSTMROS_PP_IS_BINARY_CHECK(a, b) 1
# define BOOSTMROS_PP_CHECK_RESULT_BOOSTMROS_PP_IS_BINARY_CHECK 0, BOOSTMROS_PP_NIL
#
# endif
