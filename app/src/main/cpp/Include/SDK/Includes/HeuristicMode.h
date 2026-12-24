#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Average
#undef MovingAverage
#undef Midpoint
#undef MovingMidpoint
#undef Sequential
namespace GlobalNamespace {
	enum class HeuristicMode : int
	{
		None = 0,
		Average = 1,
		MovingAverage = 2,
		Midpoint = 3,
		MovingMidpoint = 4,
		Sequential = 5
	};
}
