#pragma once
#include <BNMIncludes.hpp>

#undef Logarithmic
#undef Linear
#undef Custom
namespace UnityEngine {
	enum class AudioRolloffMode : int
	{
		Logarithmic = 0,
		Linear = 1,
		Custom = 2
	};
}
