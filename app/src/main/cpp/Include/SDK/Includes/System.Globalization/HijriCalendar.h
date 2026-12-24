#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Globalization {
		class HijriCalendar : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Globalization", "HijriCalendar", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T HijriEra() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HijriEra");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_HijriEra(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("HijriEra");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T HijriMonthDays() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HijriMonthDays");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32[] */
			static void set_HijriMonthDays(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("HijriMonthDays");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_HijriAdvance() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HijriAdvance");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_HijriAdvance(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_HijriAdvance");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T calendarMinValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("calendarMinValue");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.DateTime */
			static void set_calendarMinValue(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("calendarMinValue");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T calendarMaxValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("calendarMaxValue");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.DateTime */
			static void set_calendarMaxValue(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("calendarMaxValue");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_MinSupportedDateTime() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MinSupportedDateTime", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_MaxSupportedDateTime() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaxSupportedDateTime", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_ID() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ID", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T GetAbsoluteDateHijri(int y, int m, int d) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAbsoluteDateHijri", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](y, m, d);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T DaysUpToHijriYear(int HijriYear) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DaysUpToHijriYear", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](HijriYear);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_HijriAdjustment() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HijriAdjustment", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetAdvanceHijriDate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAdvanceHijriDate", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CheckTicksRange(int64_t ticks) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckTicksRange", 1);
				return __bnm__method__(ticks);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CheckEraRange(int era) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckEraRange", 1);
				return __bnm__method__(era);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CheckYearRange(int year, int era) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckYearRange", 2);
				return __bnm__method__(year, era);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CheckYearMonthRange(int year, int month, int era) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckYearMonthRange", 3);
				return __bnm__method__(year, month, era);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetDatePart(int64_t ticks, int part) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDatePart", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ticks, part);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetDayOfMonth(BNM::IL2CPP::Il2CppObject* time) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDayOfMonth", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](time);
			}
			/* @brief Orig Type: System.DayOfWeek */
			template <typename T = int> T GetDayOfWeek(BNM::IL2CPP::Il2CppObject* time) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDayOfWeek", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](time);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetDaysInMonth(int year, int month, int era) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDaysInMonth", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](year, month, era);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetDaysInYear(int year, int era) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDaysInYear", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](year, era);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetEra(BNM::IL2CPP::Il2CppObject* time) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEra", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](time);
			}
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_Eras() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Eras", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetMonth(BNM::IL2CPP::Il2CppObject* time) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMonth", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](time);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetMonthsInYear(int year, int era) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMonthsInYear", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](year, era);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetYear(BNM::IL2CPP::Il2CppObject* time) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetYear", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](time);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsLeapYear(int year, int era) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsLeapYear", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](year, era);
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ToDateTime(int year, int month, int day, int hour, int minute, int second, int millisecond, int era) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDateTime", 8);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](year, month, day, hour, minute, second, millisecond, era);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_TwoDigitYearMax() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TwoDigitYearMax", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_TwoDigitYearMax(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TwoDigitYearMax", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T ToFourDigitYear(int year) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToFourDigitYear", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](year);
			}
			
		};
	}
}
