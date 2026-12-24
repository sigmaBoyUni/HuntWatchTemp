#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class AesManaged : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "AesManaged", BNM::Image("System.Core.dll"));
				}
				
				/* @brief Orig Type: System.Security.Cryptography.RijndaelManaged */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_rijndael() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_rijndael");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.RijndaelManaged */
				void set_m_rijndael(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_rijndael");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_FeedbackSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FeedbackSize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_FeedbackSize(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_FeedbackSize", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_IV() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IV", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_IV(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IV", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_Key() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Key", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Key(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Key", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_KeySize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_KeySize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_KeySize(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_KeySize", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Security.Cryptography.CipherMode */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Mode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Mode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Mode(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Mode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Security.Cryptography.PaddingMode */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Padding() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Padding", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Padding(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Padding", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Security.Cryptography.ICryptoTransform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateDecryptor() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDecryptor", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Security.Cryptography.ICryptoTransform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateDecryptor_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* key, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* iv) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDecryptor", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, iv);
				}
				/* @brief Orig Type: System.Security.Cryptography.ICryptoTransform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateEncryptor() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateEncryptor", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Security.Cryptography.ICryptoTransform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateEncryptor_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* key, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* iv) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateEncryptor", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, iv);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose(bool disposing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GenerateIV() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateIV", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GenerateKey() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateKey", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
