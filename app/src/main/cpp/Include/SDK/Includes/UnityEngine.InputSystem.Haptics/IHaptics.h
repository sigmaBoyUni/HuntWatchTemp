#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Haptics {
			class IHaptics
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Haptics", "IHaptics", BNM::Image("Unity.InputSystem.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T PauseHaptics() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PauseHaptics", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ResumeHaptics() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResumeHaptics", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ResetHaptics() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetHaptics", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
