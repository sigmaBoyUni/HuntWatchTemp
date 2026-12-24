#pragma once
#include <BNMIncludes.hpp>

#undef k_eControllerAxis_None
#undef k_eControllerAxis_TrackPad
#undef k_eControllerAxis_Joystick
#undef k_eControllerAxis_Trigger
namespace OVR {
	namespace OpenVR {
		enum class EVRControllerAxisType : int
		{
			k_eControllerAxis_None = 0,
			k_eControllerAxis_TrackPad = 1,
			k_eControllerAxis_Joystick = 2,
			k_eControllerAxis_Trigger = 3
		};
	}
}
