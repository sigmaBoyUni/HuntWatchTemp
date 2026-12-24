#pragma once
#include <BNMIncludes.hpp>

#undef NoState
#undef OnChest
#undef LeftHandDrawing
#undef RightHandDrawing
namespace GlobalNamespace {
	enum class SlingshotState : int
	{
		NoState = 1,
		OnChest = 2,
		LeftHandDrawing = 4,
		RightHandDrawing = 8
	};
}
