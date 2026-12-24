#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class CallbackEventHandler : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "CallbackEventHandler", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.EventCallbackRegistry */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CallbackRegistry() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CallbackRegistry");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.EventCallbackRegistry */
			void set_m_CallbackRegistry(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CallbackRegistry");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RegisterCallback(void* /*GENERICTYPE*/ callback, int useTrickleDown) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterCallback", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback, useTrickleDown);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RegisterCallback_1(void* /*GENERICTYPE*/ callback, int invokePolicy, int useTrickleDown) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterCallback", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback, invokePolicy, useTrickleDown);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnregisterCallback(void* /*GENERICTYPE*/ callback, int useTrickleDown) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterCallback", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback, useTrickleDown);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SendEvent(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SendEvent_1(BNM::IL2CPP::Il2CppObject* e, int dispatchMode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendEvent", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e, dispatchMode);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleEventAtTargetPhase(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleEventAtTargetPhase", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleEvent(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HasTrickleDownHandlers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasTrickleDownHandlers", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HasBubbleUpHandlers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasBubbleUpHandlers", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ExecuteDefaultActionAtTarget(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteDefaultActionAtTarget", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ExecuteDefaultAction(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteDefaultAction", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ExecuteDefaultActionDisabledAtTarget(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteDefaultActionDisabledAtTarget", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ExecuteDefaultActionDisabled(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteDefaultActionDisabled", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			
		};
	}
}
