#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Haptics {
			struct DualMotorRumble
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Haptics", "DualMotorRumble", BNM::Image("Unity.InputSystem.dll"));
				}
				
				float $lowFrequencyMotorSpeed$;
				float $highFrequencyMotorSpeed$;
				
				
			};
		}
	}
}
