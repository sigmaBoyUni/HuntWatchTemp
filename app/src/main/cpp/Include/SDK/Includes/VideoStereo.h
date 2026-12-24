#pragma once
#include <BNMIncludes.hpp>

#undef Mono
#undef TopBottom
#undef LeftRight
#undef BottomTop
namespace GlobalNamespace {
	enum class VideoStereo : int
	{
		Mono = 0,
		TopBottom = 1,
		LeftRight = 2,
		BottomTop = 3
	};
}
