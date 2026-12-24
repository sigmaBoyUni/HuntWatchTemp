#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Http {
		class NtlmSession : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Mono.Http", "NtlmSession", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: Mono.Security.Protocol.Ntlm.MessageBase */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T message() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("message");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Mono.Security.Protocol.Ntlm.MessageBase */
			void set_message(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("message");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Net.Authorization */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Authenticate(BNM::Structures::Mono::String* challenge, BNM::IL2CPP::Il2CppObject* webRequest, BNM::IL2CPP::Il2CppObject* credentials) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Authenticate", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](challenge, webRequest, credentials);
			}
			
		};
	}
}
