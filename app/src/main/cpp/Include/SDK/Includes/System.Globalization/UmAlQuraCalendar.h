#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Globalization {
		class UmAlQuraCalendar : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Globalization", "UmAlQuraCalendar", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Globalization.UmAlQuraCalendar/DateMapping[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T HijriYearInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HijriYearInfo");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.UmAlQuraCalendar/DateMapping[] */
			static void set_HijriYearInfo(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("HijriYearInfo");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T minDate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("minDate");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.DateTime */
			static void set_minDate(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("minDate");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T maxDate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxDate");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.DateTime */
			static void set_maxDate(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("maxDate");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Globalization.UmAlQuraCalendar/DateMapping[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T InitDateMapping() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitDateMapping", 0);
				return __bnm__method__();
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
			template <typename T = int> T get_BaseCalendarID() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BaseCalendarID", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_ID() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ID", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ConvertHijriToGregorian(int HijriYear, int HijriMonth, int HijriDay, BNM::IL2CPP::Il2CppObject* yg, BNM::IL2CPP::Il2CppObject* mg, BNM::IL2CPP::Il2CppObject* dg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertHijriToGregorian", 6);
				return __bnm__method__(HijriYear, HijriMonth, HijriDay, yg, mg, dg);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T GetAbsoluteDateUmAlQura(int year, int month, int day) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAbsoluteDateUmAlQura", 3);
				return __bnm__method__(year, month, day);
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
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ConvertGregorianToHijri(BNM::IL2CPP::Il2CppObject* time, BNM::IL2CPP::Il2CppObject* HijriYear, BNM::IL2CPP::Il2CppObject* HijriMonth, BNM::IL2CPP::Il2CppObject* HijriDay) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertGregorianToHijri", 4);
				return __bnm__method__(time, HijriYear, HijriMonth, HijriDay);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetDatePart(BNM::IL2CPP::Il2CppObject* time, int part) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDatePart", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](time, part);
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
			template <typename T = int> static T RealGetDaysInYear(int year) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RealGetDaysInYear", 1);
				return __bnm__method__(year);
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
