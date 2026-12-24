#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Http {
		class NtlmClient : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Mono.Http", "NtlmClient", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Runtime.CompilerServices.ConditionalWeakTable`2<System.Net.HttpWebRequest,Mono.Http.NtlmSession> */
			template <typename T = void* /*GENERICTYPE*/> static T cache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cache");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Runtime.CompilerServices.ConditionalWeakTable`2<System.Net.HttpWebRequest,Mono.Http.NtlmSession> */
			static void set_cache(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("cache");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Net.Authorization */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Authenticate(BNM::Structures::Mono::String* challenge, BNM::IL2CPP::Il2CppObject* webRequest, BNM::IL2CPP::Il2CppObject* credentials) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Authenticate", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](challenge, webRequest, credentials);
			}
			/* @brief Orig Type: System.Net.Authorization */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T PreAuthenticate(BNM::IL2CPP::Il2CppObject* webRequest, BNM::IL2CPP::Il2CppObject* credentials) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PreAuthenticate", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](webRequest, credentials);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_AuthenticationType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AuthenticationType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_CanPreAuthenticate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanPreAuthenticate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
