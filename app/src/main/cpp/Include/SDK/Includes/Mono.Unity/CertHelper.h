#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Unity {
		class CertHelper

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Mono.Unity", "CertHelper", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AddCertificatesToNativeChain(void* /*POINTER*/ nativeCertificateChain, BNM::IL2CPP::Il2CppObject* certificates, void* /*POINTER*/ errorState) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddCertificatesToNativeChain", 3);
				return __bnm__method__(nativeCertificateChain, certificates, errorState);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AddCertificateToNativeChain(void* /*POINTER*/ nativeCertificateChain, BNM::IL2CPP::Il2CppObject* certificate, void* /*POINTER*/ errorState) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddCertificateToNativeChain", 3);
				return __bnm__method__(nativeCertificateChain, certificate, errorState);
			}
			
		};
	}
}
