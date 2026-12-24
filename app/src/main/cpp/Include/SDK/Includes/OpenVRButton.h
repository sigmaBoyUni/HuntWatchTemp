#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Two
#undef Thumbstick
#undef Grip
namespace GlobalNamespace {
	enum class OpenVRButton : BNM::Types::ulong
	{
		None = 0,
		Two = 2,
		Thumbstick = 3,
		Grip = 4
	};
}
