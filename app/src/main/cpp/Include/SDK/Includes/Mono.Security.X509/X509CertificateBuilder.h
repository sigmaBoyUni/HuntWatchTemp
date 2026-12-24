#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		namespace X509 {
			class X509CertificateBuilder : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Security.X509", "X509CertificateBuilder", BNM::Image("Mono.Security.dll"));
				}
				
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T version() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("version");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				void set_version(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("version");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T sn() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sn");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_sn(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("sn");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T issuer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("issuer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_issuer(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("issuer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.DateTime */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T notBefore() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("notBefore");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.DateTime */
				void set_notBefore(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("notBefore");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.DateTime */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T notAfter() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("notAfter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.DateTime */
				void set_notAfter(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("notAfter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T subject() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("subject");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_subject(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("subject");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Cryptography.AsymmetricAlgorithm */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T aa() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("aa");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.AsymmetricAlgorithm */
				void set_aa(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("aa");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T issuerUniqueID() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("issuerUniqueID");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_issuerUniqueID(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("issuerUniqueID");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T subjectUniqueID() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("subjectUniqueID");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_subjectUniqueID(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("subjectUniqueID");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Security.X509.X509ExtensionCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T extensions() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("extensions");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.X509.X509ExtensionCollection */
				void set_extensions(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("extensions");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T get_Version() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Version", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Version(BNM::Types::byte $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Version", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_SerialNumber() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SerialNumber", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_SerialNumber(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SerialNumber", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_IssuerName() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IssuerName", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_IssuerName(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IssuerName", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.DateTime */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_NotBefore() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NotBefore", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_NotBefore(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_NotBefore", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.DateTime */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_NotAfter() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NotAfter", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_NotAfter(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_NotAfter", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_SubjectName() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SubjectName", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_SubjectName(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SubjectName", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Security.Cryptography.AsymmetricAlgorithm */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SubjectPublicKey() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SubjectPublicKey", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_SubjectPublicKey(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SubjectPublicKey", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_IssuerUniqueId() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IssuerUniqueId", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_IssuerUniqueId(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IssuerUniqueId", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_SubjectUniqueId() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SubjectUniqueId", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_SubjectUniqueId(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SubjectUniqueId", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Mono.Security.X509.X509ExtensionCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Extensions() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Extensions", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Mono.Security.ASN1 */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T SubjectPublicKeyInfo() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubjectPublicKeyInfo", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T UniqueIdentifier(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* id) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UniqueIdentifier", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
				}
				/* @brief Orig Type: Mono.Security.ASN1 */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ToBeSigned(BNM::Structures::Mono::String* oid) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToBeSigned", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](oid);
				}
				
			};
		}
	}
}
