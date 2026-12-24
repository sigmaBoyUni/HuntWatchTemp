#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Net {
		namespace Security {
			class MobileTlsProvider : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Net.Security", "MobileTlsProvider", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: Mono.Net.Security.MobileAuthenticatedStream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateSslStream(BNM::IL2CPP::Il2CppObject* sslStream, BNM::IL2CPP::Il2CppObject* innerStream, bool leaveInnerStreamOpen, BNM::IL2CPP::Il2CppObject* settings) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateSslStream", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sslStream, innerStream, leaveInnerStreamOpen, settings);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ValidateCertificate(BNM::IL2CPP::Il2CppObject* validator, BNM::Structures::Mono::String* targetHost, bool serverMode, BNM::IL2CPP::Il2CppObject* certificates, bool wantsChain, BNM::IL2CPP::Il2CppObject* chain, int errors, BNM::IL2CPP::Il2CppObject* status11) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateCertificate", 8);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](validator, targetHost, serverMode, certificates, wantsChain, chain, errors, status11);
				}
				
			};
		}
	}
}
