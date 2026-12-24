#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Handheld
#undef Console
#undef Desktop
namespace UnityEngine {
	enum class DeviceType : int
	{
		Unknown = 0,
		Handheld = 1,
		Console = 2,
		Desktop = 3
	};
}
