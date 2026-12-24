#pragma once
#include <BNMIncludes.hpp>

#undef PrimaryButton
#undef PrimaryTouch
#undef SecondaryButton
#undef SecondaryTouch
#undef GripButton
#undef TriggerButton
#undef MenuButton
#undef Primary2DAxisClick
#undef Primary2DAxisTouch
#undef Secondary2DAxisClick
#undef Secondary2DAxisTouch
#undef UserPresence
namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Inputs {
					namespace Simulation {
						enum class ControllerButton : int
						{
							PrimaryButton = 0,
							PrimaryTouch = 1,
							SecondaryButton = 2,
							SecondaryTouch = 3,
							GripButton = 4,
							TriggerButton = 5,
							MenuButton = 6,
							Primary2DAxisClick = 7,
							Primary2DAxisTouch = 8,
							Secondary2DAxisClick = 9,
							Secondary2DAxisTouch = 10,
							UserPresence = 11
						};
					}
				}
			}
		}
	}
}
