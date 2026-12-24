#pragma once
#include <BNMIncludes.hpp>

#undef PowerSavings
#undef SustainedLow
#undef SustainedHigh
#undef Boost
#undef EnumSize
namespace GlobalNamespace {
	enum class ProcessorPerformanceLevel : int
	{
		PowerSavings = 0,
		SustainedLow = 1,
		SustainedHigh = 2,
		Boost = 3,
		EnumSize = 2147483647
	};
}
