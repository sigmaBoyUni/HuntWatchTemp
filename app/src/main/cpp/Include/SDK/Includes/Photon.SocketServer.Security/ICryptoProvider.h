#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace SocketServer {
		namespace Security {
			class ICryptoProvider
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.SocketServer.Security", "ICryptoProvider", BNM::Image("Photon3Unity3D.dll"));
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
				
			};
		}
	}
}
