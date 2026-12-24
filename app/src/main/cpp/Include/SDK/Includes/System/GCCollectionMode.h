#pragma once
#include <BNMIncludes.hpp>

#undef Default
#undef Forced
#undef Optimized
namespace System {
	enum class GCCollectionMode : int
	{
		Default = 0,
		Forced = 1,
		Optimized = 2
	};
}
