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
# ifndef BOOSTMROS_PREPROCESSOR_ARRAY_ELEM_HPP
# define BOOSTMROS_PREPROCESSOR_ARRAY_ELEM_HPP
#
# include <mros/boost/preprocessor/array/data.hpp>
# include <mros/boost/preprocessor/array/size.hpp>
# include <mros/boost/preprocessor/config/config.hpp>
# include <mros/boost/preprocessor/tuple/elem.hpp>
#
# /* BOOSTMROS_PP_ARRAY_ELEM */
#
# if ~BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_EDG()
#    define BOOSTMROS_PP_ARRAY_ELEM(i, array) BOOSTMROS_PP_TUPLE_ELEM(BOOSTMROS_PP_ARRAY_SIZE(array), i, BOOSTMROS_PP_ARRAY_DATA(array))
# else
#    define BOOSTMROS_PP_ARRAY_ELEM(i, array) BOOSTMROS_PP_ARRAY_ELEM_I(i, array)
#    define BOOSTMROS_PP_ARRAY_ELEM_I(i, array) BOOSTMROS_PP_TUPLE_ELEM(BOOSTMROS_PP_ARRAY_SIZE(array), i, BOOSTMROS_PP_ARRAY_DATA(array))
# endif
#
# endif
