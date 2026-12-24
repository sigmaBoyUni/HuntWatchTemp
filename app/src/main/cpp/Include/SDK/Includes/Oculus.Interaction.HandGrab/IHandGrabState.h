#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace HandGrab {
			class IHandGrabState
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.HandGrab", "IHandGrabState", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsGrabbing() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsGrabbing", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_FingersStrength() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FingersStrength", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_WristStrength() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WristStrength", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WristToGrabPoseOffset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WristToGrabPoseOffset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.HandGrab.HandGrabTarget */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_HandGrabTarget() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HandGrabTarget", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.Input.HandFingerFlags */
				template <typename T = int> T GrabbingFingers() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GrabbingFingers", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
