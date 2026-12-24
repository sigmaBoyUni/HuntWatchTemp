#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class AesCcm : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "AesCcm", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Security.Cryptography.KeySizes */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_NonceByteSizes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NonceByteSizes", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Security.Cryptography.KeySizes */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_TagByteSizes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TagByteSizes", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Decrypt(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* nonce, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* ciphertext, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* tag, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* plaintext, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* associatedData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Decrypt", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nonce, ciphertext, tag, plaintext, associatedData);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Decrypt_1(void* /*GENERICTYPE*/ nonce, void* /*GENERICTYPE*/ ciphertext, void* /*GENERICTYPE*/ tag, void* /*GENERICTYPE*/ plaintext, void* /*GENERICTYPE*/ associatedData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Decrypt", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nonce, ciphertext, tag, plaintext, associatedData);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Encrypt(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* nonce, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* plaintext, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* ciphertext, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* tag, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* associatedData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Encrypt", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nonce, plaintext, ciphertext, tag, associatedData);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Encrypt_1(void* /*GENERICTYPE*/ nonce, void* /*GENERICTYPE*/ plaintext, void* /*GENERICTYPE*/ ciphertext, void* /*GENERICTYPE*/ tag, void* /*GENERICTYPE*/ associatedData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Encrypt", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nonce, plaintext, ciphertext, tag, associatedData);
				}
				
			};
		}
	}
}
