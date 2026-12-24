#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			namespace X509Certificates {
				class X509Certificate2ImplUnix : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Security.Cryptography.X509Certificates", "X509Certificate2ImplUnix", BNM::Image("System.dll"));
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T readCertData() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("readCertData");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_readCertData(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("readCertData");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Internal.Cryptography.Pal.CertificateData */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T certData() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("certData");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Internal.Cryptography.Pal.CertificateData */
					void set_certData(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("certData");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T EnsureCertData() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureCertData", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetRawCertData() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRawCertData", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_KeyAlgorithm() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_KeyAlgorithm", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_KeyAlgorithmParameters() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_KeyAlgorithmParameters", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_PublicKeyValue() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PublicKeyValue", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_SerialNumber() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SerialNumber", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_SignatureAlgorithm() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SignatureAlgorithm", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T get_Version() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Version", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X500DistinguishedName */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SubjectName() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SubjectName", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X500DistinguishedName */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_IssuerName() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IssuerName", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_Subject() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Subject", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_Issuer() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Issuer", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_RawData() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RawData", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_Thumbprint() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Thumbprint", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T GetNameInfo(int nameType, bool forIssuer) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNameInfo", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nameType, forIssuer);
					}
					/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.Security.Cryptography.X509Certificates.X509Extension> */
					template <typename T = void* /*GENERICTYPE*/> T get_Extensions() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Extensions", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.DateTime */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_NotAfter() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NotAfter", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.DateTime */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_NotBefore() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NotBefore", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T AppendPrivateKeyInfo(BNM::IL2CPP::Il2CppObject* sb) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendPrivateKeyInfo", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sb);
					}
					
				};
			}
		}
	}
}
