#pragma once
#include <BNMIncludes.hpp>

#undef SoftwareCursor
#undef HardwareCursorIfAvailable
namespace GlobalNamespace {
	enum class CursorMode : int
	{
		SoftwareCursor = 0,
		HardwareCursorIfAvailable = 1
	};
}
