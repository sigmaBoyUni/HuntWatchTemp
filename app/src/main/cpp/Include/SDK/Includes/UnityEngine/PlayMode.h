#pragma once
#include <BNMIncludes.hpp>

#undef StopSameLayer
#undef StopAll
namespace UnityEngine {
	enum class PlayMode : int
	{
		StopSameLayer = 0,
		StopAll = 4
	};
}
