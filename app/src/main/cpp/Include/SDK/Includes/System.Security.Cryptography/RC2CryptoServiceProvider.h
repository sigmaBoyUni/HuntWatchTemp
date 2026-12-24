#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class RC2CryptoServiceProvider : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "RC2CryptoServiceProvider", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_use40bitSalt() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_use40bitSalt");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_use40bitSalt(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_use40bitSalt");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Cryptography.KeySizes[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_legalKeySizes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_legalKeySizes");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.KeySizes[] */
				static void set_s_legalKeySizes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_legalKeySizes");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_EffectiveKeySize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EffectiveKeySize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_EffectiveKeySize(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EffectiveKeySize", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_UseSalt() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseSalt", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_UseSalt(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UseSalt", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Security.Cryptography.ICryptoTransform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateEncryptor(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgbKey, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgbIV) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateEncryptor", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rgbKey, rgbIV);
				}
				/* @brief Orig Type: System.Security.Cryptography.ICryptoTransform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateDecryptor(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgbKey, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgbIV) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDecryptor", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rgbKey, rgbIV);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GenerateKey() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateKey", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GenerateIV() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateIV", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
