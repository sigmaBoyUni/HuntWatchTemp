#pragma once
#include <BNMIncludes.hpp>

#undef Disabled
#undef Initialized
#undef UserControlled
#undef SmartNavigated
#undef StabilizedPoV
#undef RemoteDroneControlled
#undef RemoteSpatialMapped
#undef SpectatorMode
#undef MobileMRC
#undef EnumSize
namespace GlobalNamespace {
	enum class PlatformCameraMode : int
	{
		Disabled = -1,
		Initialized = 0,
		UserControlled = 1,
		SmartNavigated = 2,
		StabilizedPoV = 3,
		RemoteDroneControlled = 4,
		RemoteSpatialMapped = 5,
		SpectatorMode = 6,
		MobileMRC = 7,
		EnumSize = 2147483647
	};
}
