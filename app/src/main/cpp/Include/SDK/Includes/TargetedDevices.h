#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef FPS
#undef LeftDevice
#undef RightDevice
#undef HMD
namespace GlobalNamespace {
	enum class TargetedDevices : int
	{
		None = 0,
		FPS = 1,
		LeftDevice = 2,
		RightDevice = 4,
		HMD = 8
	};
}
