#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Security {
			class SslServerAuthenticationOptions : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Security", "SslServerAuthenticationOptions", BNM::Image("System.dll"));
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $ClientCertificateRequired$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ClientCertificateRequired$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$ClientCertificateRequired$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$ClientCertificateRequired$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $ServerCertificate$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ServerCertificate$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate */
				void set_$ServerCertificate$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$ServerCertificate$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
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
				template <typename T = void> T set_CertificateRevocationCheckMode(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CertificateRevocationCheckMode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_EncryptionPolicy(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EncryptionPolicy", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				
			};
		}
	}
}
