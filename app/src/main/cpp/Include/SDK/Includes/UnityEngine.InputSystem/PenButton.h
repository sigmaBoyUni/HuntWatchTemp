#pragma once
#include <BNMIncludes.hpp>

#undef Tip
#undef Eraser
#undef BarrelFirst
#undef BarrelSecond
#undef InRange
#undef BarrelThird
#undef BarrelFourth
#undef Barrel1
#undef Barrel2
#undef Barrel3
#undef Barrel4
namespace UnityEngine {
	namespace InputSystem {
		enum class PenButton : int
		{
			Tip = 0,
			Eraser = 1,
			BarrelFirst = 2,
			BarrelSecond = 3,
			InRange = 4,
			BarrelThird = 5,
			BarrelFourth = 6,
			Barrel1 = 2,
			Barrel2 = 3,
			Barrel3 = 5,
			Barrel4 = 6
		};
	}
}
