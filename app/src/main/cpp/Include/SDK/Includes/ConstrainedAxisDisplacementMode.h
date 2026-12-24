#pragma once
#include <BNMIncludes.hpp>

#undef ObjectRelative
#undef ObjectRelativeWithLockedWorldUp
#undef WorldAxisRelative
namespace GlobalNamespace {
	enum class ConstrainedAxisDisplacementMode : int
	{
		ObjectRelative = 0,
		ObjectRelativeWithLockedWorldUp = 1,
		WorldAxisRelative = 2
	};
}
