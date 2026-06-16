# /* **************************************************************************
#  *                                                                          *
#  *     (C) Copyright Paul Mensonides 2003.
#  *     (C) Copyright Edward Diener 2014.
#  *     Distributed under the Boost Software License, Version 1.0. (See
#  *     accompanying file LICENSE_1_0.txt or copy at
#  *     http://www.boost.org/LICENSE_1_0.txt)
#  *                                                                          *
#  ************************************************************************** */
#
# /* See http://www.boost.org for most recent version. */
#
# ifndef BOOSTMROS_PREPROCESSOR_FACILITIES_IS_EMPTY_HPP
# define BOOSTMROS_PREPROCESSOR_FACILITIES_IS_EMPTY_HPP
#
# include <mros/boost/preprocessor/config/config.hpp>
#
# if BOOSTMROS_PP_VARIADICS
#
# include <mros/boost/preprocessor/facilities/is_empty_variadic.hpp>
#
# else
#
# if ~BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_MSVC() && ~BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_MWCC()
# include <mros/boost/preprocessor/tuple/elem.hpp>
# include <mros/boost/preprocessor/facilities/identity.hpp>
# else
# include <mros/boost/preprocessor/cat.hpp>
# include <mros/boost/preprocessor/detail/split.hpp>
# endif
#
# /* BOOSTMROS_PP_IS_EMPTY */
#
# if ~BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_MSVC() && ~BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_MWCC()
#    define BOOSTMROS_PP_IS_EMPTY(x) BOOSTMROS_PP_IS_EMPTY_I(x BOOSTMROS_PP_IS_EMPTY_HELPER)
#    define BOOSTMROS_PP_IS_EMPTY_I(contents) BOOSTMROS_PP_TUPLE_ELEM(2, 1, (BOOSTMROS_PP_IS_EMPTY_DEF_ ## contents()))
#    define BOOSTMROS_PP_IS_EMPTY_DEF_BOOSTMROS_PP_IS_EMPTY_HELPER 1, BOOSTMROS_PP_IDENTITY(1)
#    define BOOSTMROS_PP_IS_EMPTY_HELPER() , 0
# else
#    if BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_MSVC()
#        define BOOSTMROS_PP_IS_EMPTY(x) BOOSTMROS_PP_IS_EMPTY_I(BOOSTMROS_PP_IS_EMPTY_HELPER x ())
#        define BOOSTMROS_PP_IS_EMPTY_I(test) BOOSTMROS_PP_IS_EMPTY_II(BOOSTMROS_PP_SPLIT(0, BOOSTMROS_PP_CAT(BOOSTMROS_PP_IS_EMPTY_DEF_, test)))
#        define BOOSTMROS_PP_IS_EMPTY_II(id) id
#    else
#        define BOOSTMROS_PP_IS_EMPTY(x) BOOSTMROS_PP_IS_EMPTY_I((BOOSTMROS_PP_IS_EMPTY_HELPER x ()))
#        define BOOSTMROS_PP_IS_EMPTY_I(par) BOOSTMROS_PP_IS_EMPTY_II ## par
#        define BOOSTMROS_PP_IS_EMPTY_II(test) BOOSTMROS_PP_SPLIT(0, BOOSTMROS_PP_CAT(BOOSTMROS_PP_IS_EMPTY_DEF_, test))
#    endif
#    define BOOSTMROS_PP_IS_EMPTY_HELPER() 1
#    define BOOSTMROS_PP_IS_EMPTY_DEF_1 1, BOOSTMROS_PP_NIL
#    define BOOSTMROS_PP_IS_EMPTY_DEF_BOOSTMROS_PP_IS_EMPTY_HELPER 0, BOOSTMROS_PP_NIL
# endif
#
# endif /* BOOSTMROS_PP_VARIADICS */
#
# endif /* BOOSTMROS_PREPROCESSOR_FACILITIES_IS_EMPTY_HPP */
