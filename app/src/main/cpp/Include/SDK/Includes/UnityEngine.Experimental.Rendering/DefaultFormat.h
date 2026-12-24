#pragma once
#include <BNMIncludes.hpp>

#undef LDR
#undef HDR
#undef DepthStencil
#undef Shadow
#undef Video
namespace UnityEngine {
	namespace Experimental {
		namespace Rendering {
			enum class DefaultFormat : int
			{
				LDR = 0,
				HDR = 1,
				DepthStencil = 2,
				Shadow = 3,
				Video = 4
			};
		}
	}
}
