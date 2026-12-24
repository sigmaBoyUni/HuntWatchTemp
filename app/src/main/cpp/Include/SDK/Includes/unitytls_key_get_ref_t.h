#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class unitytls_key_get_ref_t : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "unitytls_key_get_ref_t", BNM::Image("System.dll"));
		}
		
		
		/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_key_ref */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Invoke(void* /*POINTER*/ key, void* /*POINTER*/ errorState) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, errorState);
		}
		
	};
}
