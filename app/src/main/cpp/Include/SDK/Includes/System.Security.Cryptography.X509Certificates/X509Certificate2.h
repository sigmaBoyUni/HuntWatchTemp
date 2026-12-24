#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			namespace X509Certificates {
				class X509Certificate2 : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Security.Cryptography.X509Certificates", "X509Certificate2", BNM::Image("System.dll"));
					}
					
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T lazyRawData() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lazyRawData");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Byte[] */
					void set_lazyRawData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("lazyRawData");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Security.Cryptography.Oid */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T lazySignatureAlgorithm() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lazySignatureAlgorithm");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.Oid */
					void set_lazySignatureAlgorithm(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("lazySignatureAlgorithm");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T lazyVersion() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lazyVersion");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set_lazyVersion(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("lazyVersion");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X500DistinguishedName */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T lazySubjectName() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lazySubjectName");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X500DistinguishedName */
					void set_lazySubjectName(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("lazySubjectName");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X500DistinguishedName */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T lazyIssuerName() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lazyIssuerName");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X500DistinguishedName */
					void set_lazyIssuerName(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("lazyIssuerName");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.PublicKey */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T lazyPublicKey() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lazyPublicKey");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.X509Certificates.PublicKey */
					void set_lazyPublicKey(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("lazyPublicKey");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Security.Cryptography.AsymmetricAlgorithm */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T lazyPrivateKey() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lazyPrivateKey");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.AsymmetricAlgorithm */
					void set_lazyPrivateKey(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("lazyPrivateKey");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509ExtensionCollection */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T lazyExtensions() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lazyExtensions");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509ExtensionCollection */
					void set_lazyExtensions(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("lazyExtensions");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Reset() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509ExtensionCollection */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Extensions() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Extensions", 0);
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
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X500DistinguishedName */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_IssuerName() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IssuerName", 0);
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
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.PublicKey */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_PublicKey() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PublicKey", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_RawData() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RawData", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_SerialNumber() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SerialNumber", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Security.Cryptography.Oid */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SignatureAlgorithm() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SignatureAlgorithm", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X500DistinguishedName */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SubjectName() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SubjectName", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_Thumbprint() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Thumbprint", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T get_Version() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Version", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509ContentType */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetCertContentType(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rawData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCertContentType", 1);
						return __bnm__method__(rawData);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T GetNameInfo(int nameType, bool forIssuer) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNameInfo", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nameType, forIssuer);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T ToString() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T ToString_1(bool verbose) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](verbose);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T Verify() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Verify", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Extension */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateCustomExtensionIfAny(BNM::IL2CPP::Il2CppObject* oid) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateCustomExtensionIfAny", 1);
						return __bnm__method__(oid);
					}
					/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509Certificate2Impl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Impl() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Impl", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
