#pragma once
#include <BNMIncludes.hpp>

namespace LitJson {
	class JsonReader : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("LitJson", "JsonReader", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.IDictionary`2<System.Int32,System.Collections.Generic.IDictionary`2<System.Int32,System.Int32[]>> */
		template <typename T = void* /*GENERICTYPE*/> static T parse_table() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("parse_table");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.IDictionary`2<System.Int32,System.Collections.Generic.IDictionary`2<System.Int32,System.Int32[]>> */
		static void set_parse_table(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("parse_table");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Stack`1<System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> T automaton_stack() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("automaton_stack");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Stack`1<System.Int32> */
		void set_automaton_stack(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("automaton_stack");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T current_input() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("current_input");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_current_input(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("current_input");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T current_symbol() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("current_symbol");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_current_symbol(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("current_symbol");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T end_of_json() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("end_of_json");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_end_of_json(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("end_of_json");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T end_of_input() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("end_of_input");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_end_of_input(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("end_of_input");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: LitJson.Lexer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T lexer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lexer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: LitJson.Lexer */
		void set_lexer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("lexer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T parser_in_string() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("parser_in_string");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_parser_in_string(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("parser_in_string");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T parser_return() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("parser_return");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_parser_return(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("parser_return");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T read_started() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("read_started");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_read_started(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("read_started");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IO.TextReader */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T reader() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reader");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IO.TextReader */
		void set_reader(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("reader");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T reader_is_owned() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reader_is_owned");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_reader_is_owned(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("reader_is_owned");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T token_value() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("token_value");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		void set_token_value(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("token_value");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: LitJson.JsonToken */
		template <typename T = int> T token() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("token");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: LitJson.JsonToken */
		void set_token(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("token");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_AllowComments() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AllowComments", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_AllowComments(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AllowComments", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_AllowSingleQuotedStrings() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AllowSingleQuotedStrings", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_AllowSingleQuotedStrings(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AllowSingleQuotedStrings", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_EndOfInput() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EndOfInput", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_EndOfJson() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EndOfJson", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: LitJson.JsonToken */
		template <typename T = int> T get_Token() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Token", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Value() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Value", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T PopulateParseTable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PopulateParseTable", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T TableAddCol(int row, int col, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* symbols) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TableAddCol", 3);
			return __bnm__method__(row, col, symbols);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T TableAddRow(int rule) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TableAddRow", 1);
			return __bnm__method__(rule);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ProcessNumber(BNM::Structures::Mono::String* number) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessNumber", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](number);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ProcessSymbol() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessSymbol", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ReadToken() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadToken", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Close() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Close", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Read() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
