#pragma once
#include <BNMIncludes.hpp>

#undef k_EInputSourceMode_None
#undef k_EInputSourceMode_Dpad
#undef k_EInputSourceMode_Buttons
#undef k_EInputSourceMode_FourButtons
#undef k_EInputSourceMode_AbsoluteMouse
#undef k_EInputSourceMode_RelativeMouse
#undef k_EInputSourceMode_JoystickMove
#undef k_EInputSourceMode_JoystickMouse
#undef k_EInputSourceMode_JoystickCamera
#undef k_EInputSourceMode_ScrollWheel
#undef k_EInputSourceMode_Trigger
#undef k_EInputSourceMode_TouchMenu
#undef k_EInputSourceMode_MouseJoystick
#undef k_EInputSourceMode_MouseRegion
#undef k_EInputSourceMode_RadialMenu
#undef k_EInputSourceMode_SingleButton
#undef k_EInputSourceMode_Switches
namespace Steamworks {
	enum class EInputSourceMode : int
	{
		k_EInputSourceMode_None = 0,
		k_EInputSourceMode_Dpad = 1,
		k_EInputSourceMode_Buttons = 2,
		k_EInputSourceMode_FourButtons = 3,
		k_EInputSourceMode_AbsoluteMouse = 4,
		k_EInputSourceMode_RelativeMouse = 5,
		k_EInputSourceMode_JoystickMove = 6,
		k_EInputSourceMode_JoystickMouse = 7,
		k_EInputSourceMode_JoystickCamera = 8,
		k_EInputSourceMode_ScrollWheel = 9,
		k_EInputSourceMode_Trigger = 10,
		k_EInputSourceMode_TouchMenu = 11,
		k_EInputSourceMode_MouseJoystick = 12,
		k_EInputSourceMode_MouseRegion = 13,
		k_EInputSourceMode_RadialMenu = 14,
		k_EInputSourceMode_SingleButton = 15,
		k_EInputSourceMode_Switches = 16
	};
}
