#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class unitytls_key_parse_der_t : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "unitytls_key_parse_der_t", BNM::Image("System.dll"));
		}
		
		
		/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_key* */
		template <typename T = void* /*POINTER*/> T Invoke(void* /*POINTER*/ buffer, BNM::Types::nuint bufferLen, void* /*POINTER*/ password, BNM::Types::nuint passwordLen, void* /*POINTER*/ errorState) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, bufferLen, password, passwordLen, errorState);
		}
		
	};
}
