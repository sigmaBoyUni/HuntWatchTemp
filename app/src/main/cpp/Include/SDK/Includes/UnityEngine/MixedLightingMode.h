#pragma once
#include <BNMIncludes.hpp>

#undef IndirectOnly
#undef Shadowmask
#undef Subtractive
namespace UnityEngine {
	enum class MixedLightingMode : int
	{
		IndirectOnly = 0,
		Shadowmask = 2,
		Subtractive = 1
	};
}
