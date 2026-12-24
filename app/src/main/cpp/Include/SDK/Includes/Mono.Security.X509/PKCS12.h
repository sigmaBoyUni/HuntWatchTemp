#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		namespace X509 {
			class PKCS12 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Security.X509", "PKCS12", BNM::Image("Mono.Security.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T pbeWithSHAAnd128BitRC4() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pbeWithSHAAnd128BitRC4");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_pbeWithSHAAnd128BitRC4(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("pbeWithSHAAnd128BitRC4");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T pbeWithSHAAnd40BitRC4() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pbeWithSHAAnd40BitRC4");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_pbeWithSHAAnd40BitRC4(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("pbeWithSHAAnd40BitRC4");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T pbeWithSHAAnd3KeyTripleDESCBC() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pbeWithSHAAnd3KeyTripleDESCBC");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_pbeWithSHAAnd3KeyTripleDESCBC(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("pbeWithSHAAnd3KeyTripleDESCBC");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T pbeWithSHAAnd2KeyTripleDESCBC() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pbeWithSHAAnd2KeyTripleDESCBC");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_pbeWithSHAAnd2KeyTripleDESCBC(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("pbeWithSHAAnd2KeyTripleDESCBC");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T pbeWithSHAAnd128BitRC2CBC() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pbeWithSHAAnd128BitRC2CBC");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_pbeWithSHAAnd128BitRC2CBC(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("pbeWithSHAAnd128BitRC2CBC");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T pbeWithSHAAnd40BitRC2CBC() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pbeWithSHAAnd40BitRC2CBC");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_pbeWithSHAAnd40BitRC2CBC(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("pbeWithSHAAnd40BitRC2CBC");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T keyBag() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keyBag");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_keyBag(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("keyBag");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T pkcs8ShroudedKeyBag() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pkcs8ShroudedKeyBag");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_pkcs8ShroudedKeyBag(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("pkcs8ShroudedKeyBag");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T certBag() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("certBag");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_certBag(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("certBag");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T crlBag() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("crlBag");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_crlBag(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("crlBag");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T secretBag() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("secretBag");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_secretBag(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("secretBag");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T safeContentsBag() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("safeContentsBag");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_safeContentsBag(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("safeContentsBag");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T x509Certificate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("x509Certificate");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_x509Certificate(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("x509Certificate");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T sdsiCertificate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sdsiCertificate");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_sdsiCertificate(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("sdsiCertificate");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T x509Crl() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("x509Crl");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_x509Crl(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("x509Crl");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T recommendedIterationCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("recommendedIterationCount");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_recommendedIterationCount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("recommendedIterationCount");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _password() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_password");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set__password(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_password");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.ArrayList */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _keyBags() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_keyBags");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.ArrayList */
				void set__keyBags(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_keyBags");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.ArrayList */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _secretBags() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_secretBags");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.ArrayList */
				void set__secretBags(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_secretBags");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Security.X509.X509CertificateCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _certs() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_certs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.X509.X509CertificateCollection */
				void set__certs(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_certs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _keyBagsChanged() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_keyBagsChanged");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__keyBagsChanged(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_keyBagsChanged");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _secretBagsChanged() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_secretBagsChanged");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__secretBagsChanged(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_secretBagsChanged");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _certsChanged() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_certsChanged");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__certsChanged(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_certsChanged");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _iterations() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_iterations");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__iterations(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_iterations");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.ArrayList */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _safeBags() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_safeBags");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.ArrayList */
				void set__safeBags(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_safeBags");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Cryptography.RandomNumberGenerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _rng() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rng");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.RandomNumberGenerator */
				void set__rng(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_rng");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CryptoApiPasswordLimit() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CryptoApiPasswordLimit");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_CryptoApiPasswordLimit(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CryptoApiPasswordLimit");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T password_max_length() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("password_max_length");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_password_max_length(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("password_max_length");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Decode(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Decode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Finalize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Password(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Password", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_IterationCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IterationCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_IterationCount(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IterationCount", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Collections.ArrayList */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Keys() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Keys", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.ArrayList */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Secrets() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Secrets", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Mono.Security.X509.X509CertificateCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Certificates() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Certificates", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Security.Cryptography.RandomNumberGenerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RNG() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RNG", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Compare(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* expected, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* actual) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](expected, actual);
				}
				/* @brief Orig Type: System.Security.Cryptography.SymmetricAlgorithm */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetSymmetricAlgorithm(BNM::Structures::Mono::String* algorithmOid, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* salt, int iterationCount) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSymmetricAlgorithm", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](algorithmOid, salt, iterationCount);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Decrypt(BNM::Structures::Mono::String* algorithmOid, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* salt, int iterationCount, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* encryptedData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Decrypt", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](algorithmOid, salt, iterationCount, encryptedData);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Decrypt_1(BNM::IL2CPP::Il2CppObject* ed) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Decrypt", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ed);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Encrypt(BNM::Structures::Mono::String* algorithmOid, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* salt, int iterationCount, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Encrypt", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](algorithmOid, salt, iterationCount, data);
				}
				/* @brief Orig Type: System.Security.Cryptography.DSAParameters */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetExistingParameters(BNM::IL2CPP::Il2CppObject** found) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExistingParameters", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](found);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddPrivateKey(BNM::IL2CPP::Il2CppObject* pki) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddPrivateKey", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pki);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ReadSafeBag(BNM::IL2CPP::Il2CppObject* safeBag) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadSafeBag", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](safeBag);
				}
				/* @brief Orig Type: Mono.Security.ASN1 */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Pkcs8ShroudedKeyBagSafeBag(BNM::IL2CPP::Il2CppObject* aa, BNM::IL2CPP::Il2CppObject* attributes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pkcs8ShroudedKeyBagSafeBag", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aa, attributes);
				}
				/* @brief Orig Type: Mono.Security.ASN1 */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T KeyBagSafeBag(BNM::IL2CPP::Il2CppObject* aa, BNM::IL2CPP::Il2CppObject* attributes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("KeyBagSafeBag", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aa, attributes);
				}
				/* @brief Orig Type: Mono.Security.ASN1 */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T SecretBagSafeBag(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* secret, BNM::IL2CPP::Il2CppObject* attributes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SecretBagSafeBag", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](secret, attributes);
				}
				/* @brief Orig Type: Mono.Security.ASN1 */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CertificateSafeBag(BNM::IL2CPP::Il2CppObject* x509, BNM::IL2CPP::Il2CppObject* attributes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CertificateSafeBag", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x509, attributes);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T MAC(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* password, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* salt, int iterations, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MAC", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](password, salt, iterations, data);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetBytes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Mono.Security.PKCS7/ContentInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T EncryptedContentInfo(BNM::IL2CPP::Il2CppObject* safeBags, BNM::Structures::Mono::String* algorithmOid) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EncryptedContentInfo", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](safeBags, algorithmOid);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddCertificate(BNM::IL2CPP::Il2CppObject* cert) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddCertificate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cert);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddCertificate_1(BNM::IL2CPP::Il2CppObject* cert, BNM::IL2CPP::Il2CppObject* attributes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddCertificate", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cert, attributes);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RemoveCertificate(BNM::IL2CPP::Il2CppObject* cert) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveCertificate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cert);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RemoveCertificate_1(BNM::IL2CPP::Il2CppObject* cert, BNM::IL2CPP::Il2CppObject* attrs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveCertificate", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cert, attrs);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T CompareAsymmetricAlgorithm(BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareAsymmetricAlgorithm", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a1, a2);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddPkcs8ShroudedKeyBag(BNM::IL2CPP::Il2CppObject* aa) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddPkcs8ShroudedKeyBag", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aa);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddPkcs8ShroudedKeyBag_1(BNM::IL2CPP::Il2CppObject* aa, BNM::IL2CPP::Il2CppObject* attributes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddPkcs8ShroudedKeyBag", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aa, attributes);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RemovePkcs8ShroudedKeyBag(BNM::IL2CPP::Il2CppObject* aa) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemovePkcs8ShroudedKeyBag", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aa);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddKeyBag(BNM::IL2CPP::Il2CppObject* aa) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddKeyBag", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aa);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddKeyBag_1(BNM::IL2CPP::Il2CppObject* aa, BNM::IL2CPP::Il2CppObject* attributes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddKeyBag", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aa, attributes);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RemoveKeyBag(BNM::IL2CPP::Il2CppObject* aa) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveKeyBag", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aa);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddSecretBag(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* secret) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddSecretBag", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](secret);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddSecretBag_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* secret, BNM::IL2CPP::Il2CppObject* attributes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddSecretBag", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](secret, attributes);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RemoveSecretBag(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* secret) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveSecretBag", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](secret);
				}
				/* @brief Orig Type: System.Security.Cryptography.AsymmetricAlgorithm */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAsymmetricAlgorithm(BNM::IL2CPP::Il2CppObject* attrs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAsymmetricAlgorithm", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attrs);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetSecret(BNM::IL2CPP::Il2CppObject* attrs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSecret", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attrs);
				}
				/* @brief Orig Type: Mono.Security.X509.X509Certificate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCertificate(BNM::IL2CPP::Il2CppObject* attrs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCertificate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attrs);
				}
				/* @brief Orig Type: System.Collections.IDictionary */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAttributes(BNM::IL2CPP::Il2CppObject* aa) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAttributes", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](aa);
				}
				/* @brief Orig Type: System.Collections.IDictionary */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAttributes_1(BNM::IL2CPP::Il2CppObject* cert) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAttributes", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cert);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SaveToFile(BNM::Structures::Mono::String* filename) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SaveToFile", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](filename);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Clone() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T get_MaximumPasswordLength() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaximumPasswordLength", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T set_MaximumPasswordLength(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MaximumPasswordLength", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T LoadFile(BNM::Structures::Mono::String* filename) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadFile", 1);
					return __bnm__method__(filename);
				}
				/* @brief Orig Type: Mono.Security.X509.PKCS12 */
				template <typename T = Mono::Security::X509::PKCS12*> static T LoadFromFile(BNM::Structures::Mono::String* filename) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadFromFile", 1);
					return __bnm__method__(filename);
				}
				/* @brief Orig Type: Mono.Security.X509.PKCS12 */
				template <typename T = Mono::Security::X509::PKCS12*> static T LoadFromFile_1(BNM::Structures::Mono::String* filename, BNM::Structures::Mono::String* password) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadFromFile", 2);
					return __bnm__method__(filename, password);
				}
				
			};
		}
	}
}
