#pragma once
#include <BNMIncludes.hpp>

#undef Discrete
#undef Continuous
#undef ContinuousDynamic
#undef ContinuousSpeculative
namespace UnityEngine {
	enum class CollisionDetectionMode : int
	{
		Discrete = 0,
		Continuous = 1,
		ContinuousDynamic = 2,
		ContinuousSpeculative = 3
	};
}
