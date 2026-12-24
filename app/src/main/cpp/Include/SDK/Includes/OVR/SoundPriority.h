#pragma once
#include <BNMIncludes.hpp>

#undef VeryLow
#undef Low
#undef Default
#undef High
#undef VeryHigh
namespace OVR {
	enum class SoundPriority : int
	{
		VeryLow = -2,
		Low = -1,
		Default = 0,
		High = 1,
		VeryHigh = 2
	};
}
