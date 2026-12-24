#pragma once
#include <BNMIncludes.hpp>

#undef Pressed
#undef Released
#undef PressedAndReleased
#undef NotChanged
namespace GlobalNamespace {
	enum class FramePressState : int
	{
		Pressed = 0,
		Released = 1,
		PressedAndReleased = 2,
		NotChanged = 3
	};
}
