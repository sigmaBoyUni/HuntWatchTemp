#pragma once
#include <BNMIncludes.hpp>

#undef Off
#undef Low
#undef Medium
#undef High
#undef HighTop
#undef EnumSize
namespace GlobalNamespace {
	enum class FixedFoveatedRenderingLevel : int
	{
		Off = 0,
		Low = 1,
		Medium = 2,
		High = 3,
		HighTop = 4,
		EnumSize = 2147483647
	};
}
