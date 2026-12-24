#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Globalization {
		class CultureData : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Globalization", "CultureData", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T sAM1159() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sAM1159");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_sAM1159(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("sAM1159");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T sPM2359() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sPM2359");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_sPM2359(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("sPM2359");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T sTimeSeparator() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sTimeSeparator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_sTimeSeparator(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("sTimeSeparator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T saLongTimes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("saLongTimes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_saLongTimes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("saLongTimes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T saShortTimes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("saShortTimes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_saShortTimes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("saShortTimes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T iFirstDayOfWeek() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("iFirstDayOfWeek");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_iFirstDayOfWeek(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("iFirstDayOfWeek");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T iFirstWeekOfYear() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("iFirstWeekOfYear");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_iFirstWeekOfYear(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("iFirstWeekOfYear");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T waCalendars() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("waCalendars");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32[] */
			void set_waCalendars(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("waCalendars");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.CalendarData[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T calendars() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("calendars");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.CalendarData[] */
			void set_calendars(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("calendars");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T sISO639Language() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sISO639Language");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_sISO639Language(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("sISO639Language");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T sRealName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sRealName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_sRealName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("sRealName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T bUseOverrides() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bUseOverrides");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_bUseOverrides(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("bUseOverrides");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T calendarId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("calendarId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_calendarId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("calendarId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T numberIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("numberIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_numberIndex(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("numberIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T iDefaultAnsiCodePage() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("iDefaultAnsiCodePage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_iDefaultAnsiCodePage(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("iDefaultAnsiCodePage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T iDefaultOemCodePage() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("iDefaultOemCodePage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_iDefaultOemCodePage(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("iDefaultOemCodePage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T iDefaultMacCodePage() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("iDefaultMacCodePage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_iDefaultMacCodePage(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("iDefaultMacCodePage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T iDefaultEbcdicCodePage() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("iDefaultEbcdicCodePage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_iDefaultEbcdicCodePage(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("iDefaultEbcdicCodePage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T isRightToLeft() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isRightToLeft");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_isRightToLeft(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isRightToLeft");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T sListSeparator() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sListSeparator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_sListSeparator(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("sListSeparator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.CultureData */
			template <typename T = System::Globalization::CultureData*> static T s_Invariant() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Invariant");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.CultureData */
			static void set_s_Invariant(System::Globalization::CultureData* value) {
				static BNM::Field<System::Globalization::CultureData*> __bnm__field__ = StaticClass().GetField("s_Invariant");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Globalization.CultureData */
			template <typename T = System::Globalization::CultureData*> static T get_Invariant() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Invariant", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Globalization.CultureData */
			template <typename T = System::Globalization::CultureData*> static T GetCultureData(BNM::Structures::Mono::String* cultureName, bool useUserOverride) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCultureData", 2);
				return __bnm__method__(cultureName, useUserOverride);
			}
			/* @brief Orig Type: System.Globalization.CultureData */
			template <typename T = System::Globalization::CultureData*> static T GetCultureData_1(BNM::Structures::Mono::String* cultureName, bool useUserOverride, int datetimeIndex, int calendarId, int numberIndex, BNM::Structures::Mono::String* iso2lang, int ansiCodePage, int oemCodePage, int macCodePage, int ebcdicCodePage, bool rightToLeft, BNM::Structures::Mono::String* listSeparator) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCultureData", 12);
				return __bnm__method__(cultureName, useUserOverride, datetimeIndex, calendarId, numberIndex, iso2lang, ansiCodePage, oemCodePage, macCodePage, ebcdicCodePage, rightToLeft, listSeparator);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T fill_culture_data(int datetimeIndex) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("System.Globalization::CultureData::fill_culture_data");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, datetimeIndex);
			}
			/* @brief Orig Type: System.Globalization.CalendarData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCalendar(int calendarId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCalendar", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](calendarId);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_LongTimes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LongTimes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_ShortTimes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShortTimes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_SISO639LANGNAME() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SISO639LANGNAME", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_IFIRSTDAYOFWEEK() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IFIRSTDAYOFWEEK", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_IFIRSTWEEKOFYEAR() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IFIRSTWEEKOFYEAR", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_SAM1159() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SAM1159", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_SPM2359() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SPM2359", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_TimeSeparator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TimeSeparator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_CalendarIds() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CalendarIds", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Globalization.CalendarId[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetCalendarIds() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCalendarIds", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsInvariantCulture() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsInvariantCulture", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_CultureName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CultureName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_SCOMPAREINFO() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SCOMPAREINFO", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_STEXTINFO() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_STEXTINFO", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_UseUserOverride() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseUserOverride", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T EraNames(int calendarId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EraNames", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](calendarId);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T AbbrevEraNames(int calendarId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AbbrevEraNames", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](calendarId);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T AbbreviatedEnglishEraNames(int calendarId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AbbreviatedEnglishEraNames", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](calendarId);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ShortDates(int calendarId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShortDates", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](calendarId);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T LongDates(int calendarId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LongDates", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](calendarId);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T YearMonths(int calendarId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("YearMonths", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](calendarId);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T DayNames(int calendarId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DayNames", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](calendarId);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T AbbreviatedDayNames(int calendarId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AbbreviatedDayNames", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](calendarId);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T MonthNames(int calendarId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MonthNames", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](calendarId);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GenitiveMonthNames(int calendarId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenitiveMonthNames", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](calendarId);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T AbbreviatedMonthNames(int calendarId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AbbreviatedMonthNames", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](calendarId);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T AbbreviatedGenitiveMonthNames(int calendarId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AbbreviatedGenitiveMonthNames", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](calendarId);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T LeapYearMonthNames(int calendarId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LeapYearMonthNames", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](calendarId);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T MonthDay(int calendarId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MonthDay", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](calendarId);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T DateSeparator(int calendarId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DateSeparator", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](calendarId);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetDateSeparator(BNM::Structures::Mono::String* format) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDateSeparator", 1);
				return __bnm__method__(format);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetSeparator(BNM::Structures::Mono::String* format, BNM::Structures::Mono::String* timeParts) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSeparator", 2);
				return __bnm__method__(format, timeParts);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T IndexOfTimePart(BNM::Structures::Mono::String* format, int startIndex, BNM::Structures::Mono::String* timeParts) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOfTimePart", 3);
				return __bnm__method__(format, startIndex, timeParts);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T UnescapeNlsString(BNM::Structures::Mono::String* str, int start, int end) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnescapeNlsString", 3);
				return __bnm__method__(str, start, end);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ReescapeWin32Strings(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReescapeWin32Strings", 1);
				return __bnm__method__(array);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ReescapeWin32String(BNM::Structures::Mono::String* str) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReescapeWin32String", 1);
				return __bnm__method__(str);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T strlen(void* /*POINTER*/ s) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("strlen", 1);
				return __bnm__method__(s);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T idx2string(void* /*POINTER*/ data, int idx) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("idx2string", 2);
				return __bnm__method__(data, idx);
			}
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T create_group_sizes_array(int gs0, int gs1) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("create_group_sizes_array", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gs0, gs1);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetNFIValues(BNM::IL2CPP::Il2CppObject* nfi) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNFIValues", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nfi);
			}
			/* @brief Orig Type: System.Byte* */
			template <typename T = void* /*POINTER*/> static T fill_number_data(int index, BNM::IL2CPP::Il2CppObject* nfe) {
				static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Globalization::CultureData::fill_number_data");
				return (T)__bnm__method__(index, nfe);
			}
			
		};
	}
}
