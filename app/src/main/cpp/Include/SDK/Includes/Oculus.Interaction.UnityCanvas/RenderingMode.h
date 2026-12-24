#pragma once
#include <BNMIncludes.hpp>

#undef AlphaBlended
#undef AlphaCutout
#undef Opaque
namespace Oculus {
	namespace Interaction {
		namespace UnityCanvas {
			enum class RenderingMode : int
			{
				AlphaBlended = 0,
				AlphaCutout = 1,
				Opaque = 2
			};
		}
	}
}
