#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			namespace X509Certificates {
				class X509Certificate2Impl : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Security.Cryptography.X509Certificates", "X509Certificate2Impl", BNM::Image("System.dll"));
					}
					
					
					/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.Security.Cryptography.X509Certificates.X509Extension> */
					template <typename T = void* /*GENERICTYPE*/> T get_Extensions() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Extensions", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X500DistinguishedName */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_IssuerName() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IssuerName", 0);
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
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_SignatureAlgorithm() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SignatureAlgorithm", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X500DistinguishedName */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SubjectName() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SubjectName", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T get_Version() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Version", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateImplCollection */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_IntermediateCertificates() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IntermediateCertificates", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T GetNameInfo(int nameType, bool forIssuer) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNameInfo", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nameType, forIssuer);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T Verify(BNM::IL2CPP::Il2CppObject* thisCertificate) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Verify", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](thisCertificate);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T AppendPrivateKeyInfo(BNM::IL2CPP::Il2CppObject* sb) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendPrivateKeyInfo", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sb);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509CertificateImpl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T CopyWithPrivateKey(BNM::IL2CPP::Il2CppObject* privateKey) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyWithPrivateKey", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](privateKey);
					}
					
				};
			}
		}
	}
}
