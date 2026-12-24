#pragma once
#include <BNMIncludes.hpp>

#undef Position
#undef Rotation
#undef Full
namespace GlobalNamespace {
	enum class WristLockMode : int
	{
		Position = 1,
		Rotation = 2,
		Full = 3
	};
}
