#pragma once
#include <BNMIncludes.hpp>

#undef NotSpecified
#undef Device
#undef Floor
namespace GlobalNamespace {
	enum class TrackingOriginMode : int
	{
		NotSpecified = 0,
		Device = 1,
		Floor = 2
	};
}
