#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			namespace X509Certificates {
				class X509Certificate2ImplMono : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Security.Cryptography.X509Certificates", "X509Certificate2ImplMono", BNM::Image("System.dll"));
					}
					
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateImplCollection */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T intermediateCerts() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("intermediateCerts");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateImplCollection */
					void set_intermediateCerts(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("intermediateCerts");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Mono.Security.X509.X509Certificate */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _cert() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cert");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Mono.Security.X509.X509Certificate */
					void set__cert(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_cert");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> static T empty_error() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("empty_error");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					static void set_empty_error(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("empty_error");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T signedData() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("signedData");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Byte[] */
					static void set_signedData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("signedData");
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_IsValid() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsValid", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateImpl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T Clone() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Mono.Security.X509.X509Certificate */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Cert() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Cert", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetRawCertData() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRawCertData", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_HasPrivateKey() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasPrivateKey", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Security.Cryptography.AsymmetricAlgorithm */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_PrivateKey() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PrivateKey", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_PrivateKey(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PrivateKey", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Security.Cryptography.RSA */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRSAPrivateKey() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRSAPrivateKey", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Security.Cryptography.DSA */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetDSAPrivateKey() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDSAPrivateKey", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Mono.Security.X509.X509Certificate */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T ImportPkcs12(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rawData, BNM::IL2CPP::Il2CppObject* password) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ImportPkcs12", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rawData, password);
					}
					/* @brief Orig Type: Mono.Security.X509.X509Certificate */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T ImportPkcs12_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rawData, BNM::Structures::Mono::String* password) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ImportPkcs12", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rawData, password);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T Verify(BNM::IL2CPP::Il2CppObject* thisCertificate) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Verify", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](thisCertificate);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateImplCollection */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_IntermediateCertificates() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IntermediateCertificates", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Mono.Security.X509.X509Certificate */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_MonoCertificate() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MonoCertificate", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
