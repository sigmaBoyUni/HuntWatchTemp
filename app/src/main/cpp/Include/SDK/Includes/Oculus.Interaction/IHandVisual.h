#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class IHandVisual
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "IHandVisual", BNM::Image("Oculus.Interaction.dll"));
			}
			
			
			/* @brief Orig Type: Oculus.Interaction.Input.IHand */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Hand() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Hand", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsVisible() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsVisible", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ForceOffVisibility() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ForceOffVisibility", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ForceOffVisibility(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ForceOffVisibility", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Pose */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetJointPose(int jointId, int space) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetJointPose", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointId, space);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_WhenHandVisualUpdated(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WhenHandVisualUpdated", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_WhenHandVisualUpdated(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WhenHandVisualUpdated", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
