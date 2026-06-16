#ifndef MROS_TF_MINMAX_H
#define MROS_TF_MINMAX_H

namespace mros
{
namespace tf
{
template <class T>
TFSIMD_FORCE_INLINE const T& tfMin(const T& a, const T& b) 
{
  return a < b ? a : b ;
}

template <class T>
TFSIMD_FORCE_INLINE const T& tfMax(const T& a, const T& b) 
{
  return  a > b ? a : b;
}


template <class T>
TFSIMD_FORCE_INLINE void tfSetMin(T& a, const T& b) 
{
    if (b < a) 
	{
		a = b;
	}
}

template <class T>
TFSIMD_FORCE_INLINE void tfSetMax(T& a, const T& b) 
{
    if (a < b) 
	{
		a = b;
	}
}

}
}

#endif
