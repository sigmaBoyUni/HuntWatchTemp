#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class WWWTranscoder : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "WWWTranscoder", BNM::Image("UnityEngine.UnityWebRequestModule.dll"));
		}
		
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ucHexChars() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ucHexChars");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		static void set_ucHexChars(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("ucHexChars");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T lcHexChars() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lcHexChars");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		static void set_lcHexChars(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("lcHexChars");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T urlEscapeChar() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("urlEscapeChar");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte */
		static void set_urlEscapeChar(BNM::Types::byte value) {
			static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("urlEscapeChar");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T urlSpace() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("urlSpace");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		static void set_urlSpace(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("urlSpace");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T dataSpace() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dataSpace");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		static void set_dataSpace(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("dataSpace");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T urlForbidden() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("urlForbidden");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		static void set_urlForbidden(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("urlForbidden");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T qpEscapeChar() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("qpEscapeChar");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte */
		static void set_qpEscapeChar(BNM::Types::byte value) {
			static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("qpEscapeChar");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T qpSpace() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("qpSpace");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		static void set_qpSpace(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("qpSpace");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T qpForbidden() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("qpForbidden");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		static void set_qpForbidden(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("qpForbidden");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T Hex2Byte(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* b, int offset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Hex2Byte", 2);
			return __bnm__method__(b, offset);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Byte2Hex(BNM::Types::byte b, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* hexChars, BNM::IL2CPP::Il2CppObject** byte0, BNM::IL2CPP::Il2CppObject** byte1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Byte2Hex", 4);
			return __bnm__method__(b, hexChars, byte0, byte1);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T DataEncode(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* toEncode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DataEncode", 1);
			return __bnm__method__(toEncode);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T QPEncode(BNM::Structures::Mono::String* toEncode, BNM::IL2CPP::Il2CppObject* e) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QPEncode", 2);
			return __bnm__method__(toEncode, e);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Encode(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* input, BNM::Types::byte escapeChar, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* space, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* forbidden, bool uppercase) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Encode", 5);
			return __bnm__method__(input, escapeChar, space, forbidden, uppercase);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ByteArrayContains(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array, BNM::Types::byte b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ByteArrayContains", 2);
			return __bnm__method__(array, b);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T URLDecode(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* toEncode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("URLDecode", 1);
			return __bnm__method__(toEncode);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ByteSubArrayEquals(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array, int index, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* comperand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ByteSubArrayEquals", 3);
			return __bnm__method__(array, index, comperand);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Decode(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* input, BNM::Types::byte escapeChar, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* space) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Decode", 3);
			return __bnm__method__(input, escapeChar, space);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SevenBitClean(BNM::Structures::Mono::String* s, BNM::IL2CPP::Il2CppObject* e) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SevenBitClean", 2);
			return __bnm__method__(s, e);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SevenBitClean_1(void* /*POINTER*/ input, int inputLength) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SevenBitClean", 2);
			return __bnm__method__(input, inputLength);
		}
		
	};
}
