#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class AsymmetricSignatureFormatter : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "AsymmetricSignatureFormatter", BNM::Image("mscorlib.dll"));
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
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T CreateSignature(BNM::IL2CPP::Il2CppObject* hash) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateSignature", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hash);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T CreateSignature_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgbHash) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateSignature", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rgbHash);
				}
				
			};
		}
	}
}
