#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace SocketServer {
		namespace Security {
			class DiffieHellmanCryptoProvider : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.SocketServer.Security", "DiffieHellmanCryptoProvider", BNM::Image("Photon3Unity3D.dll"));
				}
				
				/* @brief Orig Type: System.Numerics.BigInteger */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T primeRoot() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("primeRoot");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Numerics.BigInteger */
				static void set_primeRoot(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("primeRoot");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Numerics.BigInteger */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T prime() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Numerics.BigInteger */
				void set_prime(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("prime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Numerics.BigInteger */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T secret() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("secret");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Numerics.BigInteger */
				void set_secret(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("secret");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Numerics.BigInteger */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T publicKey() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("publicKey");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Numerics.BigInteger */
				void set_publicKey(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("publicKey");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Cryptography.Rijndael */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T crypto() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("crypto");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.Rijndael */
				void set_crypto(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("crypto");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T sharedKey() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sharedKey");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_sharedKey(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("sharedKey");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsInitialized() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsInitialized", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_PublicKey() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PublicKey", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DeriveSharedKey(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* otherPartyPublicKey) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeriveSharedKey", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](otherPartyPublicKey);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T PhotonBigIntArrayToMsBigIntArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PhotonBigIntArrayToMsBigIntArray", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T MsBigIntArrayToPhotonBigIntArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MsBigIntArrayToPhotonBigIntArray", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Encrypt(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Encrypt", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Encrypt_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int offset, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Encrypt", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, offset, count);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Decrypt(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Decrypt", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Decrypt_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int offset, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Decrypt", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, offset, count);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose_1(bool disposing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
				}
				/* @brief Orig Type: System.Numerics.BigInteger */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CalculatePublicKey() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculatePublicKey", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Numerics.BigInteger */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CalculateSharedKey(BNM::IL2CPP::Il2CppObject* otherPartyPublicKey) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateSharedKey", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](otherPartyPublicKey);
				}
				/* @brief Orig Type: System.Numerics.BigInteger */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GenerateRandomSecret(int secretLength) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateRandomSecret", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](secretLength);
				}
				
			};
		}
	}
}
