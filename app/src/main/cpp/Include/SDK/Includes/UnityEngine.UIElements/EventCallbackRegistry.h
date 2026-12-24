#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class EventCallbackRegistry : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "EventCallbackRegistry", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.EventCallbackListPool */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_ListPool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ListPool");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.EventCallbackListPool */
			static void set_s_ListPool(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_ListPool");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.EventCallbackList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Callbacks() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Callbacks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.EventCallbackList */
			void set_m_Callbacks(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Callbacks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.EventCallbackList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TemporaryCallbacks() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TemporaryCallbacks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.EventCallbackList */
			void set_m_TemporaryCallbacks(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TemporaryCallbacks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_IsInvoking() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsInvoking");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_IsInvoking(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_IsInvoking");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.EventCallbackList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetCallbackList(BNM::IL2CPP::Il2CppObject* initializer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCallbackList", 1);
				return __bnm__method__(initializer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReleaseCallbackList(BNM::IL2CPP::Il2CppObject* toRelease) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseCallbackList", 1);
				return __bnm__method__(toRelease);
			}
			/* @brief Orig Type: UnityEngine.UIElements.EventCallbackList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCallbackListForWriting() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCallbackListForWriting", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.EventCallbackList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCallbackListForReading() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCallbackListForReading", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UnregisterCallback(int64_t eventTypeId, BNM::IL2CPP::Il2CppObject* callback, int useTrickleDown) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterCallback", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventTypeId, callback, useTrickleDown);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RegisterCallback(void* /*GENERICTYPE*/ callback, int useTrickleDown, int invokePolicy) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterCallback", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback, useTrickleDown, invokePolicy);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UnregisterCallback_1(void* /*GENERICTYPE*/ callback, int useTrickleDown) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterCallback", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback, useTrickleDown);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InvokeCallbacks(BNM::IL2CPP::Il2CppObject* evt, int propagationPhase) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeCallbacks", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt, propagationPhase);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HasTrickleDownHandlers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasTrickleDownHandlers", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HasBubbleHandlers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasBubbleHandlers", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
