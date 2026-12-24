#pragma once
#include <BNMIncludes.hpp>

#undef Check
#undef Set
#undef SetToUnused
#undef SetToMaxUsed
namespace GlobalNamespace {
	enum class Stamp : int
	{
		Check = 0,
		Set = 1,
		SetToUnused = 2,
		SetToMaxUsed = 3
	};
}
