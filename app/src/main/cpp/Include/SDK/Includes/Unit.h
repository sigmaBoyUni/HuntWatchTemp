#pragma once
#include <BNMIncludes.hpp>

#undef Unitless
#undef Pixel
#undef Percent
#undef Second
#undef Millisecond
#undef Degree
#undef Gradian
#undef Radian
#undef Turn
namespace GlobalNamespace {
	enum class Unit : int
	{
		Unitless = 0,
		Pixel = 1,
		Percent = 2,
		Second = 3,
		Millisecond = 4,
		Degree = 5,
		Gradian = 6,
		Radian = 7,
		Turn = 8
	};
}
