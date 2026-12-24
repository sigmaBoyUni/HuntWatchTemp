#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class HttpListener : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "HttpListener", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: Mono.Security.Interface.MonoTlsProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T tlsProvider() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tlsProvider");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Mono.Security.Interface.MonoTlsProvider */
			void set_tlsProvider(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("tlsProvider");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Mono.Security.Interface.MonoTlsSettings */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T tlsSettings() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tlsSettings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Mono.Security.Interface.MonoTlsSettings */
			void set_tlsSettings(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("tlsSettings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T certificate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("certificate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate */
			void set_certificate(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("certificate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.AuthenticationSchemes */
			template <typename T = int> T auth_schemes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("auth_schemes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.AuthenticationSchemes */
			void set_auth_schemes(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("auth_schemes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.HttpListenerPrefixCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T prefixes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prefixes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.HttpListenerPrefixCollection */
			void set_prefixes(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("prefixes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.AuthenticationSchemeSelector */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T auth_selector() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("auth_selector");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.AuthenticationSchemeSelector */
			void set_auth_selector(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("auth_selector");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T realm() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("realm");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_realm(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("realm");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ignore_write_exceptions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ignore_write_exceptions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_ignore_write_exceptions(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ignore_write_exceptions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T unsafe_ntlm_auth() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unsafe_ntlm_auth");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_unsafe_ntlm_auth(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("unsafe_ntlm_auth");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T listening() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("listening");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_listening(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("listening");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T disposed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("disposed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_disposed(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("disposed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _internalLock() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_internalLock");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set__internalLock(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_internalLock");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Hashtable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T registry() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("registry");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Hashtable */
			void set_registry(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("registry");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.ArrayList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ctx_queue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ctx_queue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.ArrayList */
			void set_ctx_queue(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ctx_queue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.ArrayList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T wait_queue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wait_queue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.ArrayList */
			void set_wait_queue(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("wait_queue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Hashtable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T connections() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("connections");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Hashtable */
			void set_connections(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("connections");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.ServiceNameStore */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T defaultServiceNames() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultServiceNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.ServiceNameStore */
			void set_defaultServiceNames(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("defaultServiceNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Security.Authentication.ExtendedProtection.ExtendedProtectionPolicy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T extendedProtectionPolicy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("extendedProtectionPolicy");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Security.Authentication.ExtendedProtection.ExtendedProtectionPolicy */
			void set_extendedProtectionPolicy(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("extendedProtectionPolicy");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.HttpListener/ExtendedProtectionSelector */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T extendedProtectionSelectorDelegate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("extendedProtectionSelectorDelegate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.HttpListener/ExtendedProtectionSelector */
			void set_extendedProtectionSelectorDelegate(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("extendedProtectionSelectorDelegate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T LoadCertificateAndKey(BNM::IL2CPP::Il2CppObject* addr, int port) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadCertificateAndKey", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](addr, port);
			}
			/* @brief Orig Type: System.Net.Security.SslStream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateSslStream(BNM::IL2CPP::Il2CppObject* innerStream, bool ownsStream, BNM::IL2CPP::Il2CppObject* callback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateSslStream", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](innerStream, ownsStream, callback);
			}
			/* @brief Orig Type: System.Net.AuthenticationSchemes */
			template <typename T = int> T get_AuthenticationSchemes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AuthenticationSchemes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AuthenticationSchemes(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AuthenticationSchemes", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Net.AuthenticationSchemeSelector */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AuthenticationSchemeSelectorDelegate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AuthenticationSchemeSelectorDelegate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AuthenticationSchemeSelectorDelegate(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AuthenticationSchemeSelectorDelegate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Net.HttpListener/ExtendedProtectionSelector */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ExtendedProtectionSelectorDelegate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ExtendedProtectionSelectorDelegate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ExtendedProtectionSelectorDelegate(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ExtendedProtectionSelectorDelegate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IgnoreWriteExceptions() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IgnoreWriteExceptions", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IgnoreWriteExceptions(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IgnoreWriteExceptions", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsListening() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsListening", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_IsSupported() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSupported", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Net.HttpListenerPrefixCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Prefixes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Prefixes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.HttpListenerTimeoutManager */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TimeoutManager() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TimeoutManager", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Security.Authentication.ExtendedProtection.ExtendedProtectionPolicy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ExtendedProtectionPolicy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ExtendedProtectionPolicy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ExtendedProtectionPolicy(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ExtendedProtectionPolicy", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Security.Authentication.ExtendedProtection.ServiceNameCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DefaultServiceNames() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DefaultServiceNames", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Realm() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Realm", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Realm(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Realm", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_UnsafeConnectionNtlmAuthentication() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UnsafeConnectionNtlmAuthentication", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_UnsafeConnectionNtlmAuthentication(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UnsafeConnectionNtlmAuthentication", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Abort() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Abort", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Close() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Close", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Close_1(bool force) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Close", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](force);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Cleanup(bool close_existing) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cleanup", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](close_existing);
			}
			/* @brief Orig Type: System.IAsyncResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginGetContext(BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginGetContext", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback, state);
			}
			/* @brief Orig Type: System.Net.HttpListenerContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T EndGetContext(BNM::IL2CPP::Il2CppObject* asyncResult) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndGetContext", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asyncResult);
			}
			/* @brief Orig Type: System.Net.AuthenticationSchemes */
			template <typename T = int> T SelectAuthenticationScheme(BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectAuthenticationScheme", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
			}
			/* @brief Orig Type: System.Net.HttpListenerContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetContext() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetContext", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Stop() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Stop", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T System_IDisposable_Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IDisposable.Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Net.HttpListenerContext> */
			template <typename T = void* /*GENERICTYPE*/> T GetContextAsync() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetContextAsync", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CheckDisposed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckDisposed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.HttpListenerContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetContextFromQueue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetContextFromQueue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RegisterContext(BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterContext", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnregisterContext(BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterContext", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddConnection(BNM::IL2CPP::Il2CppObject* cnc) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddConnection", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cnc);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveConnection(BNM::IL2CPP::Il2CppObject* cnc) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveConnection", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cnc);
			}
			
		};
	}
}
