#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		namespace Interface {
			class MonoLocalCertificateSelectionCallback : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Security.Interface", "MonoLocalCertificateSelectionCallback", BNM::Image("Mono.Security.dll"));
				}
				
				
				/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Invoke(BNM::Structures::Mono::String* targetHost, BNM::IL2CPP::Il2CppObject* localCertificates, BNM::IL2CPP::Il2CppObject* remoteCertificate, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* acceptableIssuers) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetHost, localCertificates, remoteCertificate, acceptableIssuers);
				}
				
			};
		}
	}
}
