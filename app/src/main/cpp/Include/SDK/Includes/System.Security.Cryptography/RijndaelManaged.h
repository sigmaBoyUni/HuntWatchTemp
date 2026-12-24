#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class RijndaelManaged : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "RijndaelManaged", BNM::Image("mscorlib.dll"));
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
				/* @brief Orig Type: System.Security.Cryptography.ICryptoTransform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T NewEncryptor(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgbKey, int mode, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgbIV, int feedbackSize, int encryptMode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NewEncryptor", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rgbKey, mode, rgbIV, feedbackSize, encryptMode);
				}
				
			};
		}
	}
}
