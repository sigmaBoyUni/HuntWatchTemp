#pragma once
#include <BNMIncludes.hpp>

#undef Off
#undef On
#undef TwoSided
#undef ShadowsOnly
namespace UnityEngine {
	namespace Rendering {
		enum class ShadowCastingMode : int
		{
			Off = 0,
			On = 1,
			TwoSided = 2,
			ShadowsOnly = 3
		};
	}
}
