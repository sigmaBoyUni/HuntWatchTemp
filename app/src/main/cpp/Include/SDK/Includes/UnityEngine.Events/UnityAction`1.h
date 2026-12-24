#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Events {
		class UnityAction$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Events", "UnityAction`1", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Invoke(void* arg0) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](arg0);
			}
			
		};
	}
}
