#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Proximity
#undef Contact
#undef Action
namespace OculusSampleFramework {
	enum class InteractableCollisionDepth : int
	{
		None = 0,
		Proximity = 1,
		Contact = 2,
		Action = 3
	};
}
