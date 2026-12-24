#pragma once
#include <BNMIncludes.hpp>

#undef MouseXAndY
#undef MouseX
#undef MouseY
namespace GlobalNamespace {
	enum class RotationAxes : int
	{
		MouseXAndY = 0,
		MouseX = 1,
		MouseY = 2
	};
}
