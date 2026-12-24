#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class IController
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "IController", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: Oculus.Interaction.Input.Handedness */
				template <typename T = int> T get_Handedness() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Handedness", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsConnected() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsConnected", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsPoseValid() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsPoseValid", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryGetPose(BNM::IL2CPP::Il2CppObject** pose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetPose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pose);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryGetPointerPose(BNM::IL2CPP::Il2CppObject** pose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetPointerPose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pose);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_Scale() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Scale", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsButtonUsageAnyActive(int buttonUsage) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsButtonUsageAnyActive", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buttonUsage);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsButtonUsageAllActive(int buttonUsage) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsButtonUsageAllActive", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buttonUsage);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T add_WhenUpdated(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WhenUpdated", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T remove_WhenUpdated(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WhenUpdated", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				
			};
		}
	}
}
