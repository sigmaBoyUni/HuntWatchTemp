#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace XInput {
			class IXboxOneRumble
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.XInput", "IXboxOneRumble", BNM::Image("Unity.InputSystem.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetMotorSpeeds(float lowFrequency, float highFrequency, float leftTrigger, float rightTrigger) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMotorSpeeds", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lowFrequency, highFrequency, leftTrigger, rightTrigger);
				}
				
			};
		}
	}
}
