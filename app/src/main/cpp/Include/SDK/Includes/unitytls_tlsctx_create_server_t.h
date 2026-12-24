#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class unitytls_tlsctx_create_server_t : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "unitytls_tlsctx_create_server_t", BNM::Image("System.dll"));
		}
		
		
		/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_tlsctx* */
		template <typename T = void* /*POINTER*/> T Invoke(BNM::IL2CPP::Il2CppObject* supportedProtocols, BNM::IL2CPP::Il2CppObject* callbacks, BNM::Types::ulong certChain, BNM::Types::ulong leafCertificateKey, void* /*POINTER*/ errorState) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](supportedProtocols, callbacks, certChain, leafCertificateKey, errorState);
		}
		
	};
}
