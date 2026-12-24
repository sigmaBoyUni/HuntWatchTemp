#pragma once
#include <BNMIncludes.hpp>

#undef Circle
#undef Line
#undef Point
#undef RandomStreams
#undef Crossing
namespace GlobalNamespace {
	enum class RVOExampleType : int
	{
		Circle = 0,
		Line = 1,
		Point = 2,
		RandomStreams = 3,
		Crossing = 4
	};
}
