#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Button_A_X
#undef Button_B_Y
#undef Button_Oculus_Menu
#undef Trigger_Grip
#undef Trigger_Front
#undef ThumbStick
namespace GlobalNamespace {
	enum class OVRGLTFInputNode : int
	{
		None = 0,
		Button_A_X = 1,
		Button_B_Y = 2,
		Button_Oculus_Menu = 3,
		Trigger_Grip = 4,
		Trigger_Front = 5,
		ThumbStick = 6
	};
}
