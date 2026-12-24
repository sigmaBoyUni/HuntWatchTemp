#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Events {
		class CachedInvokableCall$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Events", "CachedInvokableCall`1", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			/* @brief Orig Type: T */
			template <typename T = void*> T m_Arg1() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Arg1");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: T */
			void set_m_Arg1(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("m_Arg1");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Invoke(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Invoke_1(void* arg0) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](arg0);
			}
			
		};
	}
}
