#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef LINEAR
#undef STEP
#undef CUBICSPLINE
namespace GlobalNamespace {
	enum class OVRInterpolationType : int
	{
		None = 0,
		LINEAR = 1,
		STEP = 2,
		CUBICSPLINE = 3
	};
}
