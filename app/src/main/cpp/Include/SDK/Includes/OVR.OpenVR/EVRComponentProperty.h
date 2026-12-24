#pragma once
#include <BNMIncludes.hpp>

#undef IsStatic
#undef IsVisible
#undef IsTouched
#undef IsPressed
#undef IsScrolled
namespace OVR {
	namespace OpenVR {
		enum class EVRComponentProperty : int
		{
			IsStatic = 1,
			IsVisible = 2,
			IsTouched = 4,
			IsPressed = 8,
			IsScrolled = 16
		};
	}
}
