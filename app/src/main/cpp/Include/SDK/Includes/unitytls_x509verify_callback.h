#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class unitytls_x509verify_callback : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "unitytls_x509verify_callback", BNM::Image("System.dll"));
		}
		
		
		/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_x509verify_result */
		template <typename T = BNM::Types::uint> T Invoke(void* /*POINTER*/ userData, BNM::IL2CPP::Il2CppObject* cert, BNM::Types::uint result, void* /*POINTER*/ errorState) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](userData, cert, result, errorState);
		}
		
	};
}
