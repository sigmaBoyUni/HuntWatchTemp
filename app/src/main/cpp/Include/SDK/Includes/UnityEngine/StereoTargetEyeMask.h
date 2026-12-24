#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Left
#undef Right
#undef Both
namespace UnityEngine {
	enum class StereoTargetEyeMask : int
	{
		None = 0,
		Left = 1,
		Right = 2,
		Both = 3
	};
}
