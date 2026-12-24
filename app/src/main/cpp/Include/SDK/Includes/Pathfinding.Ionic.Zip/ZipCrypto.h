#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		namespace Zip {
			class ZipCrypto : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Pathfinding.Ionic.Zip", "ZipCrypto", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
				}
				
				/* @brief Orig Type: System.UInt32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _Keys() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_Keys");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32[] */
				void set__Keys(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_Keys");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Crc.CRC32 */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T crc32() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("crc32");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Crc.CRC32 */
				void set_crc32(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("crc32");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipCrypto */
				template <typename T = Pathfinding::Ionic::Zip::ZipCrypto*> static T ForWrite(BNM::Structures::Mono::String* password) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForWrite", 1);
					return __bnm__method__(password);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipCrypto */
				template <typename T = Pathfinding::Ionic::Zip::ZipCrypto*> static T ForRead(BNM::Structures::Mono::String* password, BNM::IL2CPP::Il2CppObject* e) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForRead", 2);
					return __bnm__method__(password, e);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T get_MagicByte() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MagicByte", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T DecryptMessage(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* cipherText, int length) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DecryptMessage", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cipherText, length);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T EncryptMessage(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* plainText, int length) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EncryptMessage", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](plainText, length);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InitCipher(BNM::Structures::Mono::String* passphrase) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitCipher", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](passphrase);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateKeys(BNM::Types::byte byteValue) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateKeys", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](byteValue);
				}
				
			};
		}
	}
}
