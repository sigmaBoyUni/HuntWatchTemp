#pragma once
#include <BNMIncludes.hpp>

#undef Invalid
#undef ControllerRayLeft
#undef ControllerRayRight
#undef HandRayLeft
#undef HandRayRight
#undef ControllerDirectLeft
#undef ControllerDirectRight
#undef HandDirectIndexTipLeft
#undef HandDirectIndexTipRight
#undef EnumSize
namespace GlobalNamespace {
	enum class VirtualKeyboardInputSource : int
	{
		Invalid = 0,
		ControllerRayLeft = 1,
		ControllerRayRight = 2,
		HandRayLeft = 3,
		HandRayRight = 4,
		ControllerDirectLeft = 5,
		ControllerDirectRight = 6,
		HandDirectIndexTipLeft = 7,
		HandDirectIndexTipRight = 8,
		EnumSize = 2147483647
	};
}
