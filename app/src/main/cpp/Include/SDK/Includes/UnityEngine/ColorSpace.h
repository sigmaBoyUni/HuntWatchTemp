#pragma once
#include <BNMIncludes.hpp>

#undef Uninitialized
#undef Gamma
#undef Linear
namespace UnityEngine {
	enum class ColorSpace : int
	{
		Uninitialized = -1,
		Gamma = 0,
		Linear = 1
	};
}
