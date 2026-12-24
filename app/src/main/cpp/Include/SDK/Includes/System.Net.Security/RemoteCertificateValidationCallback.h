#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Security {
			class RemoteCertificateValidationCallback : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Security", "RemoteCertificateValidationCallback", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Invoke(BNM::IL2CPP::Il2CppObject* sender, BNM::IL2CPP::Il2CppObject* certificate, BNM::IL2CPP::Il2CppObject* chain, int sslPolicyErrors) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sender, certificate, chain, sslPolicyErrors);
				}
				
			};
		}
	}
}
