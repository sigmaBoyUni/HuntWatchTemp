#pragma once
#include <BNMIncludes.hpp>

#undef FirstHandOnly
#undef FirstHandDirectedTowardsSecondHand
#undef TwoHandedAverage
namespace GlobalNamespace {
	enum class TwoHandedRotationMode : int
	{
		FirstHandOnly = 0,
		FirstHandDirectedTowardsSecondHand = 1,
		TwoHandedAverage = 2
	};
}
