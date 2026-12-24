#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class BasicClient : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "BasicClient", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Net.Authorization */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Authenticate(BNM::Structures::Mono::String* challenge, BNM::IL2CPP::Il2CppObject* webRequest, BNM::IL2CPP::Il2CppObject* credentials) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Authenticate", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](challenge, webRequest, credentials);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetBytes(BNM::Structures::Mono::String* str) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 1);
				return __bnm__method__(str);
			}
			/* @brief Orig Type: System.Net.Authorization */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T InternalAuthenticate(BNM::IL2CPP::Il2CppObject* webRequest, BNM::IL2CPP::Il2CppObject* credentials) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalAuthenticate", 2);
				return __bnm__method__(webRequest, credentials);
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
