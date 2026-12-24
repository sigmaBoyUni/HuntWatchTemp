#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			namespace X509Certificates {
				class RSACertificateExtensions

				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Security.Cryptography.X509Certificates", "RSACertificateExtensions", BNM::Image("System.Core.dll"));
					}
					
					
					/* @brief Orig Type: System.Security.Cryptography.RSA */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetRSAPublicKey(BNM::IL2CPP::Il2CppObject* certificate) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRSAPublicKey", 1);
						return __bnm__method__(certificate);
					}
					
				};
			}
		}
	}
}
