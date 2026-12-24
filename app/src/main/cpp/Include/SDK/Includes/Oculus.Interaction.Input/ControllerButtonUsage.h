#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef PrimaryButton
#undef PrimaryTouch
#undef SecondaryButton
#undef SecondaryTouch
#undef GripButton
#undef TriggerButton
#undef MenuButton
#undef Primary2DAxisClick
#undef Primary2DAxisTouch
#undef Thumbrest
namespace Oculus {
	namespace Interaction {
		namespace Input {
			enum class ControllerButtonUsage : int
			{
				None = 0,
				PrimaryButton = 1,
				PrimaryTouch = 2,
				SecondaryButton = 4,
				SecondaryTouch = 8,
				GripButton = 16,
				TriggerButton = 32,
				MenuButton = 64,
				Primary2DAxisClick = 128,
				Primary2DAxisTouch = 256,
				Thumbrest = 512
			};
		}
	}
}
