#pragma once
#include <BNMIncludes.hpp>

#undef Realtime
#undef Baked
#undef Mixed
namespace UnityEngine {
	enum class LightmapBakeType : int
	{
		Realtime = 4,
		Baked = 2,
		Mixed = 1
	};
}
