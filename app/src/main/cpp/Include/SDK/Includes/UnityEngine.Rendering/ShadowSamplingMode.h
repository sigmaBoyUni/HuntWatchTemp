#pragma once
#include <BNMIncludes.hpp>

#undef CompareDepths
#undef RawDepth
#undef None
namespace UnityEngine {
	namespace Rendering {
		enum class ShadowSamplingMode : int
		{
			CompareDepths = 0,
			RawDepth = 1,
			None = 2
		};
	}
}
