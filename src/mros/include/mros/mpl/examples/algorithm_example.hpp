
#include <mros/mpl/algorithm.hpp>
#include <tuple>
#include <string>

namespace algorithm_example {

using mros::mpl::int_;

static_assert(mros::mpl::is_sequence< std::tuple<int,long> >::value,"is_sequence");
static_assert(! mros::mpl::is_sequence< char >::value,"is_sequence");
static_assert(mros::mpl::is_sequence< mros::mpl::sequence<int,long> >::value,"is_sequence");

static_assert(
	std::is_same<
		mros::mpl::erase< 2,4,std::tuple<int,char,long,double,float,short> >::type,
		std::tuple<int,char,float,short>
	>::value,"erase");
	
static_assert(
	std::is_same<
		mros::mpl::insert< 3,std::tuple<void*,char*>,std::tuple<int,char,long,double,float,short> >::type,
		std::tuple<int,char,long,void*,char*,double,float,short>
	>::value,"insert");

static_assert(
	std::is_same<
		mros::mpl::join< std::tuple<char,int,long>, std::tuple<void*,char,short> >::type,
		std::tuple<char,int,long,void*,char,short>
	>::value,"join");
	
static_assert(mros::mpl::count_if< std::tuple<int,float>,std::is_integral >::type::value == 1,"count_if");
static_assert(mros::mpl::count< std::tuple<int,float,char,int>,int >::type::value == 2,"count");
static_assert(mros::mpl::find_if< std::tuple<double,int,float>, std::is_integral>::type::value == 1,"find_if");
static_assert(mros::mpl::find<std::tuple<char,int,float>, float >::type::value == 2,"find");
static_assert(
	std::is_same<
		mros::mpl::copy_if< std::tuple<char,int,float>,std::is_integral >::type,
		std::tuple<char,int> >::value,"copy_if");

static_assert(
	std::is_same<
		mros::mpl::copy_n<std::tuple<char,int,float,double,int>,3 >::type,
		std::tuple<char,int,float> >::value,"copy_n");

static_assert(
	std::is_same<
		mros::mpl::fill_n< 4,int,std::tuple >::type,
		std::tuple<int,int,int,int> >::value,"fill_n");

static_assert(
	std::is_same<
		mros::mpl::transpose<
			std::tuple<
				std::tuple<int,long,char>,
				std::tuple<float,short,double>
			> >::type,
		std::tuple<
			std::tuple<int,float>,
			std::tuple<long,short>,
			std::tuple<char,double>
		>
	>::value,"transpose");

static_assert(
	std::is_same<
		mros::mpl::transform< std::tuple<char,int>,std::add_const >::type,
		std::tuple<const char,const int> >::value,"transform");

static_assert(
	std::is_same<
		mros::mpl::transform2<
			std::tuple<int_<3>,int_<6>,int_<8>,int_<4> >,
			std::tuple<int_<6>,int_<10>,int_<-2>,int_<11> >,
			mros::mpl::plus>::type,
		std::tuple< int_<9>,int_<16>,int_<6>,int_<15> >
	>::value,"transform2");

static_assert(
	std::is_same<
		mros::mpl::transform_many<
			mros::mpl::multiplies,
			std::tuple,
			std::tuple<int_<3>,int_<6>,int_<8>,int_<4> >,
			std::tuple<int_<6>,int_<10>,int_<-2>,int_<11> >,
			std::tuple<int_<2>,int_<3>,int_<7>,int_<5> >,
			std::tuple<int_<4>,int_<1>,int_<-4>,int_<-1> >
		>::type,
		std::tuple< int_<144>,int_<180>,int_<448>,int_<-220> >
	>::value,"transform_many");

static_assert(
	std::is_same<
		mros::mpl::replace_if< std::tuple<float,int,long,double>,std::is_floating_point,int >::type,
		std::tuple<int,int,long,int> >::value,"replace_if");

static_assert(
	std::is_same<
		mros::mpl::replace<std::tuple<char,int,long,char,int>,char,int>::type,
		std::tuple<int,int,long,int,int> >::value,"replace");

static_assert(
	std::is_same<
		mros::mpl::remove_if< std::tuple<char,int,int[]>,std::is_array >::type,
		std::tuple<char,int> >::value,"remove_if");

static_assert(
	std::is_same<
		mros::mpl::remove< std::tuple<double,char,int>,char >::type,
		std::tuple<double,int> >::value,"remove");

typedef std::tuple< int_<3>,int_<8>,int_<0>,int_<10> > test_list0;

static_assert(mros::mpl::min_element<test_list0>::type::value == 2,"min_element");
static_assert(mros::mpl::max_element<test_list0>::type::value == 3,"max_element");

static_assert(
	std::is_same<
		mros::mpl::sort<test_list0>::type,
		std::tuple< int_<0>,int_<3>,int_<8>,int_<10> >
	>::value,"sort");

static_assert(
	std::is_same<
		mros::mpl::reverse<std::tuple<int,long,char,double> >::type,
		std::tuple<double,char,long,int> >::value,"reverse");

static_assert(
	mros::mpl::is_unique< std::tuple<int,long,char,int,double> >::type::value == false &&
	mros::mpl::is_unique< std::tuple<int,long,double,float> >::type::value == true,"is_unique");

//unique
static_assert(
	std::is_same<
		mros::mpl::unique<std::tuple<int,char,int,long,int> >::type,
		std::tuple<int,char,long> >::type::value,"unique");

static_assert(
	std::is_same<
		mros::mpl::unique<std::tuple<int,char,long> >::type,
		std::tuple<int,char,long> >::type::value,"unique");

template<class T,class U> struct tuple_push_back {typedef std::tuple<T,U> type;};
template<class T,class ... Args> struct tuple_push_back<std::tuple<Args...>,T> { typedef std::tuple<Args...,T> type; };

static_assert(
	std::is_same<
		mros::mpl::left_fold<std::tuple<int,long,char>,tuple_push_back >::type,
		std::tuple<int,long,char>
	>::value,"left_fold");

//right_fold
template<class T,class U> struct tuple_push_front {typedef std::tuple<T,U> type;};
template<class T,class ... Args> struct tuple_push_front<T,std::tuple<Args...> > { typedef std::tuple<T,Args...> type; };

static_assert(
	std::is_same<
		mros::mpl::right_fold<std::tuple<int,long,char>,tuple_push_front >::type,
		std::tuple<int,long,char>
	>::value,"right_fold");

static_assert(
	mros::mpl::all_of<std::tuple<int,long,short>,std::is_integral >::type::value == true &&
	mros::mpl::all_of<std::tuple<double,int,char>,std::is_floating_point >::type::value == false,"all_of");

static_assert(
	mros::mpl::any_of<std::tuple<int,long,short>,std::is_integral >::type::value == true &&
	mros::mpl::any_of<std::tuple<long,int,char>,std::is_floating_point >::type::value == false,"any_of");

static_assert(
	mros::mpl::none_of<std::tuple<double,float,std::string>,std::is_integral >::type::value == true &&
	mros::mpl::none_of<std::tuple<double,int,char>,std::is_floating_point>::type::value == false,"none_of");

static_assert(
	mros::mpl::unordered_equal<
		std::tuple<int,long,char>,
		std::tuple<int,double,long>
	>::type::value == false &&
	mros::mpl::unordered_equal<
		std::tuple<int,long,int,char>,
		std::tuple<char,int,int,long>
	>::type::value == true,"unordered_equal");

typedef std::tuple<int,char,long> s1;
typedef std::tuple<double,int> s2;
typedef std::tuple<std::string,float,int> s3;
typedef std::tuple<std::string,float,int,long> s4;

static_assert(
	std::is_same<
		mros::mpl::set_union<s1,s2>::type,
		std::tuple<int,char,long,double>
	>::type::value &&
	std::is_same<
		mros::mpl::set_union<s3,s2>::type,
		std::tuple<std::string,float,int,double>
	>::type::value,"set_union");

static_assert(
	std::is_same<
		mros::mpl::set_intersection<s1,s2>::type,
		std::tuple<int>
	>::type::value &&
	std::is_same<
		mros::mpl::set_intersection<s1,s4>::type,
		std::tuple<int,long>
	>::type::value,"set_intersection");

static_assert(
	std::is_same<
		mros::mpl::set_difference<s1,s2>::type,
		std::tuple<char,long>
	>::type::value &&
	std::is_same<
		mros::mpl::set_difference<s3,s2>::type,
		std::tuple<std::string,float>
	>::type::value &&
	std::is_same<
		mros::mpl::set_difference<s4,s1>::type,
		std::tuple<std::string,float>
	>::type::value,"set_difference");

static_assert(
	mros::mpl::lexicographical_compare<
		std::tuple< int_<3>, int_<21>, int_<7> >,
		std::tuple< int_<3>, int_<20>, int_<7> > >::value == 1,"lexicographical_compare");

static_assert(
	mros::mpl::lexicographical_compare<
		std::tuple< int_<3>, int_<21>, int_<7> >,
		std::tuple< int_<3>, int_<21>, int_<7>,int_<5> > >::value == -1,"lexicographical_compare");

static_assert(
	mros::mpl::lexicographical_compare<
		std::tuple< int_<3>, int_<21>, int_<7> >,
		std::tuple< int_<3>, int_<21>, int_<7> > >::value == 0,"lexicographical_compare");
}
