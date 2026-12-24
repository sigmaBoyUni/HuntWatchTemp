#pragma once
#include <BNMIncludes.hpp>

#undef AutomaticLowLoad
#undef AutomaticHighLoad
#undef None
#undef One
#undef Two
#undef Three
#undef Four
#undef Five
#undef Six
#undef Seven
#undef Eight
namespace Pathfinding {
	enum class ThreadCount : int
	{
		AutomaticLowLoad = -1,
		AutomaticHighLoad = -2,
		None = 0,
		One = 1,
		Two = 2,
		Three = 3,
		Four = 4,
		Five = 5,
		Six = 6,
		Seven = 7,
		Eight = 8
	};
}
