#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class UriHelper

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "UriHelper", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Char[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T HexUpperChars() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HexUpperChars");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Char[] */
		static void set_HexUpperChars(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("HexUpperChars");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TestForSubPath(void* /*POINTER*/ pMe, BNM::Types::ushort meLength, void* /*POINTER*/ pShe, BNM::Types::ushort sheLength, bool ignoreCase) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TestForSubPath", 5);
			return __bnm__method__(pMe, meLength, pShe, sheLength, ignoreCase);
		}
		/* @brief Orig Type: System.Char[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T EscapeString(BNM::Structures::Mono::String* input, int start, int end, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* dest, BNM::IL2CPP::Il2CppObject* destPos, bool isUriString, char force1, char force2, char rsvd) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EscapeString", 9);
			return __bnm__method__(input, start, end, dest, destPos, isUriString, force1, force2, rsvd);
		}
		/* @brief Orig Type: System.Char[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T EnsureDestinationSize(void* /*POINTER*/ pStr, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* dest, int currentInputPos, short charsToAdd, short minReallocateChars, BNM::IL2CPP::Il2CppObject* destPos, int prevInputPos) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureDestinationSize", 7);
			return __bnm__method__(pStr, dest, currentInputPos, charsToAdd, minReallocateChars, destPos, prevInputPos);
		}
		/* @brief Orig Type: System.Char[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T UnescapeString(BNM::Structures::Mono::String* input, int start, int end, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* dest, BNM::IL2CPP::Il2CppObject* destPosition, char rsvd1, char rsvd2, char rsvd3, int unescapeMode, BNM::IL2CPP::Il2CppObject* syntax, bool isQuery) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnescapeString", 11);
			return __bnm__method__(input, start, end, dest, destPosition, rsvd1, rsvd2, rsvd3, unescapeMode, syntax, isQuery);
		}
		/* @brief Orig Type: System.Char[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T UnescapeString_1(void* /*POINTER*/ pStr, int start, int end, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* dest, BNM::IL2CPP::Il2CppObject* destPosition, char rsvd1, char rsvd2, char rsvd3, int unescapeMode, BNM::IL2CPP::Il2CppObject* syntax, bool isQuery) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnescapeString", 11);
			return __bnm__method__(pStr, start, end, dest, destPosition, rsvd1, rsvd2, rsvd3, unescapeMode, syntax, isQuery);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T MatchUTF8Sequence(void* /*POINTER*/ pDest, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* dest, BNM::IL2CPP::Il2CppObject* destOffset, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* unescapedChars, int charCount, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int byteCount, bool isQuery, bool iriParsing) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchUTF8Sequence", 9);
			return __bnm__method__(pDest, dest, destOffset, unescapedChars, charCount, bytes, byteCount, isQuery, iriParsing);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T EscapeAsciiChar(char ch, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* to, BNM::IL2CPP::Il2CppObject* pos) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EscapeAsciiChar", 3);
			return __bnm__method__(ch, to, pos);
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> static T EscapedAscii(char digit, char next) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EscapedAscii", 2);
			return __bnm__method__(digit, next);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsNotSafeForUnescape(char ch) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsNotSafeForUnescape", 1);
			return __bnm__method__(ch);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsReservedUnreservedOrHash(char c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsReservedUnreservedOrHash", 1);
			return __bnm__method__(c);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsUnreserved(char c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsUnreserved", 1);
			return __bnm__method__(c);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Is3986Unreserved(char c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Is3986Unreserved", 1);
			return __bnm__method__(c);
		}
		
	};
}
