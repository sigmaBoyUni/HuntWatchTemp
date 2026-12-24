#pragma once
#include <BNMIncludes.hpp>

#undef EyeLevel
#undef FloorLevel
#undef Stage
#undef View
#undef Count
namespace GlobalNamespace {
	enum class TrackingOrigin : int
	{
		EyeLevel = 0,
		FloorLevel = 1,
		Stage = 2,
		View = 4,
		Count = 5
	};
}
