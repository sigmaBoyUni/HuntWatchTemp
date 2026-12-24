#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class HttpDateParse

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "HttpDateParse", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T BASE_DEC() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BASE_DEC");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_BASE_DEC(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("BASE_DEC");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DATE_INDEX_DAY_OF_WEEK() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DATE_INDEX_DAY_OF_WEEK");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DATE_INDEX_DAY_OF_WEEK(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DATE_INDEX_DAY_OF_WEEK");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DATE_1123_INDEX_DAY() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DATE_1123_INDEX_DAY");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DATE_1123_INDEX_DAY(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DATE_1123_INDEX_DAY");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DATE_1123_INDEX_MONTH() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DATE_1123_INDEX_MONTH");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DATE_1123_INDEX_MONTH(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DATE_1123_INDEX_MONTH");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DATE_1123_INDEX_YEAR() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DATE_1123_INDEX_YEAR");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DATE_1123_INDEX_YEAR(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DATE_1123_INDEX_YEAR");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DATE_1123_INDEX_HRS() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DATE_1123_INDEX_HRS");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DATE_1123_INDEX_HRS(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DATE_1123_INDEX_HRS");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DATE_1123_INDEX_MINS() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DATE_1123_INDEX_MINS");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DATE_1123_INDEX_MINS(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DATE_1123_INDEX_MINS");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DATE_1123_INDEX_SECS() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DATE_1123_INDEX_SECS");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DATE_1123_INDEX_SECS(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DATE_1123_INDEX_SECS");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DATE_ANSI_INDEX_MONTH() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DATE_ANSI_INDEX_MONTH");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DATE_ANSI_INDEX_MONTH(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DATE_ANSI_INDEX_MONTH");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DATE_ANSI_INDEX_DAY() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DATE_ANSI_INDEX_DAY");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DATE_ANSI_INDEX_DAY(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DATE_ANSI_INDEX_DAY");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DATE_ANSI_INDEX_HRS() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DATE_ANSI_INDEX_HRS");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DATE_ANSI_INDEX_HRS(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DATE_ANSI_INDEX_HRS");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DATE_ANSI_INDEX_MINS() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DATE_ANSI_INDEX_MINS");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DATE_ANSI_INDEX_MINS(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DATE_ANSI_INDEX_MINS");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DATE_ANSI_INDEX_SECS() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DATE_ANSI_INDEX_SECS");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DATE_ANSI_INDEX_SECS(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DATE_ANSI_INDEX_SECS");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DATE_ANSI_INDEX_YEAR() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DATE_ANSI_INDEX_YEAR");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DATE_ANSI_INDEX_YEAR(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DATE_ANSI_INDEX_YEAR");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DATE_INDEX_TZ() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DATE_INDEX_TZ");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DATE_INDEX_TZ(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DATE_INDEX_TZ");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DATE_INDEX_LAST() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DATE_INDEX_LAST");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DATE_INDEX_LAST(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DATE_INDEX_LAST");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T MAX_FIELD_DATE_ENTRIES() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MAX_FIELD_DATE_ENTRIES");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_MAX_FIELD_DATE_ENTRIES(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MAX_FIELD_DATE_ENTRIES");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DATE_TOKEN_JANUARY() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_JANUARY");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DATE_TOKEN_JANUARY(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_JANUARY");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DATE_TOKEN_FEBRUARY() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_FEBRUARY");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DATE_TOKEN_FEBRUARY(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_FEBRUARY");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DATE_TOKEN_Microsoft() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_Microsoft");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DATE_TOKEN_Microsoft(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_Microsoft");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DATE_TOKEN_APRIL() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_APRIL");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DATE_TOKEN_APRIL(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_APRIL");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DATE_TOKEN_MAY() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_MAY");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DATE_TOKEN_MAY(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_MAY");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DATE_TOKEN_JUNE() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_JUNE");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DATE_TOKEN_JUNE(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_JUNE");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DATE_TOKEN_JULY() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_JULY");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DATE_TOKEN_JULY(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_JULY");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DATE_TOKEN_AUGUST() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_AUGUST");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DATE_TOKEN_AUGUST(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_AUGUST");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DATE_TOKEN_SEPTEMBER() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_SEPTEMBER");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DATE_TOKEN_SEPTEMBER(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_SEPTEMBER");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DATE_TOKEN_OCTOBER() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_OCTOBER");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DATE_TOKEN_OCTOBER(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_OCTOBER");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DATE_TOKEN_NOVEMBER() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_NOVEMBER");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DATE_TOKEN_NOVEMBER(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_NOVEMBER");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DATE_TOKEN_DECEMBER() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_DECEMBER");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DATE_TOKEN_DECEMBER(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_DECEMBER");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DATE_TOKEN_LAST_MONTH() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_LAST_MONTH");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DATE_TOKEN_LAST_MONTH(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_LAST_MONTH");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DATE_TOKEN_SUNDAY() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_SUNDAY");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DATE_TOKEN_SUNDAY(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_SUNDAY");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DATE_TOKEN_MONDAY() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_MONDAY");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DATE_TOKEN_MONDAY(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_MONDAY");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DATE_TOKEN_TUESDAY() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_TUESDAY");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DATE_TOKEN_TUESDAY(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_TUESDAY");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DATE_TOKEN_WEDNESDAY() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_WEDNESDAY");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DATE_TOKEN_WEDNESDAY(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_WEDNESDAY");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DATE_TOKEN_THURSDAY() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_THURSDAY");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DATE_TOKEN_THURSDAY(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_THURSDAY");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DATE_TOKEN_FRIDAY() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_FRIDAY");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DATE_TOKEN_FRIDAY(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_FRIDAY");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DATE_TOKEN_SATURDAY() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_SATURDAY");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DATE_TOKEN_SATURDAY(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_SATURDAY");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DATE_TOKEN_LAST_DAY() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_LAST_DAY");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DATE_TOKEN_LAST_DAY(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_LAST_DAY");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DATE_TOKEN_GMT() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_GMT");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DATE_TOKEN_GMT(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_GMT");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DATE_TOKEN_LAST() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_LAST");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DATE_TOKEN_LAST(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_LAST");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DATE_TOKEN_ERROR() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_ERROR");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DATE_TOKEN_ERROR(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DATE_TOKEN_ERROR");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Char */
			template <typename T = char> static T MAKE_UPPER(char c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MAKE_UPPER", 1);
				return __bnm__method__(c);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T MapDayMonthToDword(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* lpszDay, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MapDayMonthToDword", 2);
				return __bnm__method__(lpszDay, index);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ParseHttpDate(BNM::Structures::Mono::String* DateString, BNM::IL2CPP::Il2CppObject** dtOut) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseHttpDate", 2);
				return __bnm__method__(DateString, dtOut);
			}
			
		};
	}
}
