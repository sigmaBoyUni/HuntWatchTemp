#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			struct DualMotorRumbleCommand
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "DualMotorRumbleCommand", BNM::Image("Unity.InputSystem.dll"));
				}
				
				static int kSize;
				BNM::IL2CPP::Il2CppObject* baseCommand;
				float lowFrequencyMotorSpeed;
				float highFrequencyMotorSpeed;
				
				
			};
		}
	}
}
