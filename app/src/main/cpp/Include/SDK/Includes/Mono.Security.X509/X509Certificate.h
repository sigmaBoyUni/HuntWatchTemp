#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		namespace X509 {
			class X509Certificate : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Security.X509", "X509Certificate", BNM::Image("Mono.Security.dll"));
				}
				
				/* @brief Orig Type: Mono.Security.ASN1 */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T decoder() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("decoder");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.ASN1 */
				void set_decoder(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("decoder");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_encodedcert() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_encodedcert");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_m_encodedcert(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_encodedcert");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.DateTime */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_from() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_from");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.DateTime */
				void set_m_from(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_from");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.DateTime */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_until() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_until");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.DateTime */
				void set_m_until(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_until");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Security.ASN1 */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T issuer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("issuer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.ASN1 */
				void set_issuer(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("issuer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T m_issuername() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_issuername");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_m_issuername(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_issuername");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T m_keyalgo() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_keyalgo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_m_keyalgo(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_keyalgo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_keyalgoparams() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_keyalgoparams");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_m_keyalgoparams(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_keyalgoparams");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Security.ASN1 */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T subject() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("subject");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.ASN1 */
				void set_subject(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("subject");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T m_subject() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_subject");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_m_subject(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_subject");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_publickey() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_publickey");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_m_publickey(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_publickey");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T signature() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("signature");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_signature(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("signature");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T m_signaturealgo() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_signaturealgo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_m_signaturealgo(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_signaturealgo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_signaturealgoparams() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_signaturealgoparams");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_m_signaturealgoparams(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_signaturealgoparams");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T certhash() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("certhash");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_certhash(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("certhash");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Cryptography.RSA */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _rsa() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rsa");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.RSA */
				void set__rsa(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_rsa");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Cryptography.DSA */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _dsa() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dsa");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.DSA */
				void set__dsa(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_dsa");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T OID_DSA() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OID_DSA");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_OID_DSA(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OID_DSA");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T OID_RSA() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OID_RSA");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_OID_RSA(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OID_RSA");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T OID_ECC() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OID_ECC");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_OID_ECC(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OID_ECC");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T version() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("version");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_version(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("version");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T serialnumber() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("serialnumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_serialnumber(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("serialnumber");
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
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T encoding_error() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("encoding_error");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_encoding_error(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("encoding_error");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Parse(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Parse", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetUnsignedBigInteger(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* integer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUnsignedBigInteger", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](integer);
				}
				/* @brief Orig Type: System.Security.Cryptography.DSA */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DSA() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DSA", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_DSA(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DSA", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Mono.Security.X509.X509ExtensionCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Extensions() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Extensions", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_Hash() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Hash", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_IssuerName() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IssuerName", 0);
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
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_KeyAlgorithmParameters(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_KeyAlgorithmParameters", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_PublicKey() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PublicKey", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Security.Cryptography.RSA */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RSA() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RSA", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_RSA(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RSA", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_RawData() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RawData", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_SerialNumber() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SerialNumber", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_Signature() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Signature", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_SignatureAlgorithm() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SignatureAlgorithm", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_SignatureAlgorithmParameters() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SignatureAlgorithmParameters", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_SubjectName() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SubjectName", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.DateTime */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ValidFrom() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ValidFrom", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.DateTime */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ValidUntil() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ValidUntil", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Version() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Version", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsCurrent() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsCurrent", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T WasCurrent(BNM::IL2CPP::Il2CppObject* instant) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WasCurrent", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](instant);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_IssuerUniqueIdentifier() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IssuerUniqueIdentifier", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_SubjectUniqueIdentifier() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SubjectUniqueIdentifier", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T VerifySignature(BNM::IL2CPP::Il2CppObject* dsa) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifySignature", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dsa);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T VerifySignature_1(BNM::IL2CPP::Il2CppObject* rsa) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifySignature", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rsa);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T VerifySignature_2(BNM::IL2CPP::Il2CppObject* aa) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifySignature", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aa);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T CheckSignature(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* hash, BNM::Structures::Mono::String* hashAlgorithm, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* signature) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckSignature", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hash, hashAlgorithm, signature);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsSelfSigned() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSelfSigned", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Mono.Security.ASN1 */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetIssuerName() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIssuerName", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Mono.Security.ASN1 */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetSubjectName() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSubjectName", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GetObjectData(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectData", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T PEM(BNM::Structures::Mono::String* type, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PEM", 2);
					return __bnm__method__(type, data);
				}
				
			};
		}
	}
}
