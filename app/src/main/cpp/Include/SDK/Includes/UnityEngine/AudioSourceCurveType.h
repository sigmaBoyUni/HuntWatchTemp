#pragma once
#include <BNMIncludes.hpp>

#undef CustomRolloff
#undef SpatialBlend
#undef ReverbZoneMix
#undef Spread
namespace UnityEngine {
	enum class AudioSourceCurveType : int
	{
		CustomRolloff = 0,
		SpatialBlend = 1,
		ReverbZoneMix = 2,
		Spread = 3
	};
}
