#pragma once
#include <BNMIncludes.hpp>

#undef Normal
#undef Highlighted
#undef Pressed
#undef Selected
#undef Disabled
namespace GlobalNamespace {
	enum class SelectionState : int
	{
		Normal = 0,
		Highlighted = 1,
		Pressed = 2,
		Selected = 3,
		Disabled = 4
	};
}
