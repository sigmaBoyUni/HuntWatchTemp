#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class PKCS1MaskGenerationMethod : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "PKCS1MaskGenerationMethod", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T HashNameValue() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HashNameValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_HashNameValue(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("HashNameValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_HashName() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HashName", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_HashName(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_HashName", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GenerateMask(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgbSeed, int cbReturn) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateMask", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rgbSeed, cbReturn);
				}
				
			};
		}
	}
}
