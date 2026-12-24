#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Ray
#undef Poke
#undef All
namespace OculusSampleFramework {
	enum class InteractableToolTags : int
	{
		None = 0,
		Ray = 1,
		Poke = 4,
		All = -1
	};
}
