#pragma once
#include <BNMIncludes.hpp>

#undef AlphaBlended
#undef AlphaCutout
#undef Opaque
#undef Overlay
#undef Underlay
namespace Oculus {
	namespace Interaction {
		namespace UnityCanvas {
			enum class OVRRenderingMode : int
			{
				AlphaBlended = 0,
				AlphaCutout = 1,
				Opaque = 2,
				Overlay = 100,
				Underlay = 101
			};
		}
	}
}
