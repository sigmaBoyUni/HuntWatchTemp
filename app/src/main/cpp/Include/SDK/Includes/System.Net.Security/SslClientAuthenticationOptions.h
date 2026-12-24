#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Security {
			class SslClientAuthenticationOptions : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Security", "SslClientAuthenticationOptions", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Net.Security.EncryptionPolicy */
				template <typename T = int> T _encryptionPolicy() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_encryptionPolicy");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Security.EncryptionPolicy */
				void set__encryptionPolicy(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_encryptionPolicy");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509RevocationMode */
				template <typename T = int> T _checkCertificateRevocation() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_checkCertificateRevocation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509RevocationMode */
				void set__checkCertificateRevocation(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_checkCertificateRevocation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Authentication.SslProtocols */
				template <typename T = int> T _enabledSslProtocols() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_enabledSslProtocols");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Authentication.SslProtocols */
				void set__enabledSslProtocols(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_enabledSslProtocols");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _allowRenegotiation() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_allowRenegotiation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__allowRenegotiation(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_allowRenegotiation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T $TargetHost$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$TargetHost$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_$TargetHost$(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$TargetHost$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $ClientCertificates$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ClientCertificates$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateCollection */
				void set_$ClientCertificates$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$ClientCertificates$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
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
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CertificateRevocationCheckMode(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CertificateRevocationCheckMode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_EncryptionPolicy(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EncryptionPolicy", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
				
			};
		}
	}
}
