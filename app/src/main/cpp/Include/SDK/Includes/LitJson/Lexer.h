#pragma once
#include <BNMIncludes.hpp>

namespace LitJson {
	class Lexer : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("LitJson", "Lexer", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T fsm_return_table() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fsm_return_table");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32[] */
		static void set_fsm_return_table(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("fsm_return_table");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: LitJson.Lexer/StateHandler[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T fsm_handler_table() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fsm_handler_table");
			return __bnm__field__();
		}
		/* @param value Orig Type: LitJson.Lexer/StateHandler[] */
		static void set_fsm_handler_table(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("fsm_handler_table");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T allow_comments() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("allow_comments");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_allow_comments(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("allow_comments");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T allow_single_quoted_strings() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("allow_single_quoted_strings");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_allow_single_quoted_strings(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("allow_single_quoted_strings");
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
		/* @brief Orig Type: LitJson.FsmContext */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T fsm_context() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fsm_context");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: LitJson.FsmContext */
		void set_fsm_context(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("fsm_context");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T input_buffer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("input_buffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_input_buffer(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("input_buffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T input_char() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("input_char");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_input_char(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("input_char");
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
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T state() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("state");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_state(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("state");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Text.StringBuilder */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T string_buffer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("string_buffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Text.StringBuilder */
		void set_string_buffer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("string_buffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T string_value() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("string_value");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_string_value(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("string_value");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T token() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("token");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_token(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("token");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T unichar() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unichar");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_unichar(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("unichar");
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
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_Token() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Token", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_StringValue() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StringValue", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T HexValue(int digit) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HexValue", 1);
			return __bnm__method__(digit);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T PopulateFsmTables() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PopulateFsmTables", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> static T ProcessEscChar(int esc_char) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessEscChar", 1);
			return __bnm__method__(esc_char);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T State1(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("State1", 1);
			return __bnm__method__(ctx);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T State2(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("State2", 1);
			return __bnm__method__(ctx);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T State3(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("State3", 1);
			return __bnm__method__(ctx);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T State4(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("State4", 1);
			return __bnm__method__(ctx);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T State5(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("State5", 1);
			return __bnm__method__(ctx);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T State6(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("State6", 1);
			return __bnm__method__(ctx);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T State7(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("State7", 1);
			return __bnm__method__(ctx);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T State8(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("State8", 1);
			return __bnm__method__(ctx);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T State9(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("State9", 1);
			return __bnm__method__(ctx);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T State10(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("State10", 1);
			return __bnm__method__(ctx);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T State11(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("State11", 1);
			return __bnm__method__(ctx);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T State12(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("State12", 1);
			return __bnm__method__(ctx);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T State13(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("State13", 1);
			return __bnm__method__(ctx);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T State14(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("State14", 1);
			return __bnm__method__(ctx);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T State15(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("State15", 1);
			return __bnm__method__(ctx);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T State16(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("State16", 1);
			return __bnm__method__(ctx);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T State17(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("State17", 1);
			return __bnm__method__(ctx);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T State18(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("State18", 1);
			return __bnm__method__(ctx);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T State19(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("State19", 1);
			return __bnm__method__(ctx);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T State20(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("State20", 1);
			return __bnm__method__(ctx);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T State21(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("State21", 1);
			return __bnm__method__(ctx);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T State22(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("State22", 1);
			return __bnm__method__(ctx);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T State23(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("State23", 1);
			return __bnm__method__(ctx);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T State24(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("State24", 1);
			return __bnm__method__(ctx);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T State25(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("State25", 1);
			return __bnm__method__(ctx);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T State26(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("State26", 1);
			return __bnm__method__(ctx);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T State27(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("State27", 1);
			return __bnm__method__(ctx);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T State28(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("State28", 1);
			return __bnm__method__(ctx);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T GetChar() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChar", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T NextChar() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NextChar", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T NextToken() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NextToken", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UngetChar() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UngetChar", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
