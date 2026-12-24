#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class unitytls_tlsctx_get_ciphersuite_t : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "unitytls_tlsctx_get_ciphersuite_t", BNM::Image("System.dll"));
		}
		
		
		/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_ciphersuite */
		template <typename T = BNM::Types::uint> T Invoke(void* /*POINTER*/ ctx, void* /*POINTER*/ errorState) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx, errorState);
		}
		
	};
}
