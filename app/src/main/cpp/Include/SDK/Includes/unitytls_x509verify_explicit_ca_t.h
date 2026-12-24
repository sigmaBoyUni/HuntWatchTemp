#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class unitytls_x509verify_explicit_ca_t : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "unitytls_x509verify_explicit_ca_t", BNM::Image("System.dll"));
		}
		
		
		/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_x509verify_result */
		template <typename T = BNM::Types::uint> T Invoke(BNM::IL2CPP::Il2CppObject* chain, BNM::IL2CPP::Il2CppObject* trustCA, void* /*POINTER*/ cn, BNM::Types::nuint cnLen, BNM::IL2CPP::Il2CppObject* cb, void* /*POINTER*/ userData, void* /*POINTER*/ errorState) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 7);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chain, trustCA, cn, cnLen, cb, userData, errorState);
		}
		
	};
}
