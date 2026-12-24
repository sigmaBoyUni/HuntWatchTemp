#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class AuthenticationManager : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "AuthenticationManager", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Collections.ArrayList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T modules() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("modules");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.ArrayList */
			static void set_modules(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("modules");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T locker() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("locker");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set_locker(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("locker");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.ICredentialPolicy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T credential_policy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("credential_policy");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.ICredentialPolicy */
			static void set_credential_policy(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("credential_policy");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T EnsureModules() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureModules", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Net.ICredentialPolicy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_CredentialPolicy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CredentialPolicy", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_CredentialPolicy(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CredentialPolicy", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Exception */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetMustImplement() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMustImplement", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Collections.Specialized.StringDictionary */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_CustomTargetNameDictionary() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CustomTargetNameDictionary", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_RegisteredModules() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RegisteredModules", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_OSSupportsExtendedProtection() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OSSupportsExtendedProtection", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Clear() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Net.Authorization */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Authenticate(BNM::Structures::Mono::String* challenge, BNM::IL2CPP::Il2CppObject* request, BNM::IL2CPP::Il2CppObject* credentials) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Authenticate", 3);
				return __bnm__method__(challenge, request, credentials);
			}
			/* @brief Orig Type: System.Net.Authorization */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T DoAuthenticate(BNM::Structures::Mono::String* challenge, BNM::IL2CPP::Il2CppObject* request, BNM::IL2CPP::Il2CppObject* credentials) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoAuthenticate", 3);
				return __bnm__method__(challenge, request, credentials);
			}
			/* @brief Orig Type: System.Net.Authorization */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T PreAuthenticate(BNM::IL2CPP::Il2CppObject* request, BNM::IL2CPP::Il2CppObject* credentials) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PreAuthenticate", 2);
				return __bnm__method__(request, credentials);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Register(BNM::IL2CPP::Il2CppObject* authenticationModule) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Register", 1);
				return __bnm__method__(authenticationModule);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Unregister(BNM::IL2CPP::Il2CppObject* authenticationModule) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unregister", 1);
				return __bnm__method__(authenticationModule);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Unregister_1(BNM::Structures::Mono::String* authenticationScheme) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unregister", 1);
				return __bnm__method__(authenticationScheme);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DoUnregister(BNM::Structures::Mono::String* authenticationScheme, bool throwEx) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoUnregister", 2);
				return __bnm__method__(authenticationScheme, throwEx);
			}
			
		};
	}
}
