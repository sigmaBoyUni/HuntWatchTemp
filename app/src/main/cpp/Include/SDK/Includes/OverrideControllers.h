#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef LeftController
#undef RightController
namespace GlobalNamespace {
	enum class OverrideControllers : int
	{
		None = 0,
		LeftController = 1,
		RightController = 2
	};
}
