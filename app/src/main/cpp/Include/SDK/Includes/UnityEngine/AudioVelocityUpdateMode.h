#pragma once
#include <BNMIncludes.hpp>

#undef Auto
#undef Fixed
#undef Dynamic
namespace UnityEngine {
	enum class AudioVelocityUpdateMode : int
	{
		Auto = 0,
		Fixed = 1,
		Dynamic = 2
	};
}
