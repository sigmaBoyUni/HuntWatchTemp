#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Security {
			class LocalCertificateSelectionCallback : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Security", "LocalCertificateSelectionCallback", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Invoke(BNM::IL2CPP::Il2CppObject* sender, BNM::Structures::Mono::String* targetHost, BNM::IL2CPP::Il2CppObject* localCertificates, BNM::IL2CPP::Il2CppObject* remoteCertificate, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* acceptableIssuers) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sender, targetHost, localCertificates, remoteCertificate, acceptableIssuers);
				}
				
			};
		}
	}
}
