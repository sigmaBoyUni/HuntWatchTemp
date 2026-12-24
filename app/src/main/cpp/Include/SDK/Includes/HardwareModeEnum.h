#pragma once
#include <BNMIncludes.hpp>

#undef CPU
#undef GPU
namespace GlobalNamespace {
	enum class HardwareModeEnum : int
	{
		CPU = 0,
		GPU = 1
	};
}
