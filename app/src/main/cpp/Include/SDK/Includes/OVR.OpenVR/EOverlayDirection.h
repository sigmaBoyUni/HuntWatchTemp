#pragma once
#include <BNMIncludes.hpp>

#undef Up
#undef Down
#undef Left
#undef Right
#undef Count
namespace OVR {
	namespace OpenVR {
		enum class EOverlayDirection : int
		{
			Up = 0,
			Down = 1,
			Left = 2,
			Right = 3,
			Count = 4
		};
	}
}
