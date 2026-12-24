#pragma once
#include <BNMIncludes.hpp>

#undef Sample
#undef Linear
#undef Sparse
#undef Render
#undef Blend
#undef GetPixels
#undef SetPixels
#undef SetPixels32
#undef ReadPixels
#undef LoadStore
#undef MSAA2x
#undef MSAA4x
#undef MSAA8x
#undef StencilSampling
namespace UnityEngine {
	namespace Experimental {
		namespace Rendering {
			enum class FormatUsage : int
			{
				Sample = 0,
				Linear = 1,
				Sparse = 2,
				Render = 4,
				Blend = 5,
				GetPixels = 6,
				SetPixels = 7,
				SetPixels32 = 8,
				ReadPixels = 9,
				LoadStore = 10,
				MSAA2x = 11,
				MSAA4x = 12,
				MSAA8x = 13,
				StencilSampling = 16
			};
		}
	}
}
