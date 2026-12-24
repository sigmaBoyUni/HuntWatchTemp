#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class IAuthenticationModule
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "IAuthenticationModule", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Net.Authorization */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Authenticate(BNM::Structures::Mono::String* challenge, BNM::IL2CPP::Il2CppObject* request, BNM::IL2CPP::Il2CppObject* credentials) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Authenticate", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](challenge, request, credentials);
			}
			/* @brief Orig Type: System.Net.Authorization */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T PreAuthenticate(BNM::IL2CPP::Il2CppObject* request, BNM::IL2CPP::Il2CppObject* credentials) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PreAuthenticate", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, credentials);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_CanPreAuthenticate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanPreAuthenticate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_AuthenticationType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AuthenticationType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
