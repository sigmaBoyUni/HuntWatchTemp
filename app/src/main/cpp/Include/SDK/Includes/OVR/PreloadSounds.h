#pragma once
#include <BNMIncludes.hpp>

#undef Default
#undef Preload
#undef ManualPreload
namespace OVR {
	enum class PreloadSounds : int
	{
		Default = 0,
		Preload = 1,
		ManualPreload = 2
	};
}
