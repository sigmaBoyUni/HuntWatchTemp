#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Events {
		class PersistentCall : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Events", "PersistentCall", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T m_Target() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Target");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set_m_Target(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("m_Target");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_TargetAssemblyTypeName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TargetAssemblyTypeName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_TargetAssemblyTypeName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_TargetAssemblyTypeName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_MethodName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MethodName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_MethodName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_MethodName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Events.PersistentListenerMode */
			template <typename T = int> T m_Mode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Mode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Events.PersistentListenerMode */
			void set_m_Mode(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Mode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Events.ArgumentCache */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Arguments() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Arguments");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Events.ArgumentCache */
			void set_m_Arguments(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Arguments");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEventCallState */
			template <typename T = int> T m_CallState() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CallState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Events.UnityEventCallState */
			void set_m_CallState(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_CallState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T get_target() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_target", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_targetAssemblyTypeName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_targetAssemblyTypeName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_methodName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_methodName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Events.PersistentListenerMode */
			template <typename T = int> T get_mode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Events.ArgumentCache */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_arguments() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_arguments", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsValid() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValid", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Events.BaseInvokableCall */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRuntimeCall(BNM::IL2CPP::Il2CppObject* theEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRuntimeCall", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](theEvent);
			}
			/* @brief Orig Type: UnityEngine.Events.BaseInvokableCall */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetObjectCall(BNM::UnityEngine::Object* target, BNM::IL2CPP::Il2CppObject* method, BNM::IL2CPP::Il2CppObject* arguments) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectCall", 3);
				return __bnm__method__(target, method, arguments);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnBeforeSerialize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBeforeSerialize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnAfterDeserialize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAfterDeserialize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
