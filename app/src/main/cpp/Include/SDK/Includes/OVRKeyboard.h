#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRKeyboard

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRKeyboard", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVRKeyboard/TrackedKeyboardState */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetKeyboardState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetKeyboardState", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetSystemKeyboardInfo(int keyboardQueryFlags, BNM::IL2CPP::Il2CppObject** keyboardInfo) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSystemKeyboardInfo", 2);
			return __bnm__method__(keyboardQueryFlags, keyboardInfo);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T StopKeyboardTracking(BNM::IL2CPP::Il2CppObject* keyboardInfo) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopKeyboardTracking", 1);
			return __bnm__method__(keyboardInfo);
		}
		
	};
}
