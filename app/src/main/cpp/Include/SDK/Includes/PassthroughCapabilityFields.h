#pragma once
#include <BNMIncludes.hpp>

#undef Flags
#undef MaxColorLutResolution
namespace GlobalNamespace {
	enum class PassthroughCapabilityFields : int
	{
		Flags = 1,
		MaxColorLutResolution = 2
	};
}
