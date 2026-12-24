#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Events {
		class InvokableCallList : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Events", "InvokableCallList", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Events.BaseInvokableCall> */
			template <typename T = void* /*GENERICTYPE*/> T m_PersistentCalls() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PersistentCalls");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Events.BaseInvokableCall> */
			void set_m_PersistentCalls(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_PersistentCalls");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Events.BaseInvokableCall> */
			template <typename T = void* /*GENERICTYPE*/> T m_RuntimeCalls() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RuntimeCalls");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Events.BaseInvokableCall> */
			void set_m_RuntimeCalls(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_RuntimeCalls");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Events.BaseInvokableCall> */
			template <typename T = void* /*GENERICTYPE*/> T m_ExecutingCalls() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ExecutingCalls");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Events.BaseInvokableCall> */
			void set_m_ExecutingCalls(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ExecutingCalls");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_NeedsUpdate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_NeedsUpdate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_NeedsUpdate(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_NeedsUpdate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddPersistentInvokableCall(BNM::IL2CPP::Il2CppObject* call) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddPersistentInvokableCall", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](call);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddListener(BNM::IL2CPP::Il2CppObject* call) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddListener", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](call);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveListener(BNM::IL2CPP::Il2CppObject* targetObj, BNM::IL2CPP::Il2CppObject* method) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveListener", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetObj, method);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Clear() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClearPersistent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearPersistent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Events.BaseInvokableCall> */
			template <typename T = void* /*GENERICTYPE*/> T PrepareInvoke() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrepareInvoke", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
