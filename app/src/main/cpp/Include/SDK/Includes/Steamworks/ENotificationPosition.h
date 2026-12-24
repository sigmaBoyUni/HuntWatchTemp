#pragma once
#include <BNMIncludes.hpp>

#undef k_EPositionTopLeft
#undef k_EPositionTopRight
#undef k_EPositionBottomLeft
#undef k_EPositionBottomRight
namespace Steamworks {
	enum class ENotificationPosition : int
	{
		k_EPositionTopLeft = 0,
		k_EPositionTopRight = 1,
		k_EPositionBottomLeft = 2,
		k_EPositionBottomRight = 3
	};
}
