#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class IOVRCameraRigRef
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "IOVRCameraRigRef", BNM::Image("Oculus.Interaction.OVR.dll"));
				}
				
				
				/* @brief Orig Type: OVRCameraRig */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CameraRig() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CameraRig", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: OVRHand */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LeftHand() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LeftHand", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: OVRHand */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RightHand() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RightHand", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LeftController() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LeftController", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RightController() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RightController", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T add_WhenInputDataDirtied(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WhenInputDataDirtied", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T remove_WhenInputDataDirtied(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WhenInputDataDirtied", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				
			};
		}
	}
}
