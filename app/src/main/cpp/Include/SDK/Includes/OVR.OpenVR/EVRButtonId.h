#pragma once
#include <BNMIncludes.hpp>

#undef k_EButton_System
#undef k_EButton_ApplicationMenu
#undef k_EButton_Grip
#undef k_EButton_DPad_Left
#undef k_EButton_DPad_Up
#undef k_EButton_DPad_Right
#undef k_EButton_DPad_Down
#undef k_EButton_A
#undef k_EButton_ProximitySensor
#undef k_EButton_Axis0
#undef k_EButton_Axis1
#undef k_EButton_Axis2
#undef k_EButton_Axis3
#undef k_EButton_Axis4
#undef k_EButton_SteamVR_Touchpad
#undef k_EButton_SteamVR_Trigger
#undef k_EButton_Dashboard_Back
#undef k_EButton_Knuckles_A
#undef k_EButton_Knuckles_B
#undef k_EButton_Knuckles_JoyStick
#undef k_EButton_Max
namespace OVR {
	namespace OpenVR {
		enum class EVRButtonId : int
		{
			k_EButton_System = 0,
			k_EButton_ApplicationMenu = 1,
			k_EButton_Grip = 2,
			k_EButton_DPad_Left = 3,
			k_EButton_DPad_Up = 4,
			k_EButton_DPad_Right = 5,
			k_EButton_DPad_Down = 6,
			k_EButton_A = 7,
			k_EButton_ProximitySensor = 31,
			k_EButton_Axis0 = 32,
			k_EButton_Axis1 = 33,
			k_EButton_Axis2 = 34,
			k_EButton_Axis3 = 35,
			k_EButton_Axis4 = 36,
			k_EButton_SteamVR_Touchpad = 32,
			k_EButton_SteamVR_Trigger = 33,
			k_EButton_Dashboard_Back = 2,
			k_EButton_Knuckles_A = 2,
			k_EButton_Knuckles_B = 1,
			k_EButton_Knuckles_JoyStick = 35,
			k_EButton_Max = 64
		};
	}
}
