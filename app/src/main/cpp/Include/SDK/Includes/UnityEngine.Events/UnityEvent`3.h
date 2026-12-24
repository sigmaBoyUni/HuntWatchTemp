#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Events {
		class UnityEvent$3 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Events", "UnityEvent`3", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			/* @brief Orig Type: System.Object[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_InvokeArray() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InvokeArray");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object[] */
			void set_m_InvokeArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_InvokeArray");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddListener(void* /*GENERICTYPE*/ call) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddListener", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](call);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveListener(void* /*GENERICTYPE*/ call) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveListener", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](call);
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
			/* @brief Orig Type: UnityEngine.Events.BaseInvokableCall */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetDelegate_1(void* /*GENERICTYPE*/ action) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDelegate", 1);
				return __bnm__method__(action);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Invoke(void* arg0, void* arg1, void* arg2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](arg0, arg1, arg2);
			}
			
		};
	}
}
