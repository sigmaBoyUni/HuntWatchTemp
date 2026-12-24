#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef AudioSource
#undef Direct
#undef APIOnly
namespace UnityEngine {
	namespace Video {
		enum class VideoAudioOutputMode : int
		{
			None = 0,
			AudioSource = 1,
			Direct = 2,
			APIOnly = 3
		};
	}
}
