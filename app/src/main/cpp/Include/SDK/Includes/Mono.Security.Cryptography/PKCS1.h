#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		namespace Cryptography {
			class PKCS1 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Security.Cryptography", "PKCS1", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T emptySHA1() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("emptySHA1");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				static void set_emptySHA1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("emptySHA1");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T emptySHA256() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("emptySHA256");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				static void set_emptySHA256(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("emptySHA256");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T emptySHA384() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("emptySHA384");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				static void set_emptySHA384(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("emptySHA384");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T emptySHA512() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("emptySHA512");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				static void set_emptySHA512(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("emptySHA512");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T Compare_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array1, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 2);
					return __bnm__method__(array1, array2);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T $xor(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array1, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xor", 2);
					return __bnm__method__(array1, array2);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetEmptyHash(BNM::IL2CPP::Il2CppObject* hash) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEmptyHash", 1);
					return __bnm__method__(hash);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T I2OSP_1(int x, int size) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("I2OSP", 2);
					return __bnm__method__(x, size);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T I2OSP_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* x, int size) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("I2OSP", 2);
					return __bnm__method__(x, size);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T OS2IP_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* x) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OS2IP", 1);
					return __bnm__method__(x);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T RSAEP(BNM::IL2CPP::Il2CppObject* rsa, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* m) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RSAEP", 2);
					return __bnm__method__(rsa, m);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T RSADP(BNM::IL2CPP::Il2CppObject* rsa, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* c) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RSADP", 2);
					return __bnm__method__(rsa, c);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T RSASP1(BNM::IL2CPP::Il2CppObject* rsa, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* m) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RSASP1", 2);
					return __bnm__method__(rsa, m);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T RSAVP1_1(BNM::IL2CPP::Il2CppObject* rsa, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* s) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RSAVP1", 2);
					return __bnm__method__(rsa, s);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Encrypt_OAEP(BNM::IL2CPP::Il2CppObject* rsa, BNM::IL2CPP::Il2CppObject* hash, BNM::IL2CPP::Il2CppObject* rng, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* M) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Encrypt_OAEP", 4);
					return __bnm__method__(rsa, hash, rng, M);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Decrypt_OAEP(BNM::IL2CPP::Il2CppObject* rsa, BNM::IL2CPP::Il2CppObject* hash, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* C) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Decrypt_OAEP", 3);
					return __bnm__method__(rsa, hash, C);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Sign_v15(BNM::IL2CPP::Il2CppObject* rsa, BNM::IL2CPP::Il2CppObject* hash, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* hashValue) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sign_v15", 3);
					return __bnm__method__(rsa, hash, hashValue);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Sign_v15_1(BNM::IL2CPP::Il2CppObject* rsa, BNM::Structures::Mono::String* hashName, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* hashValue) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sign_v15", 3);
					return __bnm__method__(rsa, hashName, hashValue);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T Verify_v15_1(BNM::IL2CPP::Il2CppObject* rsa, BNM::IL2CPP::Il2CppObject* hash, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* hashValue, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* signature) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Verify_v15", 4);
					return __bnm__method__(rsa, hash, hashValue, signature);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T Verify_v15_2(BNM::IL2CPP::Il2CppObject* rsa, BNM::Structures::Mono::String* hashName, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* hashValue, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* signature) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Verify_v15", 4);
					return __bnm__method__(rsa, hashName, hashValue, signature);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T Verify_v15_3(BNM::IL2CPP::Il2CppObject* rsa, BNM::IL2CPP::Il2CppObject* hash, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* hashValue, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* signature, bool tryNonStandardEncoding) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Verify_v15", 5);
					return __bnm__method__(rsa, hash, hashValue, signature, tryNonStandardEncoding);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Encode_v15_1(BNM::IL2CPP::Il2CppObject* hash, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* hashValue, int emLength) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Encode_v15", 3);
					return __bnm__method__(hash, hashValue, emLength);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T MGF1(BNM::IL2CPP::Il2CppObject* hash, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* mgfSeed, int maskLen) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MGF1", 3);
					return __bnm__method__(hash, mgfSeed, maskLen);
				}
				/* @brief Orig Type: System.Security.Cryptography.HashAlgorithm */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateFromName_1(BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateFromName", 1);
					return __bnm__method__(name);
				}
				
			};
		}
	}
}
