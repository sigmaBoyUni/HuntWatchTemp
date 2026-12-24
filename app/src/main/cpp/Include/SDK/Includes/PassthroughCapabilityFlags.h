#pragma once
#include <BNMIncludes.hpp>

#undef Passthrough
#undef Color
#undef Depth
namespace GlobalNamespace {
	enum class PassthroughCapabilityFlags : int
	{
		Passthrough = 1,
		Color = 2,
		Depth = 4
	};
}
