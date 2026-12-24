#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class unitytls_tlsctx_x509verify_callback : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "unitytls_tlsctx_x509verify_callback", BNM::Image("System.dll"));
		}
		
		
		/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_x509verify_result */
		template <typename T = BNM::Types::uint> T Invoke(void* /*POINTER*/ userData, BNM::IL2CPP::Il2CppObject* chain, void* /*POINTER*/ errorState) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](userData, chain, errorState);
		}
		
	};
}
