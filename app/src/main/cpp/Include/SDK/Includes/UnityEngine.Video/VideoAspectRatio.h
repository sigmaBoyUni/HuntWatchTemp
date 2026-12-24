#pragma once
#include <BNMIncludes.hpp>

#undef NoScaling
#undef FitVertically
#undef FitHorizontally
#undef FitInside
#undef FitOutside
#undef Stretch
namespace UnityEngine {
	namespace Video {
		enum class VideoAspectRatio : int
		{
			NoScaling = 0,
			FitVertically = 1,
			FitHorizontally = 2,
			FitInside = 3,
			FitOutside = 4,
			Stretch = 5
		};
	}
}
