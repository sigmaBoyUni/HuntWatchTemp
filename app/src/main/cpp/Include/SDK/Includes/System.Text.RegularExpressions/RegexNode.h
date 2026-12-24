#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Text {
		namespace RegularExpressions {
			class RegexNode : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Text.RegularExpressions", "RegexNode", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T NType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_NType(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<System.Text.RegularExpressions.RegexNode> */
				template <typename T = void* /*GENERICTYPE*/> T Children() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Children");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<System.Text.RegularExpressions.RegexNode> */
				void set_Children(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Children");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T Str() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Str");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_Str(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Str");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Char */
				template <typename T = char> T Ch() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Ch");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Char */
				void set_Ch(char value) {
					static BNM::Field<char> __bnm__field__ = StaticClass().GetField("Ch");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T M() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("M");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_M(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("M");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T N() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("N");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_N(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("N");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.RegexOptions */
				template <typename T = int> T Options() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Options");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.RegularExpressions.RegexOptions */
				void set_Options(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Options");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.RegexNode */
				template <typename T = System::Text::RegularExpressions::RegexNode*> T Next() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Next");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.RegularExpressions.RegexNode */
				void set_Next(System::Text::RegularExpressions::RegexNode* value) {
					static BNM::Field<System::Text::RegularExpressions::RegexNode*> __bnm__field__ = StaticClass().GetField("Next");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T UseOptionR() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UseOptionR", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Text.RegularExpressions.RegexNode */
				template <typename T = System::Text::RegularExpressions::RegexNode*> T ReverseLeft() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReverseLeft", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T MakeRep(int type, int min, int max) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeRep", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type, min, max);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.RegexNode */
				template <typename T = System::Text::RegularExpressions::RegexNode*> T Reduce() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reduce", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Text.RegularExpressions.RegexNode */
				template <typename T = System::Text::RegularExpressions::RegexNode*> T StripEnation(int emptyType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StripEnation", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](emptyType);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.RegexNode */
				template <typename T = System::Text::RegularExpressions::RegexNode*> T ReduceGroup() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReduceGroup", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Text.RegularExpressions.RegexNode */
				template <typename T = System::Text::RegularExpressions::RegexNode*> T ReduceRep() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReduceRep", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Text.RegularExpressions.RegexNode */
				template <typename T = System::Text::RegularExpressions::RegexNode*> T ReduceSet() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReduceSet", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Text.RegularExpressions.RegexNode */
				template <typename T = System::Text::RegularExpressions::RegexNode*> T ReduceAlternation() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReduceAlternation", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Text.RegularExpressions.RegexNode */
				template <typename T = System::Text::RegularExpressions::RegexNode*> T ReduceConcatenation() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReduceConcatenation", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Text.RegularExpressions.RegexNode */
				template <typename T = System::Text::RegularExpressions::RegexNode*> T MakeQuantifier(bool lazy, int min, int max) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeQuantifier", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lazy, min, max);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddChild(System::Text::RegularExpressions::RegexNode* newChild) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddChild", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newChild);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.RegexNode */
				template <typename T = System::Text::RegularExpressions::RegexNode*> T Child(int i) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Child", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T ChildCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChildCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Type() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Type", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
