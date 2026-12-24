#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class PointerDispatchState : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "PointerDispatchState", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.IEventHandler[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_PendingPointerCapture() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PendingPointerCapture");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.IEventHandler[] */
			void set_m_PendingPointerCapture(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_PendingPointerCapture");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IEventHandler[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_PointerCapture() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PointerCapture");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.IEventHandler[] */
			void set_m_PointerCapture(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_PointerCapture");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_ShouldSendCompatibilityMouseEvents() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ShouldSendCompatibilityMouseEvents");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean[] */
			void set_m_ShouldSendCompatibilityMouseEvents(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_ShouldSendCompatibilityMouseEvents");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Reset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.IEventHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCapturingElement(int pointerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCapturingElement", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerId);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HasPointerCapture(BNM::IL2CPP::Il2CppObject* handler, int pointerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasPointerCapture", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handler, pointerId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CapturePointer(BNM::IL2CPP::Il2CppObject* handler, int pointerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CapturePointer", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handler, pointerId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReleasePointer(int pointerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleasePointer", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReleasePointer_1(BNM::IL2CPP::Il2CppObject* handler, int pointerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleasePointer", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handler, pointerId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessPointerCapture(int pointerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessPointerCapture", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ActivateCompatibilityMouseEvents(int pointerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActivateCompatibilityMouseEvents", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PreventCompatibilityMouseEvents(int pointerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PreventCompatibilityMouseEvents", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerId);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShouldSendCompatibilityMouseEvents(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldSendCompatibilityMouseEvents", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			
		};
	}
}
