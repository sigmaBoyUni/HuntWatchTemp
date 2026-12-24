#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Text {
		namespace RegularExpressions {
			class RegexParser : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Text.RegularExpressions", "RegexParser", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Text.RegularExpressions.RegexNode */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _stack() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_stack");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.RegularExpressions.RegexNode */
				void set__stack(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_stack");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.RegexNode */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _group() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_group");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.RegularExpressions.RegexNode */
				void set__group(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_group");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.RegexNode */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _alternation() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_alternation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.RegularExpressions.RegexNode */
				void set__alternation(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_alternation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.RegexNode */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _concatenation() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_concatenation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.RegularExpressions.RegexNode */
				void set__concatenation(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_concatenation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.RegexNode */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _unit() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_unit");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.RegularExpressions.RegexNode */
				void set__unit(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_unit");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _pattern() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pattern");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__pattern(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_pattern");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _currentPos() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentPos");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__currentPos(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_currentPos");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Globalization.CultureInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _culture() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_culture");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Globalization.CultureInfo */
				void set__culture(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_culture");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _autocap() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_autocap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__autocap(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_autocap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _capcount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_capcount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__capcount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_capcount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _captop() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_captop");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__captop(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_captop");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _capsize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_capsize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__capsize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_capsize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Hashtable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _caps() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_caps");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Hashtable */
				void set__caps(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_caps");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Hashtable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _capnames() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_capnames");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Hashtable */
				void set__capnames(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_capnames");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _capnumlist() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_capnumlist");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				void set__capnumlist(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_capnumlist");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
				template <typename T = void* /*GENERICTYPE*/> T _capnamelist() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_capnamelist");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
				void set__capnamelist(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_capnamelist");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.RegexOptions */
				template <typename T = int> T _options() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_options");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.RegularExpressions.RegexOptions */
				void set__options(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_options");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<System.Text.RegularExpressions.RegexOptions> */
				template <typename T = void* /*GENERICTYPE*/> T _optionsStack() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_optionsStack");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<System.Text.RegularExpressions.RegexOptions> */
				void set__optionsStack(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_optionsStack");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _ignoreNextParen() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ignoreNextParen");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__ignoreNextParen(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_ignoreNextParen");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_category() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_category");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				static void set_s_category(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_category");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Text.RegularExpressions.RegexTree */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Parse(BNM::Structures::Mono::String* re, int op) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Parse", 2);
					return __bnm__method__(re, op);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.RegexReplacement */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T ParseReplacement(BNM::Structures::Mono::String* rep, BNM::IL2CPP::Il2CppObject* caps, int capsize, BNM::IL2CPP::Il2CppObject* capnames, int op) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseReplacement", 5);
					return __bnm__method__(rep, caps, capsize, capnames, op);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T Escape(BNM::Structures::Mono::String* input) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Escape", 1);
					return __bnm__method__(input);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetPattern(BNM::Structures::Mono::String* Re) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPattern", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](Re);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Reset(int topopts) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](topopts);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.RegexNode */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ScanRegex() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScanRegex", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Text.RegularExpressions.RegexNode */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ScanReplacement() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScanReplacement", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Text.RegularExpressions.RegexCharClass */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ScanCharClass(bool caseInsensitive, bool scanOnly) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScanCharClass", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](caseInsensitive, scanOnly);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.RegexNode */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ScanGroupOpen() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScanGroupOpen", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ScanBlank() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScanBlank", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Text.RegularExpressions.RegexNode */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ScanBackslash(bool scanOnly) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScanBackslash", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](scanOnly);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.RegexNode */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ScanBasicBackslash(bool scanOnly) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScanBasicBackslash", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](scanOnly);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.RegexNode */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ScanDollar() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScanDollar", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ScanCapname() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScanCapname", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Char */
				template <typename T = char> T ScanOctal() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScanOctal", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T ScanDecimal() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScanDecimal", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Char */
				template <typename T = char> T ScanHex(int c) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScanHex", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T HexDigit(char ch) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HexDigit", 1);
					return __bnm__method__(ch);
				}
				/* @brief Orig Type: System.Char */
				template <typename T = char> T ScanControl() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScanControl", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsOnlyTopOption(int option) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsOnlyTopOption", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](option);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ScanOptions() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScanOptions", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Char */
				template <typename T = char> T ScanCharEscape() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScanCharEscape", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ParseProperty() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseProperty", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T TypeFromCode(char ch) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TypeFromCode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ch);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.RegexOptions */
				template <typename T = int> static T OptionFromCode(char ch) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OptionFromCode", 1);
					return __bnm__method__(ch);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CountCaptures() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CountCaptures", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T NoteCaptureSlot(int i, int pos) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NoteCaptureSlot", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i, pos);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T NoteCaptureName(BNM::Structures::Mono::String* name, int pos) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NoteCaptureName", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, pos);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T NoteCaptures(BNM::IL2CPP::Il2CppObject* caps, int capsize, BNM::IL2CPP::Il2CppObject* capnames) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NoteCaptures", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](caps, capsize, capnames);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AssignNameSlots() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AssignNameSlots", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T CaptureSlotFromName(BNM::Structures::Mono::String* capname) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CaptureSlotFromName", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](capname);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsCaptureSlot(int i) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsCaptureSlot", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsCaptureName(BNM::Structures::Mono::String* capname) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsCaptureName", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](capname);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T UseOptionN() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UseOptionN", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T UseOptionI() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UseOptionI", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T UseOptionM() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UseOptionM", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T UseOptionS() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UseOptionS", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T UseOptionX() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UseOptionX", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T UseOptionE() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UseOptionE", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsSpecial(char ch) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSpecial", 1);
					return __bnm__method__(ch);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsStopperX(char ch) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsStopperX", 1);
					return __bnm__method__(ch);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsQuantifier(char ch) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsQuantifier", 1);
					return __bnm__method__(ch);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsTrueQuantifier() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsTrueQuantifier", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsSpace(char ch) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSpace", 1);
					return __bnm__method__(ch);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsMetachar(char ch) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsMetachar", 1);
					return __bnm__method__(ch);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddConcatenate(int pos, int cch, bool isReplacement) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddConcatenate", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pos, cch, isReplacement);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T PushGroup() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PushGroup", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T PopGroup() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PopGroup", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T EmptyStack() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EmptyStack", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StartGroup(BNM::IL2CPP::Il2CppObject* openGroup) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartGroup", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](openGroup);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddAlternate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddAlternate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddConcatenate_1() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddConcatenate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddConcatenate_2(bool lazy, int min, int max) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddConcatenate", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lazy, min, max);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.RegexNode */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Unit() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unit", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddUnitOne(char ch) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddUnitOne", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ch);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddUnitNotone(char ch) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddUnitNotone", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ch);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddUnitSet(BNM::Structures::Mono::String* cc) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddUnitSet", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cc);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddUnitNode(BNM::IL2CPP::Il2CppObject* node) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddUnitNode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddUnitType(int type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddUnitType", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddGroup() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddGroup", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T PushOptions() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PushOptions", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T PopOptions() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PopOptions", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T EmptyOptionsStack() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EmptyOptionsStack", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T PopKeepOptions() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PopKeepOptions", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.ArgumentException */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T MakeException(BNM::Structures::Mono::String* message) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeException", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](message);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Textpos() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Textpos", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Textto(int pos) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Textto", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pos);
				}
				/* @brief Orig Type: System.Char */
				template <typename T = char> T RightCharMoveRight() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RightCharMoveRight", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T MoveRight() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveRight", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T MoveRight_1(int i) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveRight", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T MoveLeft() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveLeft", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Char */
				template <typename T = char> T CharAt(int i) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CharAt", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i);
				}
				/* @brief Orig Type: System.Char */
				template <typename T = char> T RightChar() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RightChar", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Char */
				template <typename T = char> T RightChar_1(int i) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RightChar", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T CharsRight() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CharsRight", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
