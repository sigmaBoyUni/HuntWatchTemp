#pragma once
#include <BNMIncludes.hpp>

#undef SingleTap
#undef DoubleTap
#undef Left
#undef Right
#undef Up
#undef Down
namespace GlobalNamespace {
	enum class TouchEvent : int
	{
		SingleTap = 0,
		DoubleTap = 1,
		Left = 2,
		Right = 3,
		Up = 4,
		Down = 5
	};
}
