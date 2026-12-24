#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class CookieTokenizer : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "CookieTokenizer", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_eofCookie() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_eofCookie");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_eofCookie(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_eofCookie");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_index() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_index");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_index(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_index");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_length() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_length");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_length(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_length");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_name() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_name(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_quoted() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_quoted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_quoted(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_quoted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_start() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_start");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_start(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_start");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.CookieToken */
			template <typename T = int> T m_token() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_token");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.CookieToken */
			void set_m_token(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_token");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_tokenLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_tokenLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_tokenLength(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_tokenLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_tokenStream() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_tokenStream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_tokenStream(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_tokenStream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_value() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_value");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_value(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_value");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.CookieTokenizer/RecognizedAttribute[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T RecognizedAttributes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RecognizedAttributes");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.CookieTokenizer/RecognizedAttribute[] */
			static void set_RecognizedAttributes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("RecognizedAttributes");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.CookieTokenizer/RecognizedAttribute[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T RecognizedServerAttributes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RecognizedServerAttributes");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.CookieTokenizer/RecognizedAttribute[] */
			static void set_RecognizedServerAttributes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("RecognizedServerAttributes");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_EndOfCookie() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EndOfCookie", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_EndOfCookie(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EndOfCookie", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Eof() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Eof", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Name() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Name(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Name", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Quoted() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Quoted", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Quoted(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Quoted", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Net.CookieToken */
			template <typename T = int> T get_Token() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Token", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Token(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Token", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Value() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Value", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Value(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Value", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T Extract() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Extract", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.CookieToken */
			template <typename T = int> T FindNext(bool ignoreComma, bool ignoreEquals) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindNext", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ignoreComma, ignoreEquals);
			}
			/* @brief Orig Type: System.Net.CookieToken */
			template <typename T = int> T Next(bool first, bool parseResponseCookies) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Next", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](first, parseResponseCookies);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Reset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.CookieToken */
			template <typename T = int> T TokenFromName(bool parseResponseCookies) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TokenFromName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parseResponseCookies);
			}
			
		};
	}
}
