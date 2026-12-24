#pragma once
#include <BNMIncludes.hpp>

#undef IsPressed
namespace GlobalNamespace {
	enum class VirtualKeyboardInputStateFlags : BNM::Types::ulong
	{
		IsPressed = 1
	};
}
