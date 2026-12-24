#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Interpolate
#undef Extrapolate
namespace UnityEngine {
	enum class RigidbodyInterpolation : int
	{
		None = 0,
		Interpolate = 1,
		Extrapolate = 2
	};
}
