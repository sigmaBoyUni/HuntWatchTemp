#pragma once
#include <BNMIncludes.hpp>

#undef Off
#undef BlendProbes
#undef UseProxyVolume
#undef CustomProvided
namespace UnityEngine {
	namespace Rendering {
		enum class LightProbeUsage : int
		{
			Off = 0,
			BlendProbes = 1,
			UseProxyVolume = 2,
			CustomProvided = 4
		};
	}
}
