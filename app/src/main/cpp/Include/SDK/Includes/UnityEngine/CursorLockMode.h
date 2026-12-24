#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Locked
#undef Confined
namespace UnityEngine {
	enum class CursorLockMode : int
	{
		None = 0,
		Locked = 1,
		Confined = 2
	};
}
