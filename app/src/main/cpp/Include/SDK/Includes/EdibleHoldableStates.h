#pragma once
#include <BNMIncludes.hpp>

#undef EatingState0
#undef EatingState1
#undef EatingState2
#undef EatingState3
namespace GlobalNamespace {
	enum class EdibleHoldableStates : int
	{
		EatingState0 = 1,
		EatingState1 = 2,
		EatingState2 = 4,
		EatingState3 = 8
	};
}
