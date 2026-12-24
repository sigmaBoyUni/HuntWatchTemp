#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace HandGrab {
			class IHandGrabInteractor
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.HandGrab", "IHandGrabInteractor", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: Oculus.Interaction.Input.IHand */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Hand() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Hand", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WristPoint() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WristPoint", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_PinchPoint() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PinchPoint", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_PalmPoint() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PalmPoint", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.GrabAPI.HandGrabAPI */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_HandGrabApi() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HandGrabApi", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.Grab.GrabTypeFlags */
				template <typename T = int> T get_SupportedGrabTypes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SupportedGrabTypes", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.HandGrab.IHandGrabInteractable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TargetInteractable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TargetInteractable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
