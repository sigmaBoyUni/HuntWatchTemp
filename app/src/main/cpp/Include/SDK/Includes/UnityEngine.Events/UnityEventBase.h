#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Events {
		class UnityEventBase : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Events", "UnityEventBase", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Events.InvokableCallList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Calls() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Calls");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Events.InvokableCallList */
			void set_m_Calls(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Calls");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Events.PersistentCallGroup */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PersistentCalls() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PersistentCalls");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Events.PersistentCallGroup */
			void set_m_PersistentCalls(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PersistentCalls");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_CallsDirty() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CallsDirty");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_CallsDirty(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_CallsDirty");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.ISerializationCallbackReceiver.OnBeforeSerialize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.ISerializationCallbackReceiver.OnAfterDeserialize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FindMethod_Impl(BNM::Structures::Mono::String* name, BNM::MonoType* targetObjType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindMethod_Impl", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, targetObjType);
			}
			/* @brief Orig Type: UnityEngine.Events.BaseInvokableCall */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetDelegate(BNM::IL2CPP::Il2CppObject* target, BNM::IL2CPP::Il2CppObject* theFunction) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDelegate", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target, theFunction);
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FindMethod(BNM::IL2CPP::Il2CppObject* call) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindMethod", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](call);
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FindMethod_1(BNM::Structures::Mono::String* name, BNM::MonoType* listenerType, int mode, BNM::MonoType* argumentType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindMethod", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, listenerType, mode, argumentType);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetPersistentEventCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPersistentEventCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DirtyPersistentCalls() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DirtyPersistentCalls", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RebuildPersistentCallsIfNeeded() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RebuildPersistentCallsIfNeeded", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddCall(BNM::IL2CPP::Il2CppObject* call) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddCall", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](call);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveListener(BNM::IL2CPP::Il2CppObject* targetObj, BNM::IL2CPP::Il2CppObject* method) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveListener", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetObj, method);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveAllListeners() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveAllListeners", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Events.BaseInvokableCall> */
			template <typename T = void* /*GENERICTYPE*/> T PrepareInvoke() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrepareInvoke", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetValidMethodInfo(BNM::MonoType* objectType, BNM::Structures::Mono::String* functionName, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* argumentTypes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValidMethodInfo", 3);
				return __bnm__method__(objectType, functionName, argumentTypes);
			}
			
		};
	}
}
