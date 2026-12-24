#pragma once
#include <BNMIncludes.hpp>

#undef OutsideScreen
#undef ScreenCenter
namespace GlobalNamespace {
	enum class CursorLockBehavior : int
	{
		OutsideScreen = 0,
		ScreenCenter = 1
	};
}
