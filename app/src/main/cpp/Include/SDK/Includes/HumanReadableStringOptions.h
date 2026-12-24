#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef OmitDevice
#undef UseShortNames
namespace GlobalNamespace {
	enum class HumanReadableStringOptions : int
	{
		None = 0,
		OmitDevice = 2,
		UseShortNames = 4
	};
}
