#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Haptics {
			class IDualMotorRumble
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Haptics", "IDualMotorRumble", BNM::Image("Unity.InputSystem.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetMotorSpeeds(float lowFrequency, float highFrequency) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMotorSpeeds", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lowFrequency, highFrequency);
				}
				
			};
		}
	}
}
