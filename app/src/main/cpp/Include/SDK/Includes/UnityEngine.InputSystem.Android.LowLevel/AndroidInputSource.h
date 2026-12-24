#pragma once
#include <BNMIncludes.hpp>

#undef Keyboard
#undef Dpad
#undef Gamepad
#undef Touchscreen
#undef Mouse
#undef Stylus
#undef Trackball
#undef Touchpad
#undef Joystick
namespace UnityEngine {
	namespace InputSystem {
		namespace Android {
			namespace LowLevel {
				enum class AndroidInputSource : int
				{
					Keyboard = 257,
					Dpad = 513,
					Gamepad = 1025,
					Touchscreen = 4098,
					Mouse = 8194,
					Stylus = 16386,
					Trackball = 65540,
					Touchpad = 1048584,
					Joystick = 16777232
				};
			}
		}
	}
}
