#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class RSACryptoServiceProvider : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "RSACryptoServiceProvider", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Security.Cryptography.CspProviderFlags */
				template <typename T = int> static T s_UseMachineKeyStore() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_UseMachineKeyStore");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.CspProviderFlags */
				static void set_s_UseMachineKeyStore(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_UseMachineKeyStore");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T PROV_RSA_FULL() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PROV_RSA_FULL");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_PROV_RSA_FULL(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PROV_RSA_FULL");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T AT_KEYEXCHANGE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AT_KEYEXCHANGE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_AT_KEYEXCHANGE(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("AT_KEYEXCHANGE");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T AT_SIGNATURE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AT_SIGNATURE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_AT_SIGNATURE(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("AT_SIGNATURE");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Security.Cryptography.KeyPairPersistence */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T store() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("store");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.Cryptography.KeyPairPersistence */
				void set_store(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("store");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T persistKey() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("persistKey");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_persistKey(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("persistKey");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T persisted() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("persisted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_persisted(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("persisted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T privateKeyExportable() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("privateKeyExportable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_privateKeyExportable(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("privateKeyExportable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_disposed() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_disposed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_disposed(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_disposed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Security.Cryptography.RSAManaged */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T rsa() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rsa");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.Cryptography.RSAManaged */
				void set_rsa(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rsa");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_SignatureAlgorithm() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SignatureAlgorithm", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T get_UseMachineKeyStore() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseMachineKeyStore", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T set_UseMachineKeyStore(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UseMachineKeyStore", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T HashData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int offset, int count, BNM::IL2CPP::Il2CppObject* hashAlgorithm) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HashData", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, offset, count, hashAlgorithm);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T HashData_1(BNM::IL2CPP::Il2CppObject* data, BNM::IL2CPP::Il2CppObject* hashAlgorithm) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HashData", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, hashAlgorithm);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T GetAlgorithmId(BNM::IL2CPP::Il2CppObject* hashAlgorithm) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAlgorithmId", 1);
					return __bnm__method__(hashAlgorithm);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Encrypt(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, BNM::IL2CPP::Il2CppObject* padding) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Encrypt", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, padding);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Decrypt(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, BNM::IL2CPP::Il2CppObject* padding) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Decrypt", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, padding);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T SignHash(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* hash, BNM::IL2CPP::Il2CppObject* hashAlgorithm, BNM::IL2CPP::Il2CppObject* padding) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SignHash", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hash, hashAlgorithm, padding);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T VerifyHash(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* hash, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* signature, BNM::IL2CPP::Il2CppObject* hashAlgorithm, BNM::IL2CPP::Il2CppObject* padding) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifyHash", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hash, signature, hashAlgorithm, padding);
				}
				/* @brief Orig Type: System.Exception */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T PaddingModeNotSupported() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PaddingModeNotSupported", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Common(int dwKeySize, bool parameters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Common", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dwKeySize, parameters);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Common_1(BNM::IL2CPP::Il2CppObject* p) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Common", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Finalize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_KeyExchangeAlgorithm() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_KeyExchangeAlgorithm", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_KeySize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_KeySize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_PersistKeyInCsp() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PersistKeyInCsp", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_PersistKeyInCsp(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PersistKeyInCsp", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_PublicOnly() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PublicOnly", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Decrypt_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgb, bool fOAEP) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Decrypt", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rgb, fOAEP);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T DecryptValue(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgb) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DecryptValue", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rgb);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Encrypt_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgb, bool fOAEP) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Encrypt", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rgb, fOAEP);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T EncryptValue(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgb) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EncryptValue", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rgb);
				}
				/* @brief Orig Type: System.Security.Cryptography.RSAParameters */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ExportParameters(bool includePrivateParameters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExportParameters", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](includePrivateParameters);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ImportParameters(BNM::IL2CPP::Il2CppObject* parameters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ImportParameters", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parameters);
				}
				/* @brief Orig Type: System.Security.Cryptography.HashAlgorithm */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetHash(BNM::IL2CPP::Il2CppObject* halg) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHash", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](halg);
				}
				/* @brief Orig Type: System.Security.Cryptography.HashAlgorithm */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetHashFromString(BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashFromString", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T SignData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* halg) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SignData", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, halg);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T SignData_1(BNM::IL2CPP::Il2CppObject* inputStream, BNM::IL2CPP::Il2CppObject* halg) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SignData", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inputStream, halg);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T SignData_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count, BNM::IL2CPP::Il2CppObject* halg) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SignData", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count, halg);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetHashNameFromOID(BNM::Structures::Mono::String* oid) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashNameFromOID", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](oid);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T SignHash_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgbHash, BNM::Structures::Mono::String* str) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SignHash", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rgbHash, str);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T SignHash_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgbHash, int calgHash) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SignHash", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rgbHash, calgHash);
				}
				/* @brief Orig Type: System.Security.Cryptography.HashAlgorithm */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T InternalHashToHashAlgorithm(int calgHash) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalHashToHashAlgorithm", 1);
					return __bnm__method__(calgHash);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T VerifyData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* halg, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* signature) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifyData", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, halg, signature);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T VerifyHash_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgbHash, BNM::Structures::Mono::String* str, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgbSignature) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifyHash", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rgbHash, str, rgbSignature);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T VerifyHash_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgbHash, int calgHash, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgbSignature) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifyHash", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rgbHash, calgHash, rgbSignature);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose(bool disposing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnKeyGenerated(BNM::IL2CPP::Il2CppObject* sender, BNM::IL2CPP::Il2CppObject* e) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnKeyGenerated", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sender, e);
				}
				/* @brief Orig Type: System.Security.Cryptography.CspKeyContainerInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CspKeyContainerInfo() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CspKeyContainerInfo", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ExportCspBlob(bool includePrivateParameters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExportCspBlob", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](includePrivateParameters);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ImportCspBlob(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* keyBlob) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ImportCspBlob", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](keyBlob);
				}
				
			};
		}
	}
}
