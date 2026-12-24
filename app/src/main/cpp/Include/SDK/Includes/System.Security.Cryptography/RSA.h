#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class RSA : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "RSA", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Security.Cryptography.RSA */
				template <typename T = System::Security::Cryptography::RSA*> static T Create() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Security.Cryptography.RSA */
				template <typename T = System::Security::Cryptography::RSA*> static T Create_1(BNM::Structures::Mono::String* algName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 1);
					return __bnm__method__(algName);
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
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T SignData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, BNM::IL2CPP::Il2CppObject* hashAlgorithm, BNM::IL2CPP::Il2CppObject* padding) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SignData", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, hashAlgorithm, padding);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T SignData_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int offset, int count, BNM::IL2CPP::Il2CppObject* hashAlgorithm, BNM::IL2CPP::Il2CppObject* padding) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SignData", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, offset, count, hashAlgorithm, padding);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T SignData_2(BNM::IL2CPP::Il2CppObject* data, BNM::IL2CPP::Il2CppObject* hashAlgorithm, BNM::IL2CPP::Il2CppObject* padding) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SignData", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, hashAlgorithm, padding);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T VerifyData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* signature, BNM::IL2CPP::Il2CppObject* hashAlgorithm, BNM::IL2CPP::Il2CppObject* padding) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifyData", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, signature, hashAlgorithm, padding);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T VerifyData_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int offset, int count, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* signature, BNM::IL2CPP::Il2CppObject* hashAlgorithm, BNM::IL2CPP::Il2CppObject* padding) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifyData", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, offset, count, signature, hashAlgorithm, padding);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T VerifyData_2(BNM::IL2CPP::Il2CppObject* data, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* signature, BNM::IL2CPP::Il2CppObject* hashAlgorithm, BNM::IL2CPP::Il2CppObject* padding) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifyData", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, signature, hashAlgorithm, padding);
				}
				/* @brief Orig Type: System.Exception */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T DerivedClassMustOverride() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DerivedClassMustOverride", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Exception */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T HashAlgorithmNameNullOrEmpty() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HashAlgorithmNameNullOrEmpty", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T DecryptValue(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgb) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DecryptValue", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rgb);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T EncryptValue(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgb) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EncryptValue", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rgb);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_KeyExchangeAlgorithm() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_KeyExchangeAlgorithm", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_SignatureAlgorithm() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SignatureAlgorithm", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FromXmlString(BNM::Structures::Mono::String* xmlString) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromXmlString", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](xmlString);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ToXmlString(bool includePrivateParameters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToXmlString", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](includePrivateParameters);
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
				/* @brief Orig Type: System.Security.Cryptography.RSA */
				template <typename T = System::Security::Cryptography::RSA*> static T Create_2(int keySizeInBits) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 1);
					return __bnm__method__(keySizeInBits);
				}
				/* @brief Orig Type: System.Security.Cryptography.RSA */
				template <typename T = System::Security::Cryptography::RSA*> static T Create_3(BNM::IL2CPP::Il2CppObject* parameters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 1);
					return __bnm__method__(parameters);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryDecrypt(void* /*GENERICTYPE*/ data, void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject* padding, BNM::IL2CPP::Il2CppObject** bytesWritten) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryDecrypt", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, destination, padding, bytesWritten);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryEncrypt(void* /*GENERICTYPE*/ data, void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject* padding, BNM::IL2CPP::Il2CppObject** bytesWritten) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryEncrypt", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, destination, padding, bytesWritten);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryHashData(void* /*GENERICTYPE*/ data, void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject* hashAlgorithm, BNM::IL2CPP::Il2CppObject** bytesWritten) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryHashData", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, destination, hashAlgorithm, bytesWritten);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TrySignHash(void* /*GENERICTYPE*/ hash, void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject* hashAlgorithm, BNM::IL2CPP::Il2CppObject* padding, BNM::IL2CPP::Il2CppObject** bytesWritten) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrySignHash", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hash, destination, hashAlgorithm, padding, bytesWritten);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TrySignData(void* /*GENERICTYPE*/ data, void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject* hashAlgorithm, BNM::IL2CPP::Il2CppObject* padding, BNM::IL2CPP::Il2CppObject** bytesWritten) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrySignData", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, destination, hashAlgorithm, padding, bytesWritten);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T VerifyData_3(void* /*GENERICTYPE*/ data, void* /*GENERICTYPE*/ signature, BNM::IL2CPP::Il2CppObject* hashAlgorithm, BNM::IL2CPP::Il2CppObject* padding) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifyData", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, signature, hashAlgorithm, padding);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T VerifyHash_1(void* /*GENERICTYPE*/ hash, void* /*GENERICTYPE*/ signature, BNM::IL2CPP::Il2CppObject* hashAlgorithm, BNM::IL2CPP::Il2CppObject* padding) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifyHash", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hash, signature, hashAlgorithm, padding);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ExportRSAPrivateKey() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExportRSAPrivateKey", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ExportRSAPublicKey() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExportRSAPublicKey", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ImportRSAPrivateKey(void* /*GENERICTYPE*/ source, BNM::IL2CPP::Il2CppObject** bytesRead) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ImportRSAPrivateKey", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, bytesRead);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ImportRSAPublicKey(void* /*GENERICTYPE*/ source, BNM::IL2CPP::Il2CppObject** bytesRead) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ImportRSAPublicKey", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, bytesRead);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryExportRSAPrivateKey(void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject** bytesWritten) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryExportRSAPrivateKey", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destination, bytesWritten);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryExportRSAPublicKey(void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject** bytesWritten) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryExportRSAPublicKey", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destination, bytesWritten);
				}
				
			};
		}
	}
}
