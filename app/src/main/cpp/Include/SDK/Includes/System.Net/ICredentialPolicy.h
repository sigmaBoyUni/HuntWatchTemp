#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class ICredentialPolicy
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "ICredentialPolicy", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShouldSendCredential(BNM::IL2CPP::Il2CppObject* challengeUri, BNM::IL2CPP::Il2CppObject* request, BNM::IL2CPP::Il2CppObject* credential, BNM::IL2CPP::Il2CppObject* authenticationModule) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldSendCredential", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](challengeUri, request, credential, authenticationModule);
			}
			
		};
	}
}
