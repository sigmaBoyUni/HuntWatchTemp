#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Globalization {
		class GregorianCalendarHelper : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Globalization", "GregorianCalendarHelper", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T DaysToMonth365() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DaysToMonth365");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32[] */
			static void set_DaysToMonth365(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("DaysToMonth365");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T DaysToMonth366() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DaysToMonth366");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32[] */
			static void set_DaysToMonth366(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("DaysToMonth366");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_maxYear() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_maxYear");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_maxYear(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_maxYear");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_minYear() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_minYear");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_minYear(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_minYear");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.Calendar */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Cal() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Cal");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.Calendar */
			void set_m_Cal(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Cal");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.EraInfo[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_EraInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EraInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.EraInfo[] */
			void set_m_EraInfo(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_EraInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_eras() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_eras");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32[] */
			void set_m_eras(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_eras");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_minDate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_minDate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.DateTime */
			void set_m_minDate(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_minDate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_MaxYear() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaxYear", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetYearOffset(int year, int era, bool throwOnError) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetYearOffset", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](year, era, throwOnError);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetGregorianYear(int year, int era) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGregorianYear", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](year, era);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsValidYear(int year, int era) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValidYear", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](year, era);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetDatePart(int64_t ticks, int part) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDatePart", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ticks, part);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T GetAbsoluteDate(int year, int month, int day) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAbsoluteDate", 3);
				return __bnm__method__(year, month, day);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T DateToTicks(int year, int month, int day) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DateToTicks", 3);
				return __bnm__method__(year, month, day);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T TimeToTicks(int hour, int minute, int second, int millisecond) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TimeToTicks", 4);
				return __bnm__method__(hour, minute, second, millisecond);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CheckTicksRange(int64_t ticks) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckTicksRange", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ticks);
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
			template <typename T = int> T ToFourDigitYear(int year, int twoDigitYearMax) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToFourDigitYear", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](year, twoDigitYearMax);
			}
			
		};
	}
}
