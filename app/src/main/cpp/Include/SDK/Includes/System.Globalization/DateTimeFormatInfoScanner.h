#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Globalization {
		class DateTimeFormatInfoScanner : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Globalization", "DateTimeFormatInfoScanner", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T m_dateWords() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_dateWords");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
			void set_m_dateWords(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_dateWords");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
			template <typename T = void* /*GENERICTYPE*/> static T s_knownWords() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_knownWords");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
			static void set_s_knownWords(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_knownWords");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.DateTimeFormatInfoScanner/FoundDatePattern */
			template <typename T = int> T _ymdFlags() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ymdFlags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.DateTimeFormatInfoScanner/FoundDatePattern */
			void set__ymdFlags(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_ymdFlags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
			template <typename T = void* /*GENERICTYPE*/> static T get_KnownWords() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_KnownWords", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T SkipWhiteSpacesAndNonLetter(BNM::Structures::Mono::String* pattern, int currentIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SkipWhiteSpacesAndNonLetter", 2);
				return __bnm__method__(pattern, currentIndex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddDateWordOrPostfix(BNM::Structures::Mono::String* formatPostfix, BNM::Structures::Mono::String* str) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddDateWordOrPostfix", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](formatPostfix, str);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T AddDateWords(BNM::Structures::Mono::String* pattern, int index, BNM::Structures::Mono::String* formatPostfix) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddDateWords", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pattern, index, formatPostfix);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ScanRepeatChar(BNM::Structures::Mono::String* pattern, char ch, int index, BNM::IL2CPP::Il2CppObject** count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScanRepeatChar", 4);
				return __bnm__method__(pattern, ch, index, count);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddIgnorableSymbols(BNM::Structures::Mono::String* text) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddIgnorableSymbols", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ScanDateWord(BNM::Structures::Mono::String* pattern) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScanDateWord", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pattern);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetDateWordsOfDTFI(BNM::IL2CPP::Il2CppObject* dtfi) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDateWordsOfDTFI", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dtfi);
			}
			/* @brief Orig Type: System.Globalization.FORMATFLAGS */
			template <typename T = int> static T GetFormatFlagGenitiveMonth(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* monthNames, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* genitveMonthNames, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* abbrevMonthNames, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* genetiveAbbrevMonthNames) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFormatFlagGenitiveMonth", 4);
				return __bnm__method__(monthNames, genitveMonthNames, abbrevMonthNames, genetiveAbbrevMonthNames);
			}
			/* @brief Orig Type: System.Globalization.FORMATFLAGS */
			template <typename T = int> static T GetFormatFlagUseSpaceInMonthNames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* monthNames, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* genitveMonthNames, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* abbrevMonthNames, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* genetiveAbbrevMonthNames) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFormatFlagUseSpaceInMonthNames", 4);
				return __bnm__method__(monthNames, genitveMonthNames, abbrevMonthNames, genetiveAbbrevMonthNames);
			}
			/* @brief Orig Type: System.Globalization.FORMATFLAGS */
			template <typename T = int> static T GetFormatFlagUseSpaceInDayNames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* dayNames, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* abbrevDayNames) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFormatFlagUseSpaceInDayNames", 2);
				return __bnm__method__(dayNames, abbrevDayNames);
			}
			/* @brief Orig Type: System.Globalization.FORMATFLAGS */
			template <typename T = int> static T GetFormatFlagUseHebrewCalendar(int calID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFormatFlagUseHebrewCalendar", 1);
				return __bnm__method__(calID);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T EqualStringArrays(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array1, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EqualStringArrays", 2);
				return __bnm__method__(array1, array2);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ArrayElementsHaveSpace(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ArrayElementsHaveSpace", 1);
				return __bnm__method__(array);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ArrayElementsBeginWithDigit(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ArrayElementsBeginWithDigit", 1);
				return __bnm__method__(array);
			}
			
		};
	}
}
