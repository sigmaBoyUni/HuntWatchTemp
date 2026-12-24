#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef A
#undef B
#undef X
#undef Y
#undef Start
#undef Back
#undef LShoulder
#undef LIndexTrigger
#undef LHandTrigger
#undef LThumbstick
#undef LThumbstickUp
#undef LThumbstickDown
#undef LThumbstickLeft
#undef LThumbstickRight
#undef LTouchpad
#undef RShoulder
#undef RIndexTrigger
#undef RHandTrigger
#undef RThumbstick
#undef RThumbstickUp
#undef RThumbstickDown
#undef RThumbstickLeft
#undef RThumbstickRight
#undef RTouchpad
#undef DpadUp
#undef DpadDown
#undef DpadLeft
#undef DpadRight
#undef Any
namespace GlobalNamespace {
	enum class RawButton : int
	{
		None = 0,
		A = 1,
		B = 2,
		X = 256,
		Y = 512,
		Start = 1048576,
		Back = 2097152,
		LShoulder = 2048,
		LIndexTrigger = 268435456,
		LHandTrigger = 536870912,
		LThumbstick = 1024,
		LThumbstickUp = 16,
		LThumbstickDown = 32,
		LThumbstickLeft = 64,
		LThumbstickRight = 128,
		LTouchpad = 1073741824,
		RShoulder = 8,
		RIndexTrigger = 67108864,
		RHandTrigger = 134217728,
		RThumbstick = 4,
		RThumbstickUp = 4096,
		RThumbstickDown = 8192,
		RThumbstickLeft = 16384,
		RThumbstickRight = 32768,
		RTouchpad = -2147483648,
		DpadUp = 65536,
		DpadDown = 131072,
		DpadLeft = 262144,
		DpadRight = 524288,
		Any = -1
	};
}
