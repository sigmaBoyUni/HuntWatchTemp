#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		namespace Interface {
			class MonoRemoteCertificateValidationCallback : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Security.Interface", "MonoRemoteCertificateValidationCallback", BNM::Image("Mono.Security.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Invoke(BNM::Structures::Mono::String* targetHost, BNM::IL2CPP::Il2CppObject* certificate, BNM::IL2CPP::Il2CppObject* chain, int sslPolicyErrors) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetHost, certificate, chain, sslPolicyErrors);
				}
				
			};
		}
	}
}
