#pragma once
#include <BNMIncludes.hpp>

#undef OnLeftArm
#undef OnRightArm
#undef InLeftHand
#undef InRightHand
#undef OnChest
#undef OnLeftShoulder
#undef OnRightShoulder
#undef Dropped
#undef None
namespace GlobalNamespace {
	enum class PositionState : int
	{
		OnLeftArm = 1,
		OnRightArm = 2,
		InLeftHand = 4,
		InRightHand = 8,
		OnChest = 16,
		OnLeftShoulder = 32,
		OnRightShoulder = 64,
		Dropped = 128,
		None = 0
	};
}
