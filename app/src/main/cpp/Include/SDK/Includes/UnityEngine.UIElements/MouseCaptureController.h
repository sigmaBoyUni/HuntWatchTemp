#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class MouseCaptureController

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "MouseCaptureController", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T HasMouseCapture(BNM::IL2CPP::Il2CppObject* handler) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasMouseCapture", 1);
				return __bnm__method__(handler);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CaptureMouse(BNM::IL2CPP::Il2CppObject* handler) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CaptureMouse", 1);
				return __bnm__method__(handler);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReleaseMouse(BNM::IL2CPP::Il2CppObject* handler) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseMouse", 1);
				return __bnm__method__(handler);
			}
			
		};
	}
}
