#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Reserved
#undef Any
namespace OVR {
	enum class EmitterChannel : int
	{
		None = -1,
		Reserved = 0,
		Any = 1
	};
}
