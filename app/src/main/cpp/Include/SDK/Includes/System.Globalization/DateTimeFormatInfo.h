#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Globalization {
		class DateTimeFormatInfo : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Globalization", "DateTimeFormatInfo", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Globalization.DateTimeFormatInfo */
			template <typename T = System::Globalization::DateTimeFormatInfo*> static T s_invariantInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_invariantInfo");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.DateTimeFormatInfo */
			static void set_s_invariantInfo(System::Globalization::DateTimeFormatInfo* value) {
				static BNM::Field<System::Globalization::DateTimeFormatInfo*> __bnm__field__ = StaticClass().GetField("s_invariantInfo");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.CultureData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _cultureData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cultureData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.CultureData */
			void set__cultureData(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_cultureData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T _name() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set__name(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T _langName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_langName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set__langName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_langName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.CompareInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _compareInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_compareInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.CompareInfo */
			void set__compareInfo(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_compareInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _cultureInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cultureInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.CultureInfo */
			void set__cultureInfo(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_cultureInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T amDesignator() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("amDesignator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_amDesignator(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("amDesignator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T pmDesignator() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pmDesignator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_pmDesignator(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("pmDesignator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T dateSeparator() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dateSeparator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_dateSeparator(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("dateSeparator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T generalShortTimePattern() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("generalShortTimePattern");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_generalShortTimePattern(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("generalShortTimePattern");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T generalLongTimePattern() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("generalLongTimePattern");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_generalLongTimePattern(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("generalLongTimePattern");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T timeSeparator() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("timeSeparator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_timeSeparator(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("timeSeparator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T monthDayPattern() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("monthDayPattern");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_monthDayPattern(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("monthDayPattern");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T dateTimeOffsetPattern() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dateTimeOffsetPattern");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_dateTimeOffsetPattern(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("dateTimeOffsetPattern");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T rfc1123Pattern() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rfc1123Pattern");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_rfc1123Pattern(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("rfc1123Pattern");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T sortableDateTimePattern() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sortableDateTimePattern");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_sortableDateTimePattern(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("sortableDateTimePattern");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T universalSortableDateTimePattern() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("universalSortableDateTimePattern");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_universalSortableDateTimePattern(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("universalSortableDateTimePattern");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.Calendar */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T calendar() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("calendar");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.Calendar */
			void set_calendar(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("calendar");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T firstDayOfWeek() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("firstDayOfWeek");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_firstDayOfWeek(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("firstDayOfWeek");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T calendarWeekRule() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("calendarWeekRule");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_calendarWeekRule(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("calendarWeekRule");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T fullDateTimePattern() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fullDateTimePattern");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_fullDateTimePattern(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("fullDateTimePattern");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T abbreviatedDayNames() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("abbreviatedDayNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_abbreviatedDayNames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("abbreviatedDayNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_superShortDayNames() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_superShortDayNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_m_superShortDayNames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_superShortDayNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T dayNames() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dayNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_dayNames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("dayNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T abbreviatedMonthNames() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("abbreviatedMonthNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_abbreviatedMonthNames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("abbreviatedMonthNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T monthNames() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("monthNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_monthNames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("monthNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T genitiveMonthNames() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("genitiveMonthNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_genitiveMonthNames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("genitiveMonthNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_genitiveAbbreviatedMonthNames() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_genitiveAbbreviatedMonthNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_m_genitiveAbbreviatedMonthNames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_genitiveAbbreviatedMonthNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T leapYearMonthNames() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leapYearMonthNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_leapYearMonthNames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("leapYearMonthNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T longDatePattern() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("longDatePattern");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_longDatePattern(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("longDatePattern");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T shortDatePattern() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("shortDatePattern");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_shortDatePattern(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("shortDatePattern");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T yearMonthPattern() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("yearMonthPattern");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_yearMonthPattern(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("yearMonthPattern");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T longTimePattern() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("longTimePattern");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_longTimePattern(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("longTimePattern");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T shortTimePattern() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("shortTimePattern");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_shortTimePattern(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("shortTimePattern");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T allYearMonthPatterns() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("allYearMonthPatterns");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_allYearMonthPatterns(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("allYearMonthPatterns");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T allShortDatePatterns() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("allShortDatePatterns");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_allShortDatePatterns(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("allShortDatePatterns");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T allLongDatePatterns() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("allLongDatePatterns");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_allLongDatePatterns(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("allLongDatePatterns");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T allShortTimePatterns() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("allShortTimePatterns");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_allShortTimePatterns(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("allShortTimePatterns");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T allLongTimePatterns() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("allLongTimePatterns");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_allLongTimePatterns(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("allLongTimePatterns");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_eraNames() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_eraNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_m_eraNames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_eraNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_abbrevEraNames() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_abbrevEraNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_m_abbrevEraNames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_abbrevEraNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_abbrevEnglishEraNames() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_abbrevEnglishEraNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_m_abbrevEnglishEraNames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_abbrevEnglishEraNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.CalendarId[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T optionalCalendars() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("optionalCalendars");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.CalendarId[] */
			void set_optionalCalendars(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("optionalCalendars");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DEFAULT_ALL_DATETIMES_SIZE() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DEFAULT_ALL_DATETIMES_SIZE");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DEFAULT_ALL_DATETIMES_SIZE(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DEFAULT_ALL_DATETIMES_SIZE");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _isReadOnly() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isReadOnly");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__isReadOnly(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isReadOnly");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.DateTimeFormatFlags */
			template <typename T = int> T formatFlags() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("formatFlags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.DateTimeFormatFlags */
			void set_formatFlags(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("formatFlags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_monthSpaces() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_monthSpaces");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char[] */
			static void set_s_monthSpaces(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_monthSpaces");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T RoundtripFormat() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RoundtripFormat");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_RoundtripFormat(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("RoundtripFormat");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T RoundtripDateTimeUnfixed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RoundtripDateTimeUnfixed");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_RoundtripDateTimeUnfixed(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("RoundtripDateTimeUnfixed");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T _fullTimeSpanPositivePattern() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fullTimeSpanPositivePattern");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set__fullTimeSpanPositivePattern(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_fullTimeSpanPositivePattern");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T _fullTimeSpanNegativePattern() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fullTimeSpanNegativePattern");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set__fullTimeSpanNegativePattern(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_fullTimeSpanNegativePattern");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.DateTimeStyles */
			template <typename T = int> static T InvalidDateTimeStyles() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InvalidDateTimeStyles");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.DateTimeStyles */
			static void set_InvalidDateTimeStyles(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("InvalidDateTimeStyles");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.DateTimeFormatInfo/TokenHashValue[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _dtfiTokenHash() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dtfiTokenHash");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.DateTimeFormatInfo/TokenHashValue[] */
			void set__dtfiTokenHash(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_dtfiTokenHash");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T TOKEN_HASH_SIZE() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TOKEN_HASH_SIZE");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_TOKEN_HASH_SIZE(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("TOKEN_HASH_SIZE");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T SECOND_PRIME() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SECOND_PRIME");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_SECOND_PRIME(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SECOND_PRIME");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T dateSeparatorOrTimeZoneOffset() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dateSeparatorOrTimeZoneOffset");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_dateSeparatorOrTimeZoneOffset(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("dateSeparatorOrTimeZoneOffset");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T invariantDateSeparator() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("invariantDateSeparator");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_invariantDateSeparator(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("invariantDateSeparator");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T invariantTimeSeparator() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("invariantTimeSeparator");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_invariantTimeSeparator(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("invariantTimeSeparator");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T IgnorablePeriod() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IgnorablePeriod");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_IgnorablePeriod(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("IgnorablePeriod");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T IgnorableComma() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IgnorableComma");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_IgnorableComma(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("IgnorableComma");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CJKYearSuff() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CJKYearSuff");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_CJKYearSuff(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CJKYearSuff");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CJKMonthSuff() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CJKMonthSuff");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_CJKMonthSuff(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CJKMonthSuff");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CJKDaySuff() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CJKDaySuff");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_CJKDaySuff(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CJKDaySuff");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T KoreanYearSuff() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("KoreanYearSuff");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_KoreanYearSuff(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("KoreanYearSuff");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T KoreanMonthSuff() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("KoreanMonthSuff");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_KoreanMonthSuff(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("KoreanMonthSuff");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T KoreanDaySuff() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("KoreanDaySuff");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_KoreanDaySuff(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("KoreanDaySuff");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T KoreanHourSuff() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("KoreanHourSuff");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_KoreanHourSuff(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("KoreanHourSuff");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T KoreanMinuteSuff() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("KoreanMinuteSuff");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_KoreanMinuteSuff(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("KoreanMinuteSuff");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T KoreanSecondSuff() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("KoreanSecondSuff");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_KoreanSecondSuff(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("KoreanSecondSuff");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CJKHourSuff() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CJKHourSuff");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_CJKHourSuff(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CJKHourSuff");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ChineseHourSuff() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ChineseHourSuff");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ChineseHourSuff(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ChineseHourSuff");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CJKMinuteSuff() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CJKMinuteSuff");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_CJKMinuteSuff(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CJKMinuteSuff");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CJKSecondSuff() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CJKSecondSuff");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_CJKSecondSuff(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CJKSecondSuff");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T JapaneseEraStart() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("JapaneseEraStart");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_JapaneseEraStart(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("JapaneseEraStart");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T LocalTimeMark() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LocalTimeMark");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_LocalTimeMark(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("LocalTimeMark");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GMTName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GMTName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_GMTName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("GMTName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ZuluName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ZuluName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ZuluName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ZuluName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T KoreanLangName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("KoreanLangName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_KoreanLangName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("KoreanLangName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T JapaneseLangName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("JapaneseLangName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_JapaneseLangName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("JapaneseLangName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T EnglishLangName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EnglishLangName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_EnglishLangName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("EnglishLangName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.DateTimeFormatInfo */
			template <typename T = System::Globalization::DateTimeFormatInfo*> static T s_jajpDTFI() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_jajpDTFI");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.DateTimeFormatInfo */
			static void set_s_jajpDTFI(System::Globalization::DateTimeFormatInfo* value) {
				static BNM::Field<System::Globalization::DateTimeFormatInfo*> __bnm__field__ = StaticClass().GetField("s_jajpDTFI");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.DateTimeFormatInfo */
			template <typename T = System::Globalization::DateTimeFormatInfo*> static T s_zhtwDTFI() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_zhtwDTFI");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.DateTimeFormatInfo */
			static void set_s_zhtwDTFI(System::Globalization::DateTimeFormatInfo* value) {
				static BNM::Field<System::Globalization::DateTimeFormatInfo*> __bnm__field__ = StaticClass().GetField("s_zhtwDTFI");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_CultureName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CultureName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Culture() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Culture", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_LanguageName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LanguageName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T internalGetAbbreviatedDayOfWeekNames() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("internalGetAbbreviatedDayOfWeekNames", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T internalGetAbbreviatedDayOfWeekNamesCore() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("internalGetAbbreviatedDayOfWeekNamesCore", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T internalGetDayOfWeekNames() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("internalGetDayOfWeekNames", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T internalGetDayOfWeekNamesCore() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("internalGetDayOfWeekNamesCore", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T internalGetAbbreviatedMonthNames() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("internalGetAbbreviatedMonthNames", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T internalGetAbbreviatedMonthNamesCore() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("internalGetAbbreviatedMonthNamesCore", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T internalGetMonthNames() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("internalGetMonthNames", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T internalGetMonthNamesCore() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("internalGetMonthNamesCore", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InitializeOverridableProperties(BNM::IL2CPP::Il2CppObject* cultureData, int calendarId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeOverridableProperties", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cultureData, calendarId);
			}
			/* @brief Orig Type: System.Globalization.DateTimeFormatInfo */
			template <typename T = System::Globalization::DateTimeFormatInfo*> static T get_InvariantInfo() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InvariantInfo", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Globalization.DateTimeFormatInfo */
			template <typename T = System::Globalization::DateTimeFormatInfo*> static T get_CurrentInfo() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentInfo", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Globalization.DateTimeFormatInfo */
			template <typename T = System::Globalization::DateTimeFormatInfo*> static T GetInstance(BNM::IL2CPP::Il2CppObject* provider) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInstance", 1);
				return __bnm__method__(provider);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetFormat(BNM::MonoType* formatType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFormat", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](formatType);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Clone() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_AMDesignator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AMDesignator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Globalization.Calendar */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Calendar() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Calendar", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Calendar(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Calendar", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Globalization.CalendarId[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_OptionalCalendars() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OptionalCalendars", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_EraNames() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EraNames", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetEraName(int era) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEraName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](era);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_AbbreviatedEraNames() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AbbreviatedEraNames", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetAbbreviatedEraName(int era) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAbbreviatedEraName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](era);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_AbbreviatedEnglishEraNames() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AbbreviatedEnglishEraNames", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_DateSeparator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DateSeparator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_FullDateTimePattern() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FullDateTimePattern", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_LongDatePattern() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LongDatePattern", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_LongTimePattern() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LongTimePattern", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_MonthDayPattern() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MonthDayPattern", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_PMDesignator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PMDesignator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_RFC1123Pattern() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RFC1123Pattern", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_ShortDatePattern() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShortDatePattern", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_ShortTimePattern() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShortTimePattern", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_SortableDateTimePattern() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SortableDateTimePattern", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_GeneralShortTimePattern() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GeneralShortTimePattern", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_GeneralLongTimePattern() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GeneralLongTimePattern", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_DateTimeOffsetPattern() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DateTimeOffsetPattern", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_TimeSeparator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TimeSeparator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_UniversalSortableDateTimePattern() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UniversalSortableDateTimePattern", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_YearMonthPattern() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_YearMonthPattern", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_AbbreviatedDayNames() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AbbreviatedDayNames", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_DayNames() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DayNames", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_AbbreviatedMonthNames() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AbbreviatedMonthNames", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_MonthNames() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MonthNames", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_HasSpacesInMonthNames() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasSpacesInMonthNames", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_HasSpacesInDayNames() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasSpacesInDayNames", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T internalGetMonthName(int month, int style, bool abbreviated) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("internalGetMonthName", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](month, style, abbreviated);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T internalGetGenitiveMonthNames(bool abbreviated) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("internalGetGenitiveMonthNames", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](abbreviated);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T internalGetLeapYearMonthNames() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("internalGetLeapYearMonthNames", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetAbbreviatedDayName(int dayofweek) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAbbreviatedDayName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dayofweek);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetCombinedPatterns(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* patterns1, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* patterns2, BNM::Structures::Mono::String* connectString) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCombinedPatterns", 3);
				return __bnm__method__(patterns1, patterns2, connectString);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetAllDateTimePatterns(char format) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAllDateTimePatterns", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](format);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetDayName(int dayofweek) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDayName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dayofweek);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetAbbreviatedMonthName(int month) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAbbreviatedMonthName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](month);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetMonthName(int month) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMonthName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](month);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetMergedPatterns(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* patterns, BNM::Structures::Mono::String* defaultPattern) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMergedPatterns", 2);
				return __bnm__method__(patterns, defaultPattern);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_AllYearMonthPatterns() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AllYearMonthPatterns", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_AllShortDatePatterns() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AllShortDatePatterns", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_AllShortTimePatterns() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AllShortTimePatterns", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_AllLongDatePatterns() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AllLongDatePatterns", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_AllLongTimePatterns() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AllLongTimePatterns", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_UnclonedYearMonthPatterns() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UnclonedYearMonthPatterns", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_UnclonedShortDatePatterns() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UnclonedShortDatePatterns", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_UnclonedLongDatePatterns() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UnclonedLongDatePatterns", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_UnclonedShortTimePatterns() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UnclonedShortTimePatterns", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_UnclonedLongTimePatterns() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UnclonedLongTimePatterns", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Globalization.DateTimeFormatInfo */
			template <typename T = System::Globalization::DateTimeFormatInfo*> static T ReadOnly(System::Globalization::DateTimeFormatInfo* dtfi) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadOnly", 1);
				return __bnm__method__(dtfi);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsReadOnly() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsReadOnly", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_MonthGenitiveNames() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MonthGenitiveNames", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_FullTimeSpanPositivePattern() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FullTimeSpanPositivePattern", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_FullTimeSpanNegativePattern() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FullTimeSpanNegativePattern", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Globalization.CompareInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CompareInfo() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CompareInfo", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ValidateStyles(int style, BNM::Structures::Mono::String* parameterName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateStyles", 2);
				return __bnm__method__(style, parameterName);
			}
			/* @brief Orig Type: System.Globalization.DateTimeFormatFlags */
			template <typename T = int> T get_FormatFlags() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FormatFlags", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Globalization.DateTimeFormatFlags */
			template <typename T = int> T InitializeFormatFlags() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeFormatFlags", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_HasForceTwoDigitYears() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasForceTwoDigitYears", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_HasYearMonthAdjustment() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasYearMonthAdjustment", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T YearMonthAdjustment(BNM::IL2CPP::Il2CppObject* year, BNM::IL2CPP::Il2CppObject* month, bool parsedMonthName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("YearMonthAdjustment", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](year, month, parsedMonthName);
			}
			/* @brief Orig Type: System.Globalization.DateTimeFormatInfo */
			template <typename T = System::Globalization::DateTimeFormatInfo*> static T GetJapaneseCalendarDTFI() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetJapaneseCalendarDTFI", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Globalization.DateTimeFormatInfo */
			template <typename T = System::Globalization::DateTimeFormatInfo*> static T GetTaiwanCalendarDTFI() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTaiwanCalendarDTFI", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClearTokenHashTable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearTokenHashTable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Globalization.DateTimeFormatInfo/TokenHashValue[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T CreateTokenHashTable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateTokenHashTable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PopulateSpecialTokenHashTable(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* temp, BNM::IL2CPP::Il2CppObject* useDateSepAsIgnorableSymbol) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PopulateSpecialTokenHashTable", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](temp, useDateSepAsIgnorableSymbol);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsJapaneseCalendar(BNM::IL2CPP::Il2CppObject* calendar) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsJapaneseCalendar", 1);
				return __bnm__method__(calendar);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddMonthNames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* temp, BNM::Structures::Mono::String* monthPostfix) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddMonthNames", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](temp, monthPostfix);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T TryParseHebrewNumber(BNM::IL2CPP::Il2CppObject* str, BNM::IL2CPP::Il2CppObject** badFormat, BNM::IL2CPP::Il2CppObject** number) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryParseHebrewNumber", 3);
				return __bnm__method__(str, badFormat, number);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsHebrewChar(char ch) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsHebrewChar", 1);
				return __bnm__method__(ch);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsAllowedJapaneseTokenFollowedByNonSpaceLetter(BNM::Structures::Mono::String* tokenString, char nextCh) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsAllowedJapaneseTokenFollowedByNonSpaceLetter", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tokenString, nextCh);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Tokenize(int TokenMask, int* tokenType, BNM::IL2CPP::Il2CppObject** tokenValue, BNM::IL2CPP::Il2CppObject* str) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Tokenize", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](TokenMask, tokenType, tokenValue, str);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InsertAtCurrentHashNode(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* hashTable, BNM::Structures::Mono::String* str, char ch, int tokenType, int tokenValue, int pos, int hashcode, int hashProbe) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InsertAtCurrentHashNode", 8);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hashTable, str, ch, tokenType, tokenValue, pos, hashcode, hashProbe);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InsertHash(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* hashTable, BNM::Structures::Mono::String* str, int tokenType, int tokenValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InsertHash", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hashTable, str, tokenType, tokenValue);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CompareStringIgnoreCaseOptimized(BNM::Structures::Mono::String* string1, int offset1, int length1, BNM::Structures::Mono::String* string2, int offset2, int length2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareStringIgnoreCaseOptimized", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](string1, offset1, length1, string2, offset2, length2);
			}
			
		};
	}
}
