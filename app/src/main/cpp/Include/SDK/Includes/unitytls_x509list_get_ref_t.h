#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class unitytls_x509list_get_ref_t : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "unitytls_x509list_get_ref_t", BNM::Image("System.dll"));
		}
		
		
		/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_x509list_ref */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Invoke(void* /*POINTER*/ list, void* /*POINTER*/ errorState) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](list, errorState);
		}
		
	};
}
