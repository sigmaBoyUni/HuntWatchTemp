#pragma once
#include <BNMIncludes.hpp>

#undef Freerun
#undef InternalTime
#undef ExternalTime
namespace UnityEngine {
	namespace Video {
		enum class VideoTimeReference : int
		{
			Freerun = 0,
			InternalTime = 1,
			ExternalTime = 2
		};
	}
}
