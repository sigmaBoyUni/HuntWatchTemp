#pragma once
#include <BNMIncludes.hpp>

#undef ControllerLeft
#undef ControllerRight
#undef HandLeft
#undef HandRight
namespace GlobalNamespace {
	enum class InputSource : int
	{
		ControllerLeft = 0,
		ControllerRight = 1,
		HandLeft = 2,
		HandRight = 3
	};
}
