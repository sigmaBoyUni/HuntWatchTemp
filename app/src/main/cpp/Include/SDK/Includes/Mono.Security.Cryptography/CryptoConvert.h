#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		namespace Cryptography {
			class CryptoConvert : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Security.Cryptography", "CryptoConvert", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ToInt32LE_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int offset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt32LE", 2);
					return __bnm__method__(bytes, offset);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T ToUInt32LE_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int offset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt32LE", 2);
					return __bnm__method__(bytes, offset);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetBytesLE(int val) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytesLE", 1);
					return __bnm__method__(val);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Trim_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Trim", 1);
					return __bnm__method__(array);
				}
				/* @brief Orig Type: System.Security.Cryptography.RSA */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T FromCapiPrivateKeyBlob_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* blob, int offset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromCapiPrivateKeyBlob", 2);
					return __bnm__method__(blob, offset);
				}
				/* @brief Orig Type: System.Security.Cryptography.RSAParameters */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetParametersFromCapiPrivateKeyBlob_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* blob, int offset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetParametersFromCapiPrivateKeyBlob", 2);
					return __bnm__method__(blob, offset);
				}
				/* @brief Orig Type: System.Security.Cryptography.DSA */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T FromCapiPrivateKeyBlobDSA(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* blob, int offset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromCapiPrivateKeyBlobDSA", 2);
					return __bnm__method__(blob, offset);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ToCapiPrivateKeyBlob(BNM::IL2CPP::Il2CppObject* rsa) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToCapiPrivateKeyBlob", 1);
					return __bnm__method__(rsa);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ToCapiPrivateKeyBlob_1(BNM::IL2CPP::Il2CppObject* dsa) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToCapiPrivateKeyBlob", 1);
					return __bnm__method__(dsa);
				}
				/* @brief Orig Type: System.Security.Cryptography.RSA */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T FromCapiPublicKeyBlob(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* blob, int offset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromCapiPublicKeyBlob", 2);
					return __bnm__method__(blob, offset);
				}
				/* @brief Orig Type: System.Security.Cryptography.RSAParameters */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetParametersFromCapiPublicKeyBlob(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* blob, int offset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetParametersFromCapiPublicKeyBlob", 2);
					return __bnm__method__(blob, offset);
				}
				/* @brief Orig Type: System.Security.Cryptography.DSA */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T FromCapiPublicKeyBlobDSA(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* blob, int offset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromCapiPublicKeyBlobDSA", 2);
					return __bnm__method__(blob, offset);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ToCapiPublicKeyBlob(BNM::IL2CPP::Il2CppObject* rsa) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToCapiPublicKeyBlob", 1);
					return __bnm__method__(rsa);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ToCapiPublicKeyBlob_1(BNM::IL2CPP::Il2CppObject* dsa) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToCapiPublicKeyBlob", 1);
					return __bnm__method__(dsa);
				}
				/* @brief Orig Type: System.Security.Cryptography.RSA */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T FromCapiKeyBlob(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* blob) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromCapiKeyBlob", 1);
					return __bnm__method__(blob);
				}
				/* @brief Orig Type: System.Security.Cryptography.RSA */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T FromCapiKeyBlob_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* blob, int offset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromCapiKeyBlob", 2);
					return __bnm__method__(blob, offset);
				}
				/* @brief Orig Type: System.Security.Cryptography.DSA */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T FromCapiKeyBlobDSA(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* blob) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromCapiKeyBlobDSA", 1);
					return __bnm__method__(blob);
				}
				/* @brief Orig Type: System.Security.Cryptography.DSA */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T FromCapiKeyBlobDSA_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* blob, int offset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromCapiKeyBlobDSA", 2);
					return __bnm__method__(blob, offset);
				}
				
			};
		}
	}
}
