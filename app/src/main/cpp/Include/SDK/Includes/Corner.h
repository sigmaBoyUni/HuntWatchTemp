#pragma once
#include <BNMIncludes.hpp>

#undef UpperLeft
#undef UpperRight
#undef LowerLeft
#undef LowerRight
namespace GlobalNamespace {
	enum class Corner : int
	{
		UpperLeft = 0,
		UpperRight = 1,
		LowerLeft = 2,
		LowerRight = 3
	};
}
