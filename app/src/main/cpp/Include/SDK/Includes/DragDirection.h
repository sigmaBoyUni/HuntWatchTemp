#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef LowToHigh
#undef HighToLow
#undef Free
namespace GlobalNamespace {
	enum class DragDirection : int
	{
		None = 0,
		LowToHigh = 1,
		HighToLow = 2,
		Free = 4
	};
}
