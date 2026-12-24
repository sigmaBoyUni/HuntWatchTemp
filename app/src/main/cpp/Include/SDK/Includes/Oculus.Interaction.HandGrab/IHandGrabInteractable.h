#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace HandGrab {
			class IHandGrabInteractable
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.HandGrab", "IHandGrabInteractable", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: Oculus.Interaction.HandGrab.HandAlignType */
				template <typename T = int> T get_HandAlignment() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HandAlignment", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_UsesHandPose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UsesHandPose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_Slippiness() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Slippiness", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T SupportsHandedness(int handedness) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SupportsHandedness", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handedness);
				}
				/* @brief Orig Type: Oculus.Interaction.IMovement */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GenerateMovement(BNM::IL2CPP::Il2CppObject* from, BNM::IL2CPP::Il2CppObject* to) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateMovement", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](from, to);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T CalculateBestPose(BNM::IL2CPP::Il2CppObject* userPose, float handScale, int handedness, BNM::IL2CPP::Il2CppObject* result) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateBestPose", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](userPose, handScale, handedness, result);
				}
				/* @brief Orig Type: Oculus.Interaction.Grab.GrabTypeFlags */
				template <typename T = int> T get_SupportedGrabTypes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SupportedGrabTypes", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.GrabAPI.GrabbingRule */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_PinchGrabRules() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PinchGrabRules", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.GrabAPI.GrabbingRule */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_PalmGrabRules() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PalmGrabRules", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
