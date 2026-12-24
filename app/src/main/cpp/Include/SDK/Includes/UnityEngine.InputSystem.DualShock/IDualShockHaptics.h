#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace DualShock {
			class IDualShockHaptics
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.DualShock", "IDualShockHaptics", BNM::Image("Unity.InputSystem.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetLightBarColor(BNM::Structures::Unity::Color color) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLightBarColor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](color);
				}
				
			};
		}
	}
}
