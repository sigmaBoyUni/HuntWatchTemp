#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class RSAPKCS1KeyExchangeDeformatter : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "RSAPKCS1KeyExchangeDeformatter", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Security.Cryptography.RSA */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _rsaKey() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rsaKey");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.RSA */
				void set__rsaKey(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_rsaKey");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Nullable`1<System.Boolean> */
				template <typename T = void* /*GENERICTYPE*/> T _rsaOverridesDecrypt() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rsaOverridesDecrypt");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Nullable`1<System.Boolean> */
				void set__rsaOverridesDecrypt(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_rsaOverridesDecrypt");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Cryptography.RandomNumberGenerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T RngValue() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RngValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.RandomNumberGenerator */
				void set_RngValue(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("RngValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Security.Cryptography.RandomNumberGenerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RNG() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RNG", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_RNG(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RNG", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T DecryptKeyExchange(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgbIn) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DecryptKeyExchange", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rgbIn);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetKey(BNM::IL2CPP::Il2CppObject* key) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetKey", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_OverridesDecrypt() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OverridesDecrypt", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
