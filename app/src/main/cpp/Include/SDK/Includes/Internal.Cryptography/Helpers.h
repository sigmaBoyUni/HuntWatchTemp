#pragma once
#include <BNMIncludes.hpp>

namespace Internal {
	namespace Cryptography {
		class Helpers

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Internal.Cryptography", "Helpers", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T CloneByteArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* src) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloneByteArray", 1);
				return __bnm__method__(src);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GenerateRandom(int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateRandom", 1);
				return __bnm__method__(count);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WriteInt(BNM::Types::uint i, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* arr, int offset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteInt", 3);
				return __bnm__method__(i, arr, offset);
			}
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ToHexArrayUpper(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToHexArrayUpper", 1);
				return __bnm__method__(bytes);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ToHexStringUpper(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToHexStringUpper", 1);
				return __bnm__method__(bytes);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> static T NibbleToHex(BNM::Types::byte b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NibbleToHex", 1);
				return __bnm__method__(b);
			}
			
		};
	}
}
