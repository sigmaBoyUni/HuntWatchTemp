#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class AsymmetricSignatureDeformatter : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "AsymmetricSignatureDeformatter", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetKey(BNM::IL2CPP::Il2CppObject* key) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetKey", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetHashAlgorithm(BNM::Structures::Mono::String* strName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetHashAlgorithm", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](strName);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T VerifySignature(BNM::IL2CPP::Il2CppObject* hash, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgbSignature) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifySignature", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hash, rgbSignature);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T VerifySignature_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgbHash, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgbSignature) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifySignature", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rgbHash, rgbSignature);
				}
				
			};
		}
	}
}
