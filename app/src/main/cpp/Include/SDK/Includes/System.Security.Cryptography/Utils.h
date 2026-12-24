#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class Utils

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "Utils", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T DefaultRsaProviderType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DefaultRsaProviderType");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_DefaultRsaProviderType(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DefaultRsaProviderType");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Cryptography.RNGCryptoServiceProvider */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T _rng() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rng");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.RNGCryptoServiceProvider */
				static void set__rng(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_rng");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Security.Cryptography.RNGCryptoServiceProvider */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_StaticRandomNumberGenerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StaticRandomNumberGenerator", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GenerateRandom(int keySize) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateRandom", 1);
					return __bnm__method__(keySize);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T HasAlgorithm(int dwCalg, int dwKeySize) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasAlgorithm", 2);
					return __bnm__method__(dwCalg, dwKeySize);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T DiscardWhiteSpaces(BNM::Structures::Mono::String* inputBuffer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DiscardWhiteSpaces", 1);
					return __bnm__method__(inputBuffer);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T DiscardWhiteSpaces_1(BNM::Structures::Mono::String* inputBuffer, int inputOffset, int inputCount) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DiscardWhiteSpaces", 3);
					return __bnm__method__(inputBuffer, inputOffset, inputCount);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ConvertByteArrayToInt(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* input) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertByteArrayToInt", 1);
					return __bnm__method__(input);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ConvertIntToByteArray(int dwInput) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertIntToByteArray", 1);
					return __bnm__method__(dwInput);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ConvertIntToByteArray_1(BNM::Types::uint dwInput, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* counter) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertIntToByteArray", 2);
					return __bnm__method__(dwInput, counter);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T FixupKeyParity(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* key) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FixupKeyParity", 1);
					return __bnm__method__(key);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T DWORDFromLittleEndian(void* /*POINTER*/ x, int digits, void* /*POINTER*/ block) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DWORDFromLittleEndian", 3);
					return __bnm__method__(x, digits, block);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T DWORDToLittleEndian(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* block, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* x, int digits) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DWORDToLittleEndian", 3);
					return __bnm__method__(block, x, digits);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T DWORDFromBigEndian(void* /*POINTER*/ x, int digits, void* /*POINTER*/ block) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DWORDFromBigEndian", 3);
					return __bnm__method__(x, digits, block);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T DWORDToBigEndian(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* block, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* x, int digits) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DWORDToBigEndian", 3);
					return __bnm__method__(block, x, digits);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T QuadWordFromBigEndian(void* /*POINTER*/ x, int digits, void* /*POINTER*/ block) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QuadWordFromBigEndian", 3);
					return __bnm__method__(x, digits, block);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T QuadWordToBigEndian(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* block, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* x, int digits) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QuadWordToBigEndian", 3);
					return __bnm__method__(block, x, digits);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Int(BNM::Types::uint i) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Int", 1);
					return __bnm__method__(i);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T RsaOaepEncrypt(BNM::IL2CPP::Il2CppObject* rsa, BNM::IL2CPP::Il2CppObject* hash, BNM::IL2CPP::Il2CppObject* mgf, BNM::IL2CPP::Il2CppObject* rng, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RsaOaepEncrypt", 5);
					return __bnm__method__(rsa, hash, mgf, rng, data);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T RsaOaepDecrypt(BNM::IL2CPP::Il2CppObject* rsa, BNM::IL2CPP::Il2CppObject* hash, BNM::IL2CPP::Il2CppObject* mgf, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* encryptedData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RsaOaepDecrypt", 4);
					return __bnm__method__(rsa, hash, mgf, encryptedData);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T RsaPkcs1Padding(BNM::IL2CPP::Il2CppObject* rsa, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* oid, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* hash) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RsaPkcs1Padding", 3);
					return __bnm__method__(rsa, oid, hash);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T CompareBigIntArrays(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* lhs, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rhs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareBigIntArrays", 2);
					return __bnm__method__(lhs, rhs);
				}
				/* @brief Orig Type: System.Security.Cryptography.HashAlgorithmName */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T OidToHashAlgorithmName(BNM::Structures::Mono::String* oid) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OidToHashAlgorithmName", 1);
					return __bnm__method__(oid);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T DoesRsaKeyOverride(BNM::IL2CPP::Il2CppObject* rsaKey, BNM::Structures::Mono::String* methodName, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* parameterTypes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoesRsaKeyOverride", 3);
					return __bnm__method__(rsaKey, methodName, parameterTypes);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T DoesRsaKeyOverrideSlowPath(BNM::MonoType* t, BNM::Structures::Mono::String* methodName, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* parameterTypes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoesRsaKeyOverrideSlowPath", 3);
					return __bnm__method__(t, methodName, parameterTypes);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T _ProduceLegacyHmacValues() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_ProduceLegacyHmacValues", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
