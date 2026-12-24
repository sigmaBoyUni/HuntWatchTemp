#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Xml {
		class SmallXmlParser : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Mono.Xml", "SmallXmlParser", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: Mono.Xml.SmallXmlParser/IContentHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T handler() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("handler");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Mono.Xml.SmallXmlParser/IContentHandler */
			void set_handler(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("handler");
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
			/* @brief Orig Type: System.Collections.Stack */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T elementNames() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("elementNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Stack */
			void set_elementNames(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("elementNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Stack */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T xmlSpaces() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("xmlSpaces");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Stack */
			void set_xmlSpaces(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("xmlSpaces");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T xmlSpace() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("xmlSpace");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_xmlSpace(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("xmlSpace");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T buffer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.StringBuilder */
			void set_buffer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("buffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T nameBuffer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nameBuffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char[] */
			void set_nameBuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("nameBuffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T isWhitespace() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isWhitespace");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_isWhitespace(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isWhitespace");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Mono.Xml.SmallXmlParser/AttrListImpl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T attributes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("attributes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Mono.Xml.SmallXmlParser/AttrListImpl */
			void set_attributes(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("attributes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T line() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("line");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_line(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("line");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T column() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("column");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_column(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("column");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T resetColumn() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("resetColumn");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_resetColumn(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("resetColumn");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Exception */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Error(BNM::Structures::Mono::String* msg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Error", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg);
			}
			/* @brief Orig Type: System.Exception */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T UnexpectedEndError() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnexpectedEndError", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsNameChar(char c, bool start) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsNameChar", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c, start);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsWhitespace(int c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsWhitespace", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SkipWhitespaces() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SkipWhitespaces", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleWhitespaces() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleWhitespaces", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SkipWhitespaces_1(bool expected) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SkipWhitespaces", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](expected);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Peek() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Peek", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Read() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Expect(int c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Expect", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ReadUntil(char until, bool handleReferences) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadUntil", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](until, handleReferences);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ReadName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Parse(BNM::IL2CPP::Il2CppObject* input, BNM::IL2CPP::Il2CppObject* handler) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Parse", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, handler);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Cleanup() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cleanup", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReadContent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadContent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleBufferedContent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleBufferedContent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReadCharacters() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadCharacters", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReadReference() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadReference", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T ReadCharacterReference() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadCharacterReference", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReadAttribute(BNM::IL2CPP::Il2CppObject* a) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadAttribute", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReadCDATASection() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadCDATASection", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReadComment() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadComment", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
