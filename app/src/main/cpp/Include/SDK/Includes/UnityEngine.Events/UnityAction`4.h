#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Events {
		class UnityAction$4 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Events", "UnityAction`4", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Invoke(void* arg0, void* arg1, void* arg2, void* arg3) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](arg0, arg1, arg2, arg3);
			}
			
		};
	}
}
