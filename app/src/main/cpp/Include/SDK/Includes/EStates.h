#pragma once
#include <BNMIncludes.hpp>

#undef Sleeping
#undef Patrolling
#undef Chasing
#undef ReturnToSleepPt
#undef GoToSleep
#undef BeginAttack
#undef OpenFloor
#undef DropPlayer
#undef CloseFloor
namespace GlobalNamespace {
	enum class EStates : int
	{
		Sleeping = 0,
		Patrolling = 1,
		Chasing = 2,
		ReturnToSleepPt = 3,
		GoToSleep = 4,
		BeginAttack = 5,
		OpenFloor = 6,
		DropPlayer = 7,
		CloseFloor = 8
	};
}
