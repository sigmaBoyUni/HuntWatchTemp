#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Globalization {
		class CalendarData : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Globalization", "CalendarData", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T MAX_CALENDARS() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MAX_CALENDARS");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_MAX_CALENDARS(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MAX_CALENDARS");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T sNativeName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sNativeName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_sNativeName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("sNativeName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T saShortDates() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("saShortDates");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_saShortDates(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("saShortDates");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T saYearMonths() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("saYearMonths");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_saYearMonths(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("saYearMonths");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T saLongDates() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("saLongDates");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_saLongDates(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("saLongDates");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T sMonthDay() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sMonthDay");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_sMonthDay(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("sMonthDay");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T saEraNames() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("saEraNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_saEraNames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("saEraNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T saAbbrevEraNames() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("saAbbrevEraNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_saAbbrevEraNames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("saAbbrevEraNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T saAbbrevEnglishEraNames() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("saAbbrevEnglishEraNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_saAbbrevEnglishEraNames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("saAbbrevEnglishEraNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T saDayNames() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("saDayNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_saDayNames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("saDayNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T saAbbrevDayNames() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("saAbbrevDayNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_saAbbrevDayNames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("saAbbrevDayNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T saSuperShortDayNames() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("saSuperShortDayNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_saSuperShortDayNames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("saSuperShortDayNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T saMonthNames() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("saMonthNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_saMonthNames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("saMonthNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T saAbbrevMonthNames() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("saAbbrevMonthNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_saAbbrevMonthNames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("saAbbrevMonthNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T saMonthGenitiveNames() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("saMonthGenitiveNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_saMonthGenitiveNames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("saMonthGenitiveNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T saAbbrevMonthGenitiveNames() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("saAbbrevMonthGenitiveNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_saAbbrevMonthGenitiveNames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("saAbbrevMonthGenitiveNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T saLeapYearMonthNames() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("saLeapYearMonthNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_saLeapYearMonthNames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("saLeapYearMonthNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T iTwoDigitYearMax() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("iTwoDigitYearMax");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_iTwoDigitYearMax(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("iTwoDigitYearMax");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T iCurrentEra() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("iCurrentEra");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_iCurrentEra(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("iCurrentEra");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T bUseUserOverrides() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bUseUserOverrides");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_bUseUserOverrides(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("bUseUserOverrides");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.CalendarData */
			template <typename T = System::Globalization::CalendarData*> static T Invariant() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Invariant");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.CalendarData */
			static void set_Invariant(System::Globalization::CalendarData* value) {
				static BNM::Field<System::Globalization::CalendarData*> __bnm__field__ = StaticClass().GetField("Invariant");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T HEBREW_MONTH_NAMES() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HEBREW_MONTH_NAMES");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			static void set_HEBREW_MONTH_NAMES(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("HEBREW_MONTH_NAMES");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T HEBREW_LEAP_MONTH_NAMES() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HEBREW_LEAP_MONTH_NAMES");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			static void set_HEBREW_LEAP_MONTH_NAMES(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("HEBREW_LEAP_MONTH_NAMES");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InitializeEraNames(BNM::Structures::Mono::String* localeName, int calendarId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeEraNames", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](localeName, calendarId);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetJapaneseEraNames() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetJapaneseEraNames", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetJapaneseEnglishEraNames() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetJapaneseEnglishEraNames", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InitializeAbbreviatedEraNames(BNM::Structures::Mono::String* localeName, int calendarId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeAbbreviatedEraNames", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](localeName, calendarId);
			}
			/* @brief Orig Type: System.Globalization.CalendarData */
			template <typename T = System::Globalization::CalendarData*> static T GetCalendarData(int calendarId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCalendarData", 1);
				return __bnm__method__(calendarId);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CalendarIdToCultureName(int calendarId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalendarIdToCultureName", 1);
				return __bnm__method__(calendarId);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T nativeGetTwoDigitYearMax(int calID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("nativeGetTwoDigitYearMax", 1);
				return __bnm__method__(calID);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T nativeGetCalendarData(System::Globalization::CalendarData* data, BNM::Structures::Mono::String* localeName, int calendarId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("nativeGetCalendarData", 3);
				return __bnm__method__(data, localeName, calendarId);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T fill_calendar_data(BNM::Structures::Mono::String* localeName, int datetimeIndex) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, int))BNM::GetExternMethod("System.Globalization::CalendarData::fill_calendar_data");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, localeName, datetimeIndex);
			}
			
		};
	}
}
