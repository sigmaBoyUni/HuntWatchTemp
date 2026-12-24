#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Characteristics

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Characteristics", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
		}
		
		
		/* @brief Orig Type: UnityEngine.XR.InputDeviceCharacteristics */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_hmd() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hmd", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.XR.InputDeviceCharacteristics */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_eyeGaze() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_eyeGaze", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.XR.InputDeviceCharacteristics */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_leftController() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_leftController", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.XR.InputDeviceCharacteristics */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_rightController() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rightController", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.XR.InputDeviceCharacteristics */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_leftTrackedHand() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_leftTrackedHand", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.XR.InputDeviceCharacteristics */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_rightTrackedHand() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rightTrackedHand", 0);
			return __bnm__method__();
		}
		
	};
}
