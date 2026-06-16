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
# ifndef BOOSTMROS_PREPROCESSOR_DETAIL_CHECK_HPP
# define BOOSTMROS_PREPROCESSOR_DETAIL_CHECK_HPP
#
# include <mros/boost/preprocessor/cat.hpp>
# include <mros/boost/preprocessor/config/config.hpp>
#
# /* BOOSTMROS_PP_CHECK */
#
# if ~BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_MWCC()
#    define BOOSTMROS_PP_CHECK(x, type) BOOSTMROS_PP_CHECK_D(x, type)
# else
#    define BOOSTMROS_PP_CHECK(x, type) BOOSTMROS_PP_CHECK_OO((x, type))
#    define BOOSTMROS_PP_CHECK_OO(par) BOOSTMROS_PP_CHECK_D ## par
# endif
#
# if ~BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_MSVC() && ~BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_DMC()
#    define BOOSTMROS_PP_CHECK_D(x, type) BOOSTMROS_PP_CHECK_1(BOOSTMROS_PP_CAT(BOOSTMROS_PP_CHECK_RESULT_, type x))
#    define BOOSTMROS_PP_CHECK_1(chk) BOOSTMROS_PP_CHECK_2(chk)
#    define BOOSTMROS_PP_CHECK_2(res, _) res
# elif BOOSTMROS_PP_CONFIG_FLAGS() & BOOSTMROS_PP_CONFIG_MSVC()
#    define BOOSTMROS_PP_CHECK_D(x, type) BOOSTMROS_PP_CHECK_1(type x)
#    define BOOSTMROS_PP_CHECK_1(chk) BOOSTMROS_PP_CHECK_2(chk)
#    define BOOSTMROS_PP_CHECK_2(chk) BOOSTMROS_PP_CHECK_3((BOOSTMROS_PP_CHECK_RESULT_ ## chk))
#    define BOOSTMROS_PP_CHECK_3(im) BOOSTMROS_PP_CHECK_5(BOOSTMROS_PP_CHECK_4 im)
#    define BOOSTMROS_PP_CHECK_4(res, _) res
#    define BOOSTMROS_PP_CHECK_5(res) res
# else /* DMC */
#    define BOOSTMROS_PP_CHECK_D(x, type) BOOSTMROS_PP_CHECK_OO((type x))
#    define BOOSTMROS_PP_CHECK_OO(par) BOOSTMROS_PP_CHECK_0 ## par
#    define BOOSTMROS_PP_CHECK_0(chk) BOOSTMROS_PP_CHECK_1(BOOSTMROS_PP_CAT(BOOSTMROS_PP_CHECK_RESULT_, chk))
#    define BOOSTMROS_PP_CHECK_1(chk) BOOSTMROS_PP_CHECK_2(chk)
#    define BOOSTMROS_PP_CHECK_2(res, _) res
# endif
#
# define BOOSTMROS_PP_CHECK_RESULT_1 1, BOOSTMROS_PP_NIL
#
# endif
