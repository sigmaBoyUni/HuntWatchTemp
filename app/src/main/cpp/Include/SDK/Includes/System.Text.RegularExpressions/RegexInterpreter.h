#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Text {
		namespace RegularExpressions {
			class RegexInterpreter : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Text.RegularExpressions", "RegexInterpreter", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Text.RegularExpressions.RegexCode */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _code() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_code");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.RegularExpressions.RegexCode */
				void set__code(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_code");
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
				template <typename T = int> T _operator() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_operator");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__operator(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_operator");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _codepos() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_codepos");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__codepos(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_codepos");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _rightToLeft() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rightToLeft");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__rightToLeft(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_rightToLeft");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _caseInsensitive() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_caseInsensitive");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__caseInsensitive(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_caseInsensitive");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InitTrackCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitTrackCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Advance(int i) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Advance", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Goto(int newpos) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Goto", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newpos);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Textto(int newpos) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Textto", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newpos);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Trackto(int newpos) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Trackto", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newpos);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Textstart() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Textstart", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Textpos() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Textpos", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Trackpos() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Trackpos", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T TrackPush() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrackPush", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T TrackPush_1(int I1) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrackPush", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](I1);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T TrackPush_2(int I1, int I2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrackPush", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](I1, I2);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T TrackPush_3(int I1, int I2, int I3) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrackPush", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](I1, I2, I3);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T TrackPush2(int I1) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrackPush2", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](I1);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T TrackPush2_1(int I1, int I2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrackPush2", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](I1, I2);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Backtrack() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Backtrack", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetOperator(int op) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOperator", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](op);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T TrackPop() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrackPop", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T TrackPop_1(int framesize) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrackPop", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](framesize);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T TrackPeek() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrackPeek", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T TrackPeek_1(int i) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrackPeek", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StackPush(int I1) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StackPush", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](I1);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StackPush_1(int I1, int I2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StackPush", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](I1, I2);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StackPop() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StackPop", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StackPop_1(int framesize) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StackPop", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](framesize);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T StackPeek() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StackPeek", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T StackPeek_1(int i) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StackPeek", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Operator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Operator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Operand(int i) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Operand", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Leftchars() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Leftchars", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Rightchars() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Rightchars", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Bump() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Bump", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Forwardchars() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Forwardchars", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Char */
				template <typename T = char> T Forwardcharnext() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Forwardcharnext", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Stringmatch(BNM::Structures::Mono::String* str) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Stringmatch", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](str);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Refmatch(int index, int len) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Refmatch", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, len);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Backwardnext() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Backwardnext", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Char */
				template <typename T = char> T CharAt(int j) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CharAt", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](j);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T FindFirstChar() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindFirstChar", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Go() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Go", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
