#pragma once
#include <BNMIncludes.hpp>

#undef Normal
#undef Hover
#undef Select
#undef Disabled
namespace Oculus {
	namespace Interaction {
		enum class InteractableState : int
		{
			Normal = 0,
			Hover = 1,
			Select = 2,
			Disabled = 3
		};
	}
}
