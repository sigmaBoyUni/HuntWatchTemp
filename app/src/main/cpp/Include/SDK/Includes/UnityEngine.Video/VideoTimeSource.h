#pragma once
#include <BNMIncludes.hpp>

#undef AudioDSPTimeSource
#undef GameTimeSource
namespace UnityEngine {
	namespace Video {
		enum class VideoTimeSource : int
		{
			AudioDSPTimeSource = 0,
			GameTimeSource = 1
		};
	}
}
