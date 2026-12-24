#pragma once
#include <BNMIncludes.hpp>

#undef Off
#undef BlendProbes
#undef BlendProbesAndSkybox
#undef Simple
namespace UnityEngine {
	namespace Rendering {
		enum class ReflectionProbeUsage : int
		{
			Off = 0,
			BlendProbes = 1,
			BlendProbesAndSkybox = 2,
			Simple = 3
		};
	}
}
