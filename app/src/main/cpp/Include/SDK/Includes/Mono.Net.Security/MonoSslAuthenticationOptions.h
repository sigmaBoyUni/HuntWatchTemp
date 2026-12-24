#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Net {
		namespace Security {
			class MonoSslAuthenticationOptions : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Net.Security", "MonoSslAuthenticationOptions", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Net.Security.ServerCertSelectionCallback */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $ServerCertSelectionDelegate$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ServerCertSelectionDelegate$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Security.ServerCertSelectionCallback */
				void set_$ServerCertSelectionDelegate$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$ServerCertSelectionDelegate$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_ServerMode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ServerMode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Security.Authentication.SslProtocols */
				template <typename T = int> T get_EnabledSslProtocols() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EnabledSslProtocols", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_EnabledSslProtocols(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EnabledSslProtocols", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_EncryptionPolicy(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EncryptionPolicy", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CertificateRevocationCheckMode(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CertificateRevocationCheckMode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_TargetHost() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TargetHost", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_TargetHost(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TargetHost", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ServerCertificate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ServerCertificate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ServerCertificate(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ServerCertificate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ClientCertificates() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ClientCertificates", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ClientCertificates(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ClientCertificates", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_ClientCertificateRequired() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ClientCertificateRequired", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ClientCertificateRequired(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ClientCertificateRequired", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Net.Security.ServerCertSelectionCallback */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ServerCertSelectionDelegate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ServerCertSelectionDelegate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
