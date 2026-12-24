#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef OneEye
#undef TwoEyes
#undef DeviceSpecific
namespace UnityEngine {
	enum class VRTextureUsage : int
	{
		None = 0,
		OneEye = 1,
		TwoEyes = 2,
		DeviceSpecific = 3
	};
}
