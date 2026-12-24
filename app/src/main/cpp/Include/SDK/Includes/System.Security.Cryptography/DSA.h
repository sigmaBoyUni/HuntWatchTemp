#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class DSA : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "DSA", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Security.Cryptography.DSA */
				template <typename T = System::Security::Cryptography::DSA*> static T Create() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Security.Cryptography.DSA */
				template <typename T = System::Security::Cryptography::DSA*> static T Create_1(BNM::Structures::Mono::String* algName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 1);
					return __bnm__method__(algName);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T CreateSignature(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgbHash) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateSignature", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rgbHash);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T VerifySignature(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgbHash, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgbSignature) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifySignature", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rgbHash, rgbSignature);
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
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T SignData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, BNM::IL2CPP::Il2CppObject* hashAlgorithm) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SignData", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, hashAlgorithm);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T SignData_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int offset, int count, BNM::IL2CPP::Il2CppObject* hashAlgorithm) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SignData", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, offset, count, hashAlgorithm);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T SignData_2(BNM::IL2CPP::Il2CppObject* data, BNM::IL2CPP::Il2CppObject* hashAlgorithm) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SignData", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, hashAlgorithm);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T VerifyData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* signature, BNM::IL2CPP::Il2CppObject* hashAlgorithm) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifyData", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, signature, hashAlgorithm);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T VerifyData_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int offset, int count, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* signature, BNM::IL2CPP::Il2CppObject* hashAlgorithm) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifyData", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, offset, count, signature, hashAlgorithm);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T VerifyData_2(BNM::IL2CPP::Il2CppObject* data, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* signature, BNM::IL2CPP::Il2CppObject* hashAlgorithm) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifyData", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, signature, hashAlgorithm);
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
				/* @brief Orig Type: System.Security.Cryptography.DSAParameters */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ExportParameters(bool includePrivateParameters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExportParameters", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](includePrivateParameters);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ImportParameters(BNM::IL2CPP::Il2CppObject* parameters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ImportParameters", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parameters);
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
				/* @brief Orig Type: System.Security.Cryptography.DSA */
				template <typename T = System::Security::Cryptography::DSA*> static T Create_2(int keySizeInBits) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 1);
					return __bnm__method__(keySizeInBits);
				}
				/* @brief Orig Type: System.Security.Cryptography.DSA */
				template <typename T = System::Security::Cryptography::DSA*> static T Create_3(BNM::IL2CPP::Il2CppObject* parameters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 1);
					return __bnm__method__(parameters);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryCreateSignature(void* /*GENERICTYPE*/ hash, void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject** bytesWritten) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryCreateSignature", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hash, destination, bytesWritten);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryHashData(void* /*GENERICTYPE*/ data, void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject* hashAlgorithm, BNM::IL2CPP::Il2CppObject** bytesWritten) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryHashData", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, destination, hashAlgorithm, bytesWritten);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TrySignData(void* /*GENERICTYPE*/ data, void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject* hashAlgorithm, BNM::IL2CPP::Il2CppObject** bytesWritten) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrySignData", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, destination, hashAlgorithm, bytesWritten);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T VerifyData_3(void* /*GENERICTYPE*/ data, void* /*GENERICTYPE*/ signature, BNM::IL2CPP::Il2CppObject* hashAlgorithm) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifyData", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, signature, hashAlgorithm);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T VerifySignature_1(void* /*GENERICTYPE*/ hash, void* /*GENERICTYPE*/ signature) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifySignature", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hash, signature);
				}
				
			};
		}
	}
}
