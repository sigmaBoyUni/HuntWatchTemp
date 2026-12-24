#pragma once
#include <BNMIncludes.hpp>

namespace LitJson {
	class JsonWriter : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("LitJson", "JsonWriter", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Globalization.NumberFormatInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T number_format() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("number_format");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Globalization.NumberFormatInfo */
		static void set_number_format(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("number_format");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: LitJson.WriterContext */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T context() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("context");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: LitJson.WriterContext */
		void set_context(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("context");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Stack`1<LitJson.WriterContext> */
		template <typename T = void* /*GENERICTYPE*/> T ctx_stack() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ctx_stack");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Stack`1<LitJson.WriterContext> */
		void set_ctx_stack(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ctx_stack");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T has_reached_end() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("has_reached_end");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_has_reached_end(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("has_reached_end");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Char[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T hex_seq() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hex_seq");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Char[] */
		void set_hex_seq(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("hex_seq");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T indentation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("indentation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_indentation(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("indentation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T indent_value() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("indent_value");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_indent_value(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("indent_value");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Text.StringBuilder */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T inst_string_builder() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inst_string_builder");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Text.StringBuilder */
		void set_inst_string_builder(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("inst_string_builder");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T pretty_print() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pretty_print");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_pretty_print(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("pretty_print");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T validate() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("validate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_validate(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("validate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IO.TextWriter */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T writer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("writer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IO.TextWriter */
		void set_writer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("writer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_IndentValue() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IndentValue", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_IndentValue(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IndentValue", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_PrettyPrint() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PrettyPrint", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_PrettyPrint(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PrettyPrint", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.IO.TextWriter */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TextWriter() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TextWriter", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_Validate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Validate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Validate(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Validate", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DoValidation(int cond) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoValidation", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cond);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Init() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T IntToHex(int n, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* hex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IntToHex", 2);
			return __bnm__method__(n, hex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Indent() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Indent", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Put(BNM::Structures::Mono::String* str) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Put", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](str);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PutNewline() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PutNewline", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PutNewline_1(bool add_comma) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PutNewline", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](add_comma);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PutString(BNM::Structures::Mono::String* str) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PutString", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](str);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Unindent() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unindent", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Reset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Write(bool boolean) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](boolean);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Write_1(BNM::Types::decimal number) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](number);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Write_2(double number) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](number);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Write_3(int number) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](number);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Write_4(int64_t number) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](number);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Write_5(BNM::Structures::Mono::String* str) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](str);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Write_6(BNM::Types::ulong number) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](number);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T WriteArrayEnd() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteArrayEnd", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T WriteArrayStart() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteArrayStart", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T WriteObjectEnd() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteObjectEnd", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T WriteObjectStart() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteObjectStart", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T WritePropertyName(BNM::Structures::Mono::String* property_name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WritePropertyName", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](property_name);
		}
		
	};
}
