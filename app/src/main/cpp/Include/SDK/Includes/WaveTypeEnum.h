#pragma once
#include <BNMIncludes.hpp>

#undef Sine
#undef Square
#undef Triangle
namespace GlobalNamespace {
	enum class WaveTypeEnum : int
	{
		Sine = 0,
		Square = 1,
		Triangle = 2
	};
}
