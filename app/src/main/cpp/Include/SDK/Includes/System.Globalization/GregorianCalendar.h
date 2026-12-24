#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Globalization {
		class GregorianCalendar : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Globalization", "GregorianCalendar", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Globalization.GregorianCalendarTypes */
			template <typename T = int> T m_type() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_type");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.GregorianCalendarTypes */
			void set_m_type(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_type");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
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
			/* @brief Orig Type: System.Globalization.Calendar */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_defaultInstance() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_defaultInstance");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.Calendar */
			static void set_s_defaultInstance(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_defaultInstance");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDeserialized(BNM::IL2CPP::Il2CppObject* ctx) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDeserialized", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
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
			/* @brief Orig Type: System.Globalization.Calendar */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetDefaultInstance() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDefaultInstance", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_ID() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ID", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryToDateTime(int year, int month, int day, int hour, int minute, int second, int millisecond, int era, BNM::IL2CPP::Il2CppObject** result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryToDateTime", 9);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](year, month, day, hour, minute, second, millisecond, era, result);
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
