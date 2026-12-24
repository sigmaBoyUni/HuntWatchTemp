#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class DateTimeParse

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "DateTimeParse", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.DateTimeParse/MatchNumberDelegate */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T m_hebrewNumberParser() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_hebrewNumberParser");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.DateTimeParse/MatchNumberDelegate */
		static void set_m_hebrewNumberParser(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_hebrewNumberParser");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.DateTimeParse/DS[][] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T dateParsingStates() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dateParsingStates");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.DateTimeParse/DS[][] */
		static void set_dateParsingStates(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("dateParsingStates");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.DateTime */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ParseExact(void* /*GENERICTYPE*/ s, void* /*GENERICTYPE*/ format, BNM::IL2CPP::Il2CppObject* dtfi, int style) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseExact", 4);
			return __bnm__method__(s, format, dtfi, style);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryParseExact(void* /*GENERICTYPE*/ s, void* /*GENERICTYPE*/ format, BNM::IL2CPP::Il2CppObject* dtfi, int style, BNM::IL2CPP::Il2CppObject** result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryParseExact", 5);
			return __bnm__method__(s, format, dtfi, style, result);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryParseExact_1(void* /*GENERICTYPE*/ s, void* /*GENERICTYPE*/ format, BNM::IL2CPP::Il2CppObject* dtfi, int style, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryParseExact", 5);
			return __bnm__method__(s, format, dtfi, style, result);
		}
		/* @brief Orig Type: System.DateTime */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ParseExactMultiple(void* /*GENERICTYPE*/ s, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* formats, BNM::IL2CPP::Il2CppObject* dtfi, int style) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseExactMultiple", 4);
			return __bnm__method__(s, formats, dtfi, style);
		}
		/* @brief Orig Type: System.DateTime */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ParseExactMultiple_1(void* /*GENERICTYPE*/ s, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* formats, BNM::IL2CPP::Il2CppObject* dtfi, int style, BNM::IL2CPP::Il2CppObject** offset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseExactMultiple", 5);
			return __bnm__method__(s, formats, dtfi, style, offset);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryParseExactMultiple(void* /*GENERICTYPE*/ s, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* formats, BNM::IL2CPP::Il2CppObject* dtfi, int style, BNM::IL2CPP::Il2CppObject** result, BNM::IL2CPP::Il2CppObject** offset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryParseExactMultiple", 6);
			return __bnm__method__(s, formats, dtfi, style, result, offset);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryParseExactMultiple_1(void* /*GENERICTYPE*/ s, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* formats, BNM::IL2CPP::Il2CppObject* dtfi, int style, BNM::IL2CPP::Il2CppObject** result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryParseExactMultiple", 5);
			return __bnm__method__(s, formats, dtfi, style, result);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryParseExactMultiple_2(void* /*GENERICTYPE*/ s, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* formats, BNM::IL2CPP::Il2CppObject* dtfi, int style, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryParseExactMultiple", 5);
			return __bnm__method__(s, formats, dtfi, style, result);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T MatchWord(BNM::IL2CPP::Il2CppObject* str, BNM::Structures::Mono::String* target) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchWord", 2);
			return __bnm__method__(str, target);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetTimeZoneName(BNM::IL2CPP::Il2CppObject* str) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTimeZoneName", 1);
			return __bnm__method__(str);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsDigit(char ch) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDigit", 1);
			return __bnm__method__(ch);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ParseFraction(BNM::IL2CPP::Il2CppObject* str, BNM::IL2CPP::Il2CppObject** result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseFraction", 2);
			return __bnm__method__(str, result);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ParseTimeZone(BNM::IL2CPP::Il2CppObject* str, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseTimeZone", 2);
			return __bnm__method__(str, result);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T HandleTimeZone(BNM::IL2CPP::Il2CppObject* str, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleTimeZone", 2);
			return __bnm__method__(str, result);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Lex(int dps, BNM::IL2CPP::Il2CppObject* str, BNM::IL2CPP::Il2CppObject* dtok, BNM::IL2CPP::Il2CppObject* raw, BNM::IL2CPP::Il2CppObject* result, BNM::IL2CPP::Il2CppObject* dtfi, int styles) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Lex", 7);
			return __bnm__method__(dps, str, dtok, raw, result, dtfi, styles);
		}
		/* @brief Orig Type: System.Globalization.Calendar */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetJapaneseCalendarDefaultInstance() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetJapaneseCalendarDefaultInstance", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Globalization.Calendar */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetTaiwanCalendarDefaultInstance() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTaiwanCalendarDefaultInstance", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T VerifyValidPunctuation(BNM::IL2CPP::Il2CppObject* str) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifyValidPunctuation", 1);
			return __bnm__method__(str);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetYearMonthDayOrder(BNM::Structures::Mono::String* datePattern, BNM::IL2CPP::Il2CppObject* dtfi, BNM::IL2CPP::Il2CppObject** order) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetYearMonthDayOrder", 3);
			return __bnm__method__(datePattern, dtfi, order);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetYearMonthOrder(BNM::Structures::Mono::String* pattern, BNM::IL2CPP::Il2CppObject* dtfi, BNM::IL2CPP::Il2CppObject** order) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetYearMonthOrder", 3);
			return __bnm__method__(pattern, dtfi, order);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetMonthDayOrder(BNM::Structures::Mono::String* pattern, BNM::IL2CPP::Il2CppObject* dtfi, BNM::IL2CPP::Il2CppObject** order) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMonthDayOrder", 3);
			return __bnm__method__(pattern, dtfi, order);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryAdjustYear(BNM::IL2CPP::Il2CppObject* result, int year, BNM::IL2CPP::Il2CppObject** adjustedYear) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryAdjustYear", 3);
			return __bnm__method__(result, year, adjustedYear);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetDateYMD(BNM::IL2CPP::Il2CppObject* result, int year, int month, int day) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDateYMD", 4);
			return __bnm__method__(result, year, month, day);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetDateMDY(BNM::IL2CPP::Il2CppObject* result, int month, int day, int year) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDateMDY", 4);
			return __bnm__method__(result, month, day, year);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetDateDMY(BNM::IL2CPP::Il2CppObject* result, int day, int month, int year) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDateDMY", 4);
			return __bnm__method__(result, day, month, year);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetDateYDM(BNM::IL2CPP::Il2CppObject* result, int year, int day, int month) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDateYDM", 4);
			return __bnm__method__(result, year, day, month);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetDefaultYear(BNM::IL2CPP::Il2CppObject* result, int styles) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDefaultYear", 2);
			return __bnm__method__(result, styles);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetDayOfNN(BNM::IL2CPP::Il2CppObject* result, int styles, BNM::IL2CPP::Il2CppObject* raw, BNM::IL2CPP::Il2CppObject* dtfi) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDayOfNN", 4);
			return __bnm__method__(result, styles, raw, dtfi);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetDayOfNNN(BNM::IL2CPP::Il2CppObject* result, BNM::IL2CPP::Il2CppObject* raw, BNM::IL2CPP::Il2CppObject* dtfi) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDayOfNNN", 3);
			return __bnm__method__(result, raw, dtfi);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetDayOfMN(BNM::IL2CPP::Il2CppObject* result, int styles, BNM::IL2CPP::Il2CppObject* raw, BNM::IL2CPP::Il2CppObject* dtfi) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDayOfMN", 4);
			return __bnm__method__(result, styles, raw, dtfi);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetHebrewDayOfNM(BNM::IL2CPP::Il2CppObject* result, BNM::IL2CPP::Il2CppObject* raw, BNM::IL2CPP::Il2CppObject* dtfi) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHebrewDayOfNM", 3);
			return __bnm__method__(result, raw, dtfi);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetDayOfNM(BNM::IL2CPP::Il2CppObject* result, int styles, BNM::IL2CPP::Il2CppObject* raw, BNM::IL2CPP::Il2CppObject* dtfi) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDayOfNM", 4);
			return __bnm__method__(result, styles, raw, dtfi);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetDayOfMNN(BNM::IL2CPP::Il2CppObject* result, BNM::IL2CPP::Il2CppObject* raw, BNM::IL2CPP::Il2CppObject* dtfi) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDayOfMNN", 3);
			return __bnm__method__(result, raw, dtfi);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetDayOfYNN(BNM::IL2CPP::Il2CppObject* result, BNM::IL2CPP::Il2CppObject* raw, BNM::IL2CPP::Il2CppObject* dtfi) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDayOfYNN", 3);
			return __bnm__method__(result, raw, dtfi);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetDayOfNNY(BNM::IL2CPP::Il2CppObject* result, BNM::IL2CPP::Il2CppObject* raw, BNM::IL2CPP::Il2CppObject* dtfi) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDayOfNNY", 3);
			return __bnm__method__(result, raw, dtfi);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetDayOfYMN(BNM::IL2CPP::Il2CppObject* result, BNM::IL2CPP::Il2CppObject* raw) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDayOfYMN", 2);
			return __bnm__method__(result, raw);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetDayOfYN(BNM::IL2CPP::Il2CppObject* result, BNM::IL2CPP::Il2CppObject* raw) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDayOfYN", 2);
			return __bnm__method__(result, raw);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetDayOfYM(BNM::IL2CPP::Il2CppObject* result, BNM::IL2CPP::Il2CppObject* raw) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDayOfYM", 2);
			return __bnm__method__(result, raw);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AdjustTimeMark(BNM::IL2CPP::Il2CppObject* dtfi, BNM::IL2CPP::Il2CppObject* raw) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AdjustTimeMark", 2);
			return __bnm__method__(dtfi, raw);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T AdjustHour(BNM::IL2CPP::Il2CppObject* hour, int timeMark) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AdjustHour", 2);
			return __bnm__method__(hour, timeMark);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetTimeOfN(BNM::IL2CPP::Il2CppObject* result, BNM::IL2CPP::Il2CppObject* raw) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTimeOfN", 2);
			return __bnm__method__(result, raw);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetTimeOfNN(BNM::IL2CPP::Il2CppObject* result, BNM::IL2CPP::Il2CppObject* raw) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTimeOfNN", 2);
			return __bnm__method__(result, raw);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetTimeOfNNN(BNM::IL2CPP::Il2CppObject* result, BNM::IL2CPP::Il2CppObject* raw) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTimeOfNNN", 2);
			return __bnm__method__(result, raw);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetDateOfDSN(BNM::IL2CPP::Il2CppObject* result, BNM::IL2CPP::Il2CppObject* raw) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDateOfDSN", 2);
			return __bnm__method__(result, raw);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetDateOfNDS(BNM::IL2CPP::Il2CppObject* result, BNM::IL2CPP::Il2CppObject* raw) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDateOfNDS", 2);
			return __bnm__method__(result, raw);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetDateOfNNDS(BNM::IL2CPP::Il2CppObject* result, BNM::IL2CPP::Il2CppObject* raw, BNM::IL2CPP::Il2CppObject* dtfi) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDateOfNNDS", 3);
			return __bnm__method__(result, raw, dtfi);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ProcessDateTimeSuffix(BNM::IL2CPP::Il2CppObject* result, BNM::IL2CPP::Il2CppObject* raw, BNM::IL2CPP::Il2CppObject* dtok) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessDateTimeSuffix", 3);
			return __bnm__method__(result, raw, dtok);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ProcessHebrewTerminalState(int dps, BNM::IL2CPP::Il2CppObject* str, BNM::IL2CPP::Il2CppObject* result, int styles, BNM::IL2CPP::Il2CppObject* raw, BNM::IL2CPP::Il2CppObject* dtfi) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessHebrewTerminalState", 6);
			return __bnm__method__(dps, str, result, styles, raw, dtfi);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ProcessTerminalState(int dps, BNM::IL2CPP::Il2CppObject* str, BNM::IL2CPP::Il2CppObject* result, int styles, BNM::IL2CPP::Il2CppObject* raw, BNM::IL2CPP::Il2CppObject* dtfi) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessTerminalState", 6);
			return __bnm__method__(dps, str, result, styles, raw, dtfi);
		}
		/* @brief Orig Type: System.DateTime */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Parse(void* /*GENERICTYPE*/ s, BNM::IL2CPP::Il2CppObject* dtfi, int styles) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Parse", 3);
			return __bnm__method__(s, dtfi, styles);
		}
		/* @brief Orig Type: System.DateTime */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Parse_1(void* /*GENERICTYPE*/ s, BNM::IL2CPP::Il2CppObject* dtfi, int styles, BNM::IL2CPP::Il2CppObject** offset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Parse", 4);
			return __bnm__method__(s, dtfi, styles, offset);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryParse(void* /*GENERICTYPE*/ s, BNM::IL2CPP::Il2CppObject* dtfi, int styles, BNM::IL2CPP::Il2CppObject** result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryParse", 4);
			return __bnm__method__(s, dtfi, styles, result);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryParse_1(void* /*GENERICTYPE*/ s, BNM::IL2CPP::Il2CppObject* dtfi, int styles, BNM::IL2CPP::Il2CppObject** result, BNM::IL2CPP::Il2CppObject** offset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryParse", 5);
			return __bnm__method__(s, dtfi, styles, result, offset);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryParse_2(void* /*GENERICTYPE*/ s, BNM::IL2CPP::Il2CppObject* dtfi, int styles, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryParse", 4);
			return __bnm__method__(s, dtfi, styles, result);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T DetermineTimeZoneAdjustments(BNM::IL2CPP::Il2CppObject* str, BNM::IL2CPP::Il2CppObject* result, int styles, bool bTimeOnly) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DetermineTimeZoneAdjustments", 4);
			return __bnm__method__(str, result, styles, bTimeOnly);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T DateTimeOffsetTimeZonePostProcessing(BNM::IL2CPP::Il2CppObject* str, BNM::IL2CPP::Il2CppObject* result, int styles) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DateTimeOffsetTimeZonePostProcessing", 3);
			return __bnm__method__(str, result, styles);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T AdjustTimeZoneToUniversal(BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AdjustTimeZoneToUniversal", 1);
			return __bnm__method__(result);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T AdjustTimeZoneToLocal(BNM::IL2CPP::Il2CppObject* result, bool bTimeOnly) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AdjustTimeZoneToLocal", 2);
			return __bnm__method__(result, bTimeOnly);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ParseISO8601(BNM::IL2CPP::Il2CppObject* raw, BNM::IL2CPP::Il2CppObject* str, int styles, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseISO8601", 4);
			return __bnm__method__(raw, str, styles, result);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T MatchHebrewDigits(BNM::IL2CPP::Il2CppObject* str, int digitLen, BNM::IL2CPP::Il2CppObject** number) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchHebrewDigits", 3);
			return __bnm__method__(str, digitLen, number);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ParseDigits(BNM::IL2CPP::Il2CppObject* str, int digitLen, BNM::IL2CPP::Il2CppObject** result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseDigits", 3);
			return __bnm__method__(str, digitLen, result);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ParseDigits_1(BNM::IL2CPP::Il2CppObject* str, int minDigitLen, int maxDigitLen, BNM::IL2CPP::Il2CppObject** result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseDigits", 4);
			return __bnm__method__(str, minDigitLen, maxDigitLen, result);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ParseFractionExact(BNM::IL2CPP::Il2CppObject* str, int maxDigitLen, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseFractionExact", 3);
			return __bnm__method__(str, maxDigitLen, result);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ParseSign(BNM::IL2CPP::Il2CppObject* str, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseSign", 2);
			return __bnm__method__(str, result);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ParseTimeZoneOffset(BNM::IL2CPP::Il2CppObject* str, int len, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseTimeZoneOffset", 3);
			return __bnm__method__(str, len, result);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T MatchAbbreviatedMonthName(BNM::IL2CPP::Il2CppObject* str, BNM::IL2CPP::Il2CppObject* dtfi, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchAbbreviatedMonthName", 3);
			return __bnm__method__(str, dtfi, result);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T MatchMonthName(BNM::IL2CPP::Il2CppObject* str, BNM::IL2CPP::Il2CppObject* dtfi, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchMonthName", 3);
			return __bnm__method__(str, dtfi, result);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T MatchAbbreviatedDayName(BNM::IL2CPP::Il2CppObject* str, BNM::IL2CPP::Il2CppObject* dtfi, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchAbbreviatedDayName", 3);
			return __bnm__method__(str, dtfi, result);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T MatchDayName(BNM::IL2CPP::Il2CppObject* str, BNM::IL2CPP::Il2CppObject* dtfi, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchDayName", 3);
			return __bnm__method__(str, dtfi, result);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T MatchEraName(BNM::IL2CPP::Il2CppObject* str, BNM::IL2CPP::Il2CppObject* dtfi, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchEraName", 3);
			return __bnm__method__(str, dtfi, result);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T MatchTimeMark(BNM::IL2CPP::Il2CppObject* str, BNM::IL2CPP::Il2CppObject* dtfi, int result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchTimeMark", 3);
			return __bnm__method__(str, dtfi, result);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T MatchAbbreviatedTimeMark(BNM::IL2CPP::Il2CppObject* str, BNM::IL2CPP::Il2CppObject* dtfi, int result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchAbbreviatedTimeMark", 3);
			return __bnm__method__(str, dtfi, result);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CheckNewValue(BNM::IL2CPP::Il2CppObject* currentValue, int newValue, char patternChar, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckNewValue", 4);
			return __bnm__method__(currentValue, newValue, patternChar, result);
		}
		/* @brief Orig Type: System.DateTime */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetDateTimeNow(BNM::IL2CPP::Il2CppObject* result, int styles) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDateTimeNow", 2);
			return __bnm__method__(result, styles);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CheckDefaultDateTime(BNM::IL2CPP::Il2CppObject* result, BNM::IL2CPP::Il2CppObject* cal, int styles) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckDefaultDateTime", 3);
			return __bnm__method__(result, cal, styles);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ExpandPredefinedFormat(void* /*GENERICTYPE*/ format, BNM::IL2CPP::Il2CppObject* dtfi, BNM::IL2CPP::Il2CppObject* parseInfo, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExpandPredefinedFormat", 4);
			return __bnm__method__(format, dtfi, parseInfo, result);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ParseJapaneseEraStart(BNM::IL2CPP::Il2CppObject* str, BNM::IL2CPP::Il2CppObject* dtfi) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseJapaneseEraStart", 2);
			return __bnm__method__(str, dtfi);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ParseByFormat(BNM::IL2CPP::Il2CppObject* str, BNM::IL2CPP::Il2CppObject* format, BNM::IL2CPP::Il2CppObject* parseInfo, BNM::IL2CPP::Il2CppObject* dtfi, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseByFormat", 5);
			return __bnm__method__(str, format, parseInfo, dtfi, result);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryParseQuoteString(void* /*GENERICTYPE*/ format, int pos, BNM::IL2CPP::Il2CppObject* result, BNM::IL2CPP::Il2CppObject** returnValue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryParseQuoteString", 4);
			return __bnm__method__(format, pos, result, returnValue);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T DoStrictParse(void* /*GENERICTYPE*/ s, void* /*GENERICTYPE*/ formatParam, int styles, BNM::IL2CPP::Il2CppObject* dtfi, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoStrictParse", 5);
			return __bnm__method__(s, formatParam, styles, dtfi, result);
		}
		/* @brief Orig Type: System.Exception */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetDateTimeParseException(BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDateTimeParseException", 1);
			return __bnm__method__(result);
		}
		
	};
}
