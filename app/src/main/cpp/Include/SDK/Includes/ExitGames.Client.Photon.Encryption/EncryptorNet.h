#pragma once
#include <BNMIncludes.hpp>

namespace ExitGames {
	namespace Client {
		namespace Photon {
			namespace Encryption {
				class EncryptorNet : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("ExitGames.Client.Photon.Encryption", "EncryptorNet", BNM::Image("Photon3Unity3D.dll"));
					}
					
					/* @brief Orig Type: System.Security.Cryptography.Aes */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T encryptorIn() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("encryptorIn");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.Aes */
					void set_encryptorIn(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("encryptorIn");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Security.Cryptography.Aes */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T encryptorOut() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("encryptorOut");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.Aes */
					void set_encryptorOut(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("encryptorOut");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Security.Cryptography.HMACSHA256 */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T hmacsha256In() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hmacsha256In");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.HMACSHA256 */
					void set_hmacsha256In(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("hmacsha256In");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Security.Cryptography.HMACSHA256 */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T hmacsha256Out() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hmacsha256Out");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Security.Cryptography.HMACSHA256 */
					void set_hmacsha256Out(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("hmacsha256Out");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Init(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* encryptionSecret, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* hmacSecret, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* ivBytes, bool chainingModeGCM, int mtu) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 5);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](encryptionSecret, hmacSecret, ivBytes, chainingModeGCM, mtu);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Encrypt2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int len, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* header, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* output, int outOffset, BNM::IL2CPP::Il2CppObject* outSize) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Encrypt2", 6);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, len, header, output, outOffset, outSize);
					}
					/* @brief Orig Type: System.Byte[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Decrypt2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int offset, int len, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* header, BNM::IL2CPP::Il2CppObject** outLen) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Decrypt2", 5);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, offset, len, header, outLen);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T CalculateEncryptedSize(int unencryptedSize) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateEncryptedSize", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unencryptedSize);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T CalculateFragmentLength() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateFragmentLength", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
