#pragma once
#include <BNMIncludes.hpp>

#undef LeftMouse
#undef RightMouse
#undef MiddleMouse
namespace UnityEngine {
	namespace UIElements {
		enum class MouseButton : int
		{
			LeftMouse = 0,
			RightMouse = 1,
			MiddleMouse = 2
		};
	}
}
