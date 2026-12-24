#pragma once
#include <BNMIncludes.hpp>

#undef Unsupported
#undef LeftHanded
#undef RightHanded
namespace GlobalNamespace {
	enum class Handedness : int
	{
		Unsupported = 0,
		LeftHanded = 1,
		RightHanded = 2
	};
}
