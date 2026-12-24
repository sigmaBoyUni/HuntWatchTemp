#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Events {
		class InvokableCall$3 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Events", "InvokableCall`3", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Events.UnityAction`3<T1,T2,T3> */
			template <typename T = void* /*GENERICTYPE*/> T Delegate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Delegate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Events.UnityAction`3<T1,T2,T3> */
			void set_Delegate(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Delegate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_Delegate(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_Delegate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_Delegate(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_Delegate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Invoke(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Invoke_1(void* args0, void* args1, void* args2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args0, args1, args2);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Find(BNM::IL2CPP::Il2CppObject* targetObj, BNM::IL2CPP::Il2CppObject* method) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Find", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetObj, method);
			}
			
		};
	}
}
