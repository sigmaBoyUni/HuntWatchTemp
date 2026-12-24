#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class unitytls_errorstate_create_t : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "unitytls_errorstate_create_t", BNM::Image("System.dll"));
		}
		
		
		/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_errorstate */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Invoke() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
