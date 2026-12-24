#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Text {
		namespace RegularExpressions {
			class RegexCharClass : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Text.RegularExpressions", "RegexCharClass", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T s_internalRegexIgnoreCase() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_internalRegexIgnoreCase");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_s_internalRegexIgnoreCase(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("s_internalRegexIgnoreCase");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T s_space() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_space");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_s_space(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("s_space");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T s_notSpace() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_notSpace");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_s_notSpace(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("s_notSpace");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T s_word() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_word");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_s_word(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("s_word");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T s_notWord() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_notWord");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_s_notWord(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("s_notWord");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T SpaceClass() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SpaceClass");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_SpaceClass(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("SpaceClass");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T NotSpaceClass() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NotSpaceClass");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_NotSpaceClass(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("NotSpaceClass");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T WordClass() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WordClass");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_WordClass(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("WordClass");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T NotWordClass() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NotWordClass");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_NotWordClass(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("NotWordClass");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T DigitClass() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DigitClass");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_DigitClass(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("DigitClass");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T NotDigitClass() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NotDigitClass");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_NotDigitClass(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("NotDigitClass");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
				template <typename T = void* /*GENERICTYPE*/> static T s_definedCategories() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_definedCategories");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
				static void set_s_definedCategories(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_definedCategories");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String[][] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_propTable() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_propTable");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String[][] */
				static void set_s_propTable(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_propTable");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.RegexCharClass/LowerCaseMapping[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_lcTable() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_lcTable");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.RegularExpressions.RegexCharClass/LowerCaseMapping[] */
				static void set_s_lcTable(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_lcTable");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<System.Text.RegularExpressions.RegexCharClass/SingleRange> */
				template <typename T = void* /*GENERICTYPE*/> T _rangelist() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rangelist");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<System.Text.RegularExpressions.RegexCharClass/SingleRange> */
				void set__rangelist(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_rangelist");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Text.StringBuilder */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _categories() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_categories");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.StringBuilder */
				void set__categories(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_categories");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _canonical() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_canonical");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__canonical(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_canonical");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _negate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_negate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__negate(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_negate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.RegexCharClass */
				template <typename T = System::Text::RegularExpressions::RegexCharClass*> T _subtractor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_subtractor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.RegularExpressions.RegexCharClass */
				void set__subtractor(System::Text::RegularExpressions::RegexCharClass* value) {
					static BNM::Field<System::Text::RegularExpressions::RegexCharClass*> __bnm__field__ = StaticClass().GetField("_subtractor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_CanMerge() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanMerge", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Negate(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Negate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddChar(char c) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddChar", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddCharClass(System::Text::RegularExpressions::RegexCharClass* cc) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddCharClass", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cc);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddSet(BNM::Structures::Mono::String* set) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddSet", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](set);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddSubtraction(System::Text::RegularExpressions::RegexCharClass* sub) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddSubtraction", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sub);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddRange(char first, char last) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRange", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](first, last);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddCategoryFromName(BNM::Structures::Mono::String* categoryName, bool invert, bool caseInsensitive, BNM::Structures::Mono::String* pattern) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddCategoryFromName", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](categoryName, invert, caseInsensitive, pattern);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddCategory(BNM::Structures::Mono::String* category) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddCategory", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](category);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddLowercase(BNM::IL2CPP::Il2CppObject* culture) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddLowercase", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](culture);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddLowercaseRange(char chMin, char chMax, BNM::IL2CPP::Il2CppObject* culture) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddLowercaseRange", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chMin, chMax, culture);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddWord(bool ecma, bool negate) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddWord", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ecma, negate);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddSpace(bool ecma, bool negate) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddSpace", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ecma, negate);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddDigit(bool ecma, bool negate, BNM::Structures::Mono::String* pattern) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddDigit", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ecma, negate, pattern);
				}
				/* @brief Orig Type: System.Char */
				template <typename T = char> static T SingletonChar(BNM::Structures::Mono::String* set) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SingletonChar", 1);
					return __bnm__method__(set);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsMergeable(BNM::Structures::Mono::String* charClass) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsMergeable", 1);
					return __bnm__method__(charClass);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsEmpty(BNM::Structures::Mono::String* charClass) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsEmpty", 1);
					return __bnm__method__(charClass);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsSingleton(BNM::Structures::Mono::String* set) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSingleton", 1);
					return __bnm__method__(set);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsSingletonInverse(BNM::Structures::Mono::String* set) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSingletonInverse", 1);
					return __bnm__method__(set);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsSubtraction(BNM::Structures::Mono::String* charClass) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSubtraction", 1);
					return __bnm__method__(charClass);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsNegated(BNM::Structures::Mono::String* set) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsNegated", 1);
					return __bnm__method__(set);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsECMAWordChar(char ch) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsECMAWordChar", 1);
					return __bnm__method__(ch);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsWordChar(char ch) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsWordChar", 1);
					return __bnm__method__(ch);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T CharInClass(char ch, BNM::Structures::Mono::String* set) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CharInClass", 2);
					return __bnm__method__(ch, set);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T CharInClassRecursive(char ch, BNM::Structures::Mono::String* set, int start) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CharInClassRecursive", 3);
					return __bnm__method__(ch, set, start);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T CharInClassInternal(char ch, BNM::Structures::Mono::String* set, int start, int mySetLength, int myCategoryLength) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CharInClassInternal", 5);
					return __bnm__method__(ch, set, start, mySetLength, myCategoryLength);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T CharInCategory(char ch, BNM::Structures::Mono::String* set, int start, int mySetLength, int myCategoryLength) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CharInCategory", 5);
					return __bnm__method__(ch, set, start, mySetLength, myCategoryLength);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T CharInCategoryGroup(char ch, int chcategory, BNM::Structures::Mono::String* category, BNM::IL2CPP::Il2CppObject* i) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CharInCategoryGroup", 4);
					return __bnm__method__(ch, chcategory, category, i);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T NegateCategory(BNM::Structures::Mono::String* category) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NegateCategory", 1);
					return __bnm__method__(category);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.RegexCharClass */
				template <typename T = System::Text::RegularExpressions::RegexCharClass*> static T Parse(BNM::Structures::Mono::String* charClass) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Parse", 1);
					return __bnm__method__(charClass);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.RegexCharClass */
				template <typename T = System::Text::RegularExpressions::RegexCharClass*> static T ParseRecursive(BNM::Structures::Mono::String* charClass, int start) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseRecursive", 2);
					return __bnm__method__(charClass, start);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T RangeCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RangeCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ToStringClass() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToStringClass", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Text.RegularExpressions.RegexCharClass/SingleRange */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRangeAt(int i) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRangeAt", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Canonicalize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Canonicalize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T SetFromProperty(BNM::Structures::Mono::String* capname, bool invert, BNM::Structures::Mono::String* pattern) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetFromProperty", 3);
					return __bnm__method__(capname, invert, pattern);
				}
				
			};
		}
	}
}
