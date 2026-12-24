#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Mouse
#undef DualAnalog
namespace OVR {
	namespace OpenVR {
		enum class VROverlayInputMethod : int
		{
			None = 0,
			Mouse = 1,
			DualAnalog = 2
		};
	}
}
