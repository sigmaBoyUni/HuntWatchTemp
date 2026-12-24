#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class WebUtility

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "WebUtility", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Char */
			template <typename T = char> static T HIGH_SURROGATE_START() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HIGH_SURROGATE_START");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char */
			static void set_HIGH_SURROGATE_START(char value) {
				static BNM::Field<char> __bnm__field__ = StaticClass().GetField("HIGH_SURROGATE_START");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> static T LOW_SURROGATE_START() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LOW_SURROGATE_START");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char */
			static void set_LOW_SURROGATE_START(char value) {
				static BNM::Field<char> __bnm__field__ = StaticClass().GetField("LOW_SURROGATE_START");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> static T LOW_SURROGATE_END() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LOW_SURROGATE_END");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char */
			static void set_LOW_SURROGATE_END(char value) {
				static BNM::Field<char> __bnm__field__ = StaticClass().GetField("LOW_SURROGATE_END");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T UNICODE_PLANE00_END() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UNICODE_PLANE00_END");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_UNICODE_PLANE00_END(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("UNICODE_PLANE00_END");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T UNICODE_PLANE01_START() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UNICODE_PLANE01_START");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_UNICODE_PLANE01_START(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("UNICODE_PLANE01_START");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T UNICODE_PLANE16_END() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UNICODE_PLANE16_END");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_UNICODE_PLANE16_END(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("UNICODE_PLANE16_END");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T UnicodeReplacementChar() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UnicodeReplacementChar");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_UnicodeReplacementChar(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("UnicodeReplacementChar");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T _htmlEntityEndingChars() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_htmlEntityEndingChars");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char[] */
			static void set__htmlEntityEndingChars(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_htmlEntityEndingChars");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.Configuration.UnicodeDecodingConformance */
			template <typename T = int> static T _htmlDecodeConformance() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_htmlDecodeConformance");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.Configuration.UnicodeDecodingConformance */
			static void set__htmlDecodeConformance(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_htmlDecodeConformance");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.Configuration.UnicodeEncodingConformance */
			template <typename T = int> static T _htmlEncodeConformance() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_htmlEncodeConformance");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.Configuration.UnicodeEncodingConformance */
			static void set__htmlEncodeConformance(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_htmlEncodeConformance");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T HtmlEncode(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HtmlEncode", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T HtmlEncode_1(BNM::Structures::Mono::String* $value, BNM::IL2CPP::Il2CppObject* output) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HtmlEncode", 2);
				return __bnm__method__($value, output);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T HtmlDecode(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HtmlDecode", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T HtmlDecode_1(BNM::Structures::Mono::String* $value, BNM::IL2CPP::Il2CppObject* output) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HtmlDecode", 2);
				return __bnm__method__($value, output);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T IndexOfHtmlEncodingChars(BNM::Structures::Mono::String* s, int startPos) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOfHtmlEncodingChars", 2);
				return __bnm__method__(s, startPos);
			}
			/* @brief Orig Type: System.Net.Configuration.UnicodeDecodingConformance */
			template <typename T = int> static T get_HtmlDecodeConformance() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HtmlDecodeConformance", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Net.Configuration.UnicodeEncodingConformance */
			template <typename T = int> static T get_HtmlEncodeConformance() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HtmlEncodeConformance", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T UrlEncode(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int offset, int count, bool alwaysCreateNewReturnValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UrlEncode", 4);
				return __bnm__method__(bytes, offset, count, alwaysCreateNewReturnValue);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T UrlEncode_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int offset, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UrlEncode", 3);
				return __bnm__method__(bytes, offset, count);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T UrlEncode_2(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UrlEncode", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T UrlEncodeToBytes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value, int offset, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UrlEncodeToBytes", 3);
				return __bnm__method__($value, offset, count);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T UrlDecodeInternal(BNM::Structures::Mono::String* $value, BNM::IL2CPP::Il2CppObject* encoding) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UrlDecodeInternal", 2);
				return __bnm__method__($value, encoding);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T UrlDecodeInternal_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int offset, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UrlDecodeInternal", 3);
				return __bnm__method__(bytes, offset, count);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T UrlDecode(BNM::Structures::Mono::String* encodedValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UrlDecode", 1);
				return __bnm__method__(encodedValue);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T UrlDecodeToBytes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* encodedValue, int offset, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UrlDecodeToBytes", 3);
				return __bnm__method__(encodedValue, offset, count);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ConvertSmpToUtf16(BNM::Types::uint smpChar, BNM::IL2CPP::Il2CppObject** leadingSurrogate, BNM::IL2CPP::Il2CppObject** trailingSurrogate) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertSmpToUtf16", 3);
				return __bnm__method__(smpChar, leadingSurrogate, trailingSurrogate);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetNextUnicodeScalarValueFromUtf16Surrogate(BNM::IL2CPP::Il2CppObject* pch, BNM::IL2CPP::Il2CppObject* charsRemaining) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextUnicodeScalarValueFromUtf16Surrogate", 2);
				return __bnm__method__(pch, charsRemaining);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T HexToInt(char h) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HexToInt", 1);
				return __bnm__method__(h);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> static T IntToHex(int n) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IntToHex", 1);
				return __bnm__method__(n);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsUrlSafeChar(char ch) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsUrlSafeChar", 1);
				return __bnm__method__(ch);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ValidateUrlEncodingParameters(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int offset, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateUrlEncodingParameters", 3);
				return __bnm__method__(bytes, offset, count);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T StringRequiresHtmlDecoding(BNM::Structures::Mono::String* s) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StringRequiresHtmlDecoding", 1);
				return __bnm__method__(s);
			}
			
		};
	}
}
