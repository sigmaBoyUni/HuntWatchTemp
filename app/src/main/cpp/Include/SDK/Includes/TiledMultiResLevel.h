#pragma once
#include <BNMIncludes.hpp>

#undef Off
#undef LMSLow
#undef LMSMedium
#undef LMSHigh
#undef LMSHighTop
#undef EnumSize
namespace GlobalNamespace {
	enum class TiledMultiResLevel : int
	{
		Off = 0,
		LMSLow = 1,
		LMSMedium = 2,
		LMSHigh = 3,
		LMSHighTop = 4,
		EnumSize = 2147483647
	};
}
