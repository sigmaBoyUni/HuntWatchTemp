#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class HeaderEncoding

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "HeaderEncoding", BNM::Image("System.dll"));
		}
		
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetString(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int byteIndex, int byteCount) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetString", 3);
			return __bnm__method__(bytes, byteIndex, byteCount);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetString_1(void* /*POINTER*/ pBytes, int byteCount) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetString", 2);
			return __bnm__method__(pBytes, byteCount);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetByteCount(BNM::Structures::Mono::String* myString) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetByteCount", 1);
			return __bnm__method__(myString);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetBytes(BNM::Structures::Mono::String* myString, int charIndex, int charCount, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int byteIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 5);
			return __bnm__method__(myString, charIndex, charCount, bytes, byteIndex);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetBytes_1(BNM::Structures::Mono::String* myString) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 1);
			return __bnm__method__(myString);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T DecodeUtf8FromString(BNM::Structures::Mono::String* input) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DecodeUtf8FromString", 1);
			return __bnm__method__(input);
		}
		
	};
}
