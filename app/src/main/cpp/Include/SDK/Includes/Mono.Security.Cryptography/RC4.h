#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		namespace Cryptography {
			class RC4 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Security.Cryptography", "RC4", BNM::Image("Mono.Security.dll"));
				}
				
				/* @brief Orig Type: System.Security.Cryptography.KeySizes[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_legalBlockSizes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_legalBlockSizes");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.KeySizes[] */
				static void set_s_legalBlockSizes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_legalBlockSizes");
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
				/* @brief Orig Type: Mono.Security.Cryptography.RC4 */
				template <typename T = Mono::Security::Cryptography::RC4*> static T Create() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
