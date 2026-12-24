#pragma once
#include <BNMIncludes.hpp>

#undef DpadUp
#undef DpadDown
#undef DpadLeft
#undef DpadRight
#undef North
#undef East
#undef South
#undef West
#undef LeftStick
#undef RightStick
#undef LeftShoulder
#undef RightShoulder
#undef Start
#undef Select
#undef LeftTrigger
#undef RightTrigger
#undef X
#undef Y
#undef A
#undef B
#undef Cross
#undef Square
#undef Triangle
#undef Circle
namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			enum class GamepadButton : int
			{
				DpadUp = 0,
				DpadDown = 1,
				DpadLeft = 2,
				DpadRight = 3,
				North = 4,
				East = 5,
				South = 6,
				West = 7,
				LeftStick = 8,
				RightStick = 9,
				LeftShoulder = 10,
				RightShoulder = 11,
				Start = 12,
				Select = 13,
				LeftTrigger = 32,
				RightTrigger = 33,
				X = 7,
				Y = 4,
				A = 6,
				B = 5,
				Cross = 6,
				Square = 7,
				Triangle = 4,
				Circle = 5
			};
		}
	}
}
