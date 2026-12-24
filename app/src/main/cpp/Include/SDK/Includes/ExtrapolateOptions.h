#pragma once
#include <BNMIncludes.hpp>

#undef Disabled
#undef SynchronizeValues
#undef EstimateSpeedAndTurn
#undef FixedSpeed
namespace GlobalNamespace {
	enum class ExtrapolateOptions : int
	{
		Disabled = 0,
		SynchronizeValues = 1,
		EstimateSpeedAndTurn = 2,
		FixedSpeed = 3
	};
}
