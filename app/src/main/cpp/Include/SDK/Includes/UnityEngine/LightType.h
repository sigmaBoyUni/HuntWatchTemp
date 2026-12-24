#pragma once
#include <BNMIncludes.hpp>

#undef Spot
#undef Directional
#undef Point
#undef Area
#undef Rectangle
#undef Disc
namespace UnityEngine {
	enum class LightType : int
	{
		Spot = 0,
		Directional = 1,
		Point = 2,
		Area = 3,
		Rectangle = 3,
		Disc = 4
	};
}
