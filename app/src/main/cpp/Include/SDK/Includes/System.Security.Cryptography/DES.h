#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class DES : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "DES", BNM::Image("mscorlib.dll"));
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
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_Key() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Key", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Key(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Key", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Security.Cryptography.DES */
				template <typename T = System::Security::Cryptography::DES*> static T Create() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Security.Cryptography.DES */
				template <typename T = System::Security::Cryptography::DES*> static T Create_1(BNM::Structures::Mono::String* algName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 1);
					return __bnm__method__(algName);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsWeakKey(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgbKey) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsWeakKey", 1);
					return __bnm__method__(rgbKey);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsSemiWeakKey(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgbKey) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSemiWeakKey", 1);
					return __bnm__method__(rgbKey);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsLegalKeySize(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgbKey) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsLegalKeySize", 1);
					return __bnm__method__(rgbKey);
				}
				/* @brief Orig Type: System.UInt64 */
				template <typename T = BNM::Types::ulong> static T QuadWordFromBigEndian(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* block) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QuadWordFromBigEndian", 1);
					return __bnm__method__(block);
				}
				
			};
		}
	}
}
