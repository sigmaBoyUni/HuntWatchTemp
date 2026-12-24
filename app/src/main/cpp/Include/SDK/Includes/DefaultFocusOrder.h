#pragma once
#include <BNMIncludes.hpp>

#undef ChildOrder
#undef PositionXY
#undef PositionYX
namespace GlobalNamespace {
	enum class DefaultFocusOrder : int
	{
		ChildOrder = 0,
		PositionXY = 1,
		PositionYX = 2
	};
}
