#pragma once
#include <BNMIncludes.hpp>

#undef Point
#undef Bilinear
#undef Trilinear
namespace UnityEngine {
	enum class FilterMode : int
	{
		Point = 0,
		Bilinear = 1,
		Trilinear = 2
	};
}
