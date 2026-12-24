#pragma once
#include <BNMIncludes.hpp>

#undef NonDirectional
#undef CombinedDirectional
namespace UnityEngine {
	enum class LightmapsMode : int
	{
		NonDirectional = 0,
		CombinedDirectional = 1
	};
}
