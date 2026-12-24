#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Globalization {
		class Calendar : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Globalization", "Calendar", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T TicksPerMillisecond() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TicksPerMillisecond");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			static void set_TicksPerMillisecond(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("TicksPerMillisecond");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T TicksPerSecond() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TicksPerSecond");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			static void set_TicksPerSecond(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("TicksPerSecond");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T TicksPerMinute() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TicksPerMinute");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			static void set_TicksPerMinute(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("TicksPerMinute");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T TicksPerHour() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TicksPerHour");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			static void set_TicksPerHour(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("TicksPerHour");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T TicksPerDay() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TicksPerDay");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			static void set_TicksPerDay(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("TicksPerDay");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T MillisPerSecond() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MillisPerSecond");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_MillisPerSecond(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MillisPerSecond");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T MillisPerMinute() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MillisPerMinute");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_MillisPerMinute(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MillisPerMinute");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T MillisPerHour() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MillisPerHour");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_MillisPerHour(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MillisPerHour");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T MillisPerDay() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MillisPerDay");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_MillisPerDay(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MillisPerDay");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DaysPerYear() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DaysPerYear");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DaysPerYear(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DaysPerYear");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DaysPer4Years() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DaysPer4Years");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DaysPer4Years(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DaysPer4Years");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DaysPer100Years() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DaysPer100Years");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DaysPer100Years(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DaysPer100Years");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DaysPer400Years() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DaysPer400Years");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DaysPer400Years(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DaysPer400Years");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DaysTo10000() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DaysTo10000");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DaysTo10000(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DaysTo10000");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T MaxMillis() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxMillis");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			static void set_MaxMillis(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("MaxMillis");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CAL_GREGORIAN() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CAL_GREGORIAN");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CAL_GREGORIAN(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CAL_GREGORIAN");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CAL_GREGORIAN_US() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CAL_GREGORIAN_US");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CAL_GREGORIAN_US(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CAL_GREGORIAN_US");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CAL_JAPAN() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CAL_JAPAN");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CAL_JAPAN(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CAL_JAPAN");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CAL_TAIWAN() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CAL_TAIWAN");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CAL_TAIWAN(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CAL_TAIWAN");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CAL_KOREA() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CAL_KOREA");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CAL_KOREA(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CAL_KOREA");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CAL_HIJRI() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CAL_HIJRI");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CAL_HIJRI(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CAL_HIJRI");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CAL_THAI() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CAL_THAI");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CAL_THAI(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CAL_THAI");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CAL_HEBREW() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CAL_HEBREW");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CAL_HEBREW(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CAL_HEBREW");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CAL_GREGORIAN_ME_FRENCH() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CAL_GREGORIAN_ME_FRENCH");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CAL_GREGORIAN_ME_FRENCH(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CAL_GREGORIAN_ME_FRENCH");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CAL_GREGORIAN_ARABIC() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CAL_GREGORIAN_ARABIC");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CAL_GREGORIAN_ARABIC(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CAL_GREGORIAN_ARABIC");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CAL_GREGORIAN_XLIT_ENGLISH() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CAL_GREGORIAN_XLIT_ENGLISH");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CAL_GREGORIAN_XLIT_ENGLISH(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CAL_GREGORIAN_XLIT_ENGLISH");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CAL_GREGORIAN_XLIT_FRENCH() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CAL_GREGORIAN_XLIT_FRENCH");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CAL_GREGORIAN_XLIT_FRENCH(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CAL_GREGORIAN_XLIT_FRENCH");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CAL_JULIAN() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CAL_JULIAN");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CAL_JULIAN(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CAL_JULIAN");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CAL_JAPANESELUNISOLAR() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CAL_JAPANESELUNISOLAR");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CAL_JAPANESELUNISOLAR(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CAL_JAPANESELUNISOLAR");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CAL_CHINESELUNISOLAR() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CAL_CHINESELUNISOLAR");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CAL_CHINESELUNISOLAR(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CAL_CHINESELUNISOLAR");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CAL_SAKA() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CAL_SAKA");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CAL_SAKA(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CAL_SAKA");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CAL_LUNAR_ETO_CHN() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CAL_LUNAR_ETO_CHN");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CAL_LUNAR_ETO_CHN(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CAL_LUNAR_ETO_CHN");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CAL_LUNAR_ETO_KOR() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CAL_LUNAR_ETO_KOR");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CAL_LUNAR_ETO_KOR(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CAL_LUNAR_ETO_KOR");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CAL_LUNAR_ETO_ROKUYOU() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CAL_LUNAR_ETO_ROKUYOU");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CAL_LUNAR_ETO_ROKUYOU(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CAL_LUNAR_ETO_ROKUYOU");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CAL_KOREANLUNISOLAR() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CAL_KOREANLUNISOLAR");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CAL_KOREANLUNISOLAR(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CAL_KOREANLUNISOLAR");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CAL_TAIWANLUNISOLAR() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CAL_TAIWANLUNISOLAR");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CAL_TAIWANLUNISOLAR(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CAL_TAIWANLUNISOLAR");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CAL_PERSIAN() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CAL_PERSIAN");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CAL_PERSIAN(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CAL_PERSIAN");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CAL_UMALQURA() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CAL_UMALQURA");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CAL_UMALQURA(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CAL_UMALQURA");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_currentEraValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_currentEraValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_currentEraValue(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_currentEraValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_isReadOnly() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isReadOnly");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_isReadOnly(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isReadOnly");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CurrentEra() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CurrentEra");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CurrentEra(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CurrentEra");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T twoDigitYearMax() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("twoDigitYearMax");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_twoDigitYearMax(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("twoDigitYearMax");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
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
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_BaseCalendarID() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BaseCalendarID", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsReadOnly() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsReadOnly", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Clone() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Globalization.Calendar */
			template <typename T = System::Globalization::Calendar*> static T ReadOnly(System::Globalization::Calendar* calendar) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadOnly", 1);
				return __bnm__method__(calendar);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T VerifyWritable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifyWritable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetReadOnlyState(bool readOnly) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetReadOnlyState", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](readOnly);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_CurrentEraValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentEraValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
			template <typename T = bool> T IsLeapYear(int year) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsLeapYear", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](year);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsLeapYear_1(int year, int era) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsLeapYear", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](year, era);
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ToDateTime(int year, int month, int day, int hour, int minute, int second, int millisecond) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDateTime", 7);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](year, month, day, hour, minute, second, millisecond);
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ToDateTime_1(int year, int month, int day, int hour, int minute, int second, int millisecond, int era) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDateTime", 8);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](year, month, day, hour, minute, second, millisecond, era);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryToDateTime(int year, int month, int day, int hour, int minute, int second, int millisecond, int era, BNM::IL2CPP::Il2CppObject** result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryToDateTime", 9);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](year, month, day, hour, minute, second, millisecond, era, result);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsValidYear(int year, int era) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValidYear", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](year, era);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsValidMonth(int year, int month, int era) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValidMonth", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](year, month, era);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsValidDay(int year, int month, int day, int era) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValidDay", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](year, month, day, era);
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
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T TimeToTicks(int hour, int minute, int second, int millisecond) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TimeToTicks", 4);
				return __bnm__method__(hour, minute, second, millisecond);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetSystemTwoDigitYearSetting(int CalID, int defaultYearValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSystemTwoDigitYearSetting", 2);
				return __bnm__method__(CalID, defaultYearValue);
			}
			
		};
	}
}
