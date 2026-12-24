#pragma once
#include <BNMIncludes.hpp>

#undef Other
#undef MacOSX
#undef Windows
#undef Linux
namespace UnityEngine {
	enum class OperatingSystemFamily : int
	{
		Other = 0,
		MacOSX = 1,
		Windows = 2,
		Linux = 3
	};
}
