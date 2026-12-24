#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class AsymmetricKeyExchangeDeformatter : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "AsymmetricKeyExchangeDeformatter", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_Parameters() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Parameters", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Parameters(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Parameters", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetKey(BNM::IL2CPP::Il2CppObject* key) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetKey", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T DecryptKeyExchange(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgb) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DecryptKeyExchange", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rgb);
				}
				
			};
		}
	}
}
