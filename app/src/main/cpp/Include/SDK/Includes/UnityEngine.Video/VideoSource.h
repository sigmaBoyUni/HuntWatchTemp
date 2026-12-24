#pragma once
#include <BNMIncludes.hpp>

#undef VideoClip
#undef Url
namespace UnityEngine {
	namespace Video {
		enum class VideoSource : int
		{
			VideoClip = 0,
			Url = 1
		};
	}
}
