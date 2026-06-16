//
//! Copyright (c) 2011-2012
//! Brandon Kohn
//
//  Distributed under the Boost Software License, Version 1.0. (See
//  accompanying file LICENSE_1_0.txt or copy at
//  http://www.boost.org/LICENSE_1_0.txt)
//

#if !defined(BOOSTMROS_NUMERIC_CONVERSION_DONT_USE_PREPROCESSED_FILES)

    #include <mros/boost/numeric/conversion/detail/preprocessed/numeric_cast_traits_common.hpp>
	
	#if !defined(BOOSTMROS_NO_LONG_LONG)
        #include <mros/boost/numeric/conversion/detail/preprocessed/numeric_cast_traits_long_long.hpp>
	#endif
	
#else
#if !BOOSTMROS_PP_IS_ITERATING

    #include <mros/boost/preprocessor/seq/elem.hpp>
    #include <mros/boost/preprocessor/seq/size.hpp>
    #include <mros/boost/preprocessor/iteration/iterate.hpp>
    
    #if defined(__WAVE__) && defined(BOOSTMROS_NUMERIC_CONVERSION_CREATE_PREPROCESSED_FILES)
        #pragma wave option(preserve: 2, line: 0, output: "preprocessed/numeric_cast_traits_common.hpp")
    #endif
//
//! Copyright (c) 2011-2012
//! Brandon Kohn
//
//  Distributed under the Boost Software License, Version 1.0. (See
//  accompanying file LICENSE_1_0.txt or copy at
//  http://www.boost.org/LICENSE_1_0.txt)
//
    #if defined(__WAVE__) && defined(BOOSTMROS_NUMERIC_CONVERSION_CREATE_PREPROCESSED_FILES)
        #pragma wave option(preserve: 1)
    #endif
	
	//! These are the assumed common built in fundamental types (not typedefs/macros.)
	#define BOOSTMROS_NUMERIC_CONVERSION_BASE_BUILTIN_TYPES() \
        (char)                                            \
        (signed char)                                     \
        (unsigned char)                                   \
        (short)                                           \
        (unsigned short)                                  \
        (int)                                             \
        (unsigned int)                                    \
        (long)                                            \
        (unsigned long)                                   \
        (float)                                           \
        (double)                                          \
        (long double)                                     \
    /***/
	
    #define BOOSTMROS_NUMERIC_CONVERSION_SEQ_A() BOOSTMROS_NUMERIC_CONVERSION_BASE_BUILTIN_TYPES()
	#define BOOSTMROS_NUMERIC_CONVERSION_SEQ_B() BOOSTMROS_NUMERIC_CONVERSION_BASE_BUILTIN_TYPES()

namespace mrosboost { namespace numeric {

    #define BOOSTMROS_PP_ITERATION_PARAMS_1 (3, (0, BOOSTMROS_PP_DEC(BOOSTMROS_PP_SEQ_SIZE(BOOSTMROS_NUMERIC_CONVERSION_SEQ_A())), <mros/boost/numeric/conversion/detail/numeric_cast_traits.hpp>))
    #include BOOSTMROS_PP_ITERATE()    

}}//namespace mrosboost::numeric;

    #if defined(__WAVE__) && defined(BOOSTMROS_NUMERIC_CONVERSION_CREATE_PREPROCESSED_FILES)
        #pragma wave option(output: null)
    #endif   
	
	#if ( defined(__WAVE__) && defined(BOOSTMROS_NUMERIC_CONVERSION_CREATE_PREPROCESSED_FILES) ) || !defined(BOOSTMROS_NO_LONG_LONG)
	
	    #undef BOOSTMROS_NUMERIC_CONVERSION_SEQ_A
	    #undef BOOSTMROS_NUMERIC_CONVERSION_SEQ_B

	    #if defined(__WAVE__) && defined(BOOSTMROS_NUMERIC_CONVERSION_CREATE_PREPROCESSED_FILES)
            #pragma wave option(preserve: 2, line: 0, output: "preprocessed/numeric_cast_traits_long_long.hpp")
        #endif

//
//! Copyright (c) 2011-2012
//! Brandon Kohn
//
//  Distributed under the Boost Software License, Version 1.0. (See
//  accompanying file LICENSE_1_0.txt or copy at
//  http://www.boost.org/LICENSE_1_0.txt)
//
        #if defined(__WAVE__) && defined(BOOSTMROS_NUMERIC_CONVERSION_CREATE_PREPROCESSED_FILES)
            #pragma wave option(preserve: 1)
        #endif

namespace mrosboost { namespace numeric {

    #define BOOSTMROS_NUMERIC_CONVERSION_SEQ_A() BOOSTMROS_NUMERIC_CONVERSION_BASE_BUILTIN_TYPES()(mrosboost::long_long_type)(mrosboost::ulong_long_type)
	#define BOOSTMROS_NUMERIC_CONVERSION_SEQ_B() (mrosboost::long_long_type)(mrosboost::ulong_long_type)
    
    #define BOOSTMROS_PP_ITERATION_PARAMS_1 (3, (0, BOOSTMROS_PP_DEC(BOOSTMROS_PP_SEQ_SIZE(BOOSTMROS_NUMERIC_CONVERSION_SEQ_A())), <mros/boost/numeric/conversion/detail/numeric_cast_traits.hpp>))
    #include BOOSTMROS_PP_ITERATE()    

}}//namespace mrosboost::numeric;

        #if defined(__WAVE__) && defined(BOOSTMROS_NUMERIC_CONVERSION_CREATE_PREPROCESSED_FILES)
            #pragma wave option(output: null)
        #endif   
	
	#endif
		
    #undef BOOSTMROS_NUMERIC_CONVERSION_BASE_BUILTIN_TYPES
	#undef BOOSTMROS_NUMERIC_CONVERSION_SEQ_A
	#undef BOOSTMROS_NUMERIC_CONVERSION_SEQ_B
    
#elif BOOSTMROS_PP_ITERATION_DEPTH() == 1

    #define BOOSTMROS_PP_ITERATION_PARAMS_2 (3, (0, BOOSTMROS_PP_DEC(BOOSTMROS_PP_SEQ_SIZE(BOOSTMROS_NUMERIC_CONVERSION_SEQ_B())), <mros/boost/numeric/conversion/detail/numeric_cast_traits.hpp>))
    #include BOOSTMROS_PP_ITERATE()

#elif BOOSTMROS_PP_ITERATION_DEPTH() == 2

    //! Generate default traits for the specified source and target.
    #define BOOSTMROS_NUMERIC_CONVERSION_A BOOSTMROS_PP_FRAME_ITERATION(1)
    #define BOOSTMROS_NUMERIC_CONVERSION_B BOOSTMROS_PP_FRAME_ITERATION(2)

    template <>
    struct numeric_cast_traits
        <
            BOOSTMROS_PP_SEQ_ELEM(BOOSTMROS_NUMERIC_CONVERSION_A, BOOSTMROS_NUMERIC_CONVERSION_SEQ_A())
          , BOOSTMROS_PP_SEQ_ELEM(BOOSTMROS_NUMERIC_CONVERSION_B, BOOSTMROS_NUMERIC_CONVERSION_SEQ_B())
        >
    {
        typedef def_overflow_handler overflow_policy;
        typedef UseInternalRangeChecker range_checking_policy;
        typedef Trunc<BOOSTMROS_PP_SEQ_ELEM(BOOSTMROS_NUMERIC_CONVERSION_B, BOOSTMROS_NUMERIC_CONVERSION_SEQ_B())> rounding_policy;
    };     

    #undef BOOSTMROS_NUMERIC_CONVERSION_A
    #undef BOOSTMROS_NUMERIC_CONVERSION_B

#endif//! Depth 2.
#endif// BOOSTMROS_NUMERIC_CONVERSION_DONT_USE_PREPROCESSED_FILES
