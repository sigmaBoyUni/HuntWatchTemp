#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class unitytls_x509list_create_t : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "unitytls_x509list_create_t", BNM::Image("System.dll"));
		}
		
		
		/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_x509list* */
		template <typename T = void* /*POINTER*/> T Invoke(void* /*POINTER*/ errorState) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](errorState);
		}
		
	};
}
