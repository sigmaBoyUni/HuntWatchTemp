#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef In
#undef Out
#undef Both
namespace UnityEngine {
	enum class WeightedMode : int
	{
		None = 0,
		In = 1,
		Out = 2,
		Both = 3
	};
}
