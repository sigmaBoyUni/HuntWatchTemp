#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		namespace Authenticode {
			class AuthenticodeDeformatter : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Security.Authenticode", "AuthenticodeDeformatter", BNM::Image("Mono.Security.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T filename() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("filename");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_filename(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("filename");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T rawdata() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rawdata");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_rawdata(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("rawdata");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T hash() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hash");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_hash(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("hash");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Security.X509.X509CertificateCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T coll() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("coll");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.X509.X509CertificateCollection */
				void set_coll(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("coll");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Security.ASN1 */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T signedHash() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("signedHash");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.ASN1 */
				void set_signedHash(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("signedHash");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.DateTime */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T timestamp() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("timestamp");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.DateTime */
				void set_timestamp(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("timestamp");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Security.X509.X509Certificate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T signingCertificate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("signingCertificate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.X509.X509Certificate */
				void set_signingCertificate(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("signingCertificate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T reason() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reason");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_reason(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("reason");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T trustedRoot() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("trustedRoot");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_trustedRoot(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("trustedRoot");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T trustedTimestampRoot() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("trustedTimestampRoot");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_trustedTimestampRoot(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("trustedTimestampRoot");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T entry() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("entry");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_entry(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("entry");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Security.X509.X509Chain */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T signerChain() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("signerChain");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.X509.X509Chain */
				void set_signerChain(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("signerChain");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Security.X509.X509Chain */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T timestampChain() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("timestampChain");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.X509.X509Chain */
				void set_timestampChain(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("timestampChain");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_RawData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RawData", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Mono.Security.X509.X509Certificate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SigningCertificate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SigningCertificate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T CheckSignature() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckSignature", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T CompareIssuerSerial(BNM::Structures::Mono::String* issuer, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* serial, BNM::IL2CPP::Il2CppObject* x509) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareIssuerSerial", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](issuer, serial, x509);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T VerifySignature(BNM::IL2CPP::Il2CppObject* sd, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* calculatedMessageDigest, BNM::IL2CPP::Il2CppObject* ha) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifySignature", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sd, calculatedMessageDigest, ha);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T VerifyCounterSignature(BNM::IL2CPP::Il2CppObject* cs, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* signature) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifyCounterSignature", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cs, signature);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Reset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
