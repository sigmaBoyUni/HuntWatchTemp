#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class PointerCaptureHelper

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "PointerCaptureHelper", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.UIElements.PointerDispatchState */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetStateFor(BNM::IL2CPP::Il2CppObject* handler) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStateFor", 1);
				return __bnm__method__(handler);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T HasPointerCapture(BNM::IL2CPP::Il2CppObject* handler, int pointerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasPointerCapture", 2);
				return __bnm__method__(handler, pointerId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CapturePointer(BNM::IL2CPP::Il2CppObject* handler, int pointerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CapturePointer", 2);
				return __bnm__method__(handler, pointerId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReleasePointer(BNM::IL2CPP::Il2CppObject* handler, int pointerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleasePointer", 2);
				return __bnm__method__(handler, pointerId);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IEventHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetCapturingElement(BNM::IL2CPP::Il2CppObject* panel, int pointerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCapturingElement", 2);
				return __bnm__method__(panel, pointerId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReleasePointer_1(BNM::IL2CPP::Il2CppObject* panel, int pointerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleasePointer", 2);
				return __bnm__method__(panel, pointerId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ActivateCompatibilityMouseEvents(BNM::IL2CPP::Il2CppObject* panel, int pointerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActivateCompatibilityMouseEvents", 2);
				return __bnm__method__(panel, pointerId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T PreventCompatibilityMouseEvents(BNM::IL2CPP::Il2CppObject* panel, int pointerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PreventCompatibilityMouseEvents", 2);
				return __bnm__method__(panel, pointerId);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ShouldSendCompatibilityMouseEvents(BNM::IL2CPP::Il2CppObject* panel, BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldSendCompatibilityMouseEvents", 2);
				return __bnm__method__(panel, evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ProcessPointerCapture(BNM::IL2CPP::Il2CppObject* panel, int pointerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessPointerCapture", 2);
				return __bnm__method__(panel, pointerId);
			}
			
		};
	}
}
