#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class TimeZoneInfo : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "TimeZoneInfo", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T _id() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_id");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set__id(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_id");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T _displayName() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_displayName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set__displayName(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_displayName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T _standardDisplayName() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_standardDisplayName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set__standardDisplayName(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_standardDisplayName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T _daylightDisplayName() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_daylightDisplayName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set__daylightDisplayName(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_daylightDisplayName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.TimeSpan */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _baseUtcOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_baseUtcOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.TimeSpan */
		void set__baseUtcOffset(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_baseUtcOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _supportsDaylightSavingTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_supportsDaylightSavingTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__supportsDaylightSavingTime(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_supportsDaylightSavingTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.TimeZoneInfo/AdjustmentRule[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _adjustmentRules() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_adjustmentRules");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.TimeZoneInfo/AdjustmentRule[] */
		void set__adjustmentRules(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_adjustmentRules");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.TimeZoneInfo */
		template <typename T = System::TimeZoneInfo*> static T s_utcTimeZone() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_utcTimeZone");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.TimeZoneInfo */
		static void set_s_utcTimeZone(System::TimeZoneInfo* value) {
			static BNM::Field<System::TimeZoneInfo*> __bnm__field__ = StaticClass().GetField("s_utcTimeZone");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.TimeZoneInfo/CachedData */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_cachedData() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_cachedData");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.TimeZoneInfo/CachedData */
		static void set_s_cachedData(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_cachedData");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.DateTime */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_maxDateOnly() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_maxDateOnly");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.DateTime */
		static void set_s_maxDateOnly(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_maxDateOnly");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.DateTime */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_minDateOnly() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_minDateOnly");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.DateTime */
		static void set_s_minDateOnly(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_minDateOnly");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.TimeSpan */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T MaxOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxOffset");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.TimeSpan */
		static void set_MaxOffset(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("MaxOffset");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.TimeSpan */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T MinOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MinOffset");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.TimeSpan */
		static void set_MinOffset(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("MinOffset");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.TimeZoneInfo */
		template <typename T = System::TimeZoneInfo*> static T GetLocalTimeZone(BNM::IL2CPP::Il2CppObject* cachedData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLocalTimeZone", 1);
			return __bnm__method__(cachedData);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryGetLocalTzFile(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** rawData, BNM::IL2CPP::Il2CppObject** id) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetLocalTzFile", 2);
			return __bnm__method__(rawData, id);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetTzEnvironmentVariable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTzEnvironmentVariable", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryLoadTzFile(BNM::Structures::Mono::String* tzFilePath, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rawData, BNM::IL2CPP::Il2CppObject* id) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryLoadTzFile", 3);
			return __bnm__method__(tzFilePath, rawData, id);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T FindTimeZoneIdUsingReadLink(BNM::Structures::Mono::String* tzFilePath) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindTimeZoneIdUsingReadLink", 1);
			return __bnm__method__(tzFilePath);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetDirectoryEntryFullPath(BNM::IL2CPP::Il2CppObject* dirent, BNM::Structures::Mono::String* currentPath) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDirectoryEntryFullPath", 2);
			return __bnm__method__(dirent, currentPath);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T EnumerateFilesRecursively(BNM::Structures::Mono::String* path, void* /*GENERICTYPE*/ condition) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnumerateFilesRecursively", 2);
			return __bnm__method__(path, condition);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T FindTimeZoneId(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rawData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindTimeZoneId", 1);
			return __bnm__method__(rawData);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CompareTimeZoneFile(BNM::Structures::Mono::String* filePath, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rawData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareTimeZoneFile", 3);
			return __bnm__method__(filePath, buffer, rawData);
		}
		/* @brief Orig Type: System.TimeZoneInfo */
		template <typename T = System::TimeZoneInfo*> static T GetLocalTimeZoneFromTzFile() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLocalTimeZoneFromTzFile", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.TimeZoneInfo */
		template <typename T = System::TimeZoneInfo*> static T GetTimeZoneFromTzData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rawData, BNM::Structures::Mono::String* id) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTimeZoneFromTzData", 2);
			return __bnm__method__(rawData, id);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetTimeZoneDirectory() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTimeZoneDirectory", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.TimeSpan */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetDateTimeNowUtcOffsetFromUtc(BNM::IL2CPP::Il2CppObject* time, BNM::IL2CPP::Il2CppObject** isAmbiguousLocalDst) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDateTimeNowUtcOffsetFromUtc", 2);
			return __bnm__method__(time, isAmbiguousLocalDst);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T TZif_GenerateAdjustmentRules(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** rules, BNM::IL2CPP::Il2CppObject* baseUtcOffset, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* dts, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* typeOfLocalTime, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* transitionType, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* StandardTime, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* GmtTime, BNM::Structures::Mono::String* futureTransitionsPosixFormat) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TZif_GenerateAdjustmentRules", 8);
			return __bnm__method__(rules, baseUtcOffset, dts, typeOfLocalTime, transitionType, StandardTime, GmtTime, futureTransitionsPosixFormat);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T TZif_GenerateAdjustmentRule(BNM::IL2CPP::Il2CppObject* index, BNM::IL2CPP::Il2CppObject* timeZoneBaseUtcOffset, void* /*GENERICTYPE*/ rulesList, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* dts, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* typeOfLocalTime, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* transitionTypes, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* StandardTime, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* GmtTime, BNM::Structures::Mono::String* futureTransitionsPosixFormat) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TZif_GenerateAdjustmentRule", 9);
			return __bnm__method__(index, timeZoneBaseUtcOffset, rulesList, dts, typeOfLocalTime, transitionTypes, StandardTime, GmtTime, futureTransitionsPosixFormat);
		}
		/* @brief Orig Type: System.TimeSpan */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T TZif_CalculateTransitionOffsetFromBase(BNM::IL2CPP::Il2CppObject* transitionOffset, BNM::IL2CPP::Il2CppObject* timeZoneBaseUtcOffset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TZif_CalculateTransitionOffsetFromBase", 2);
			return __bnm__method__(transitionOffset, timeZoneBaseUtcOffset);
		}
		/* @brief Orig Type: System.TimeZoneInfo/TZifType */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T TZif_GetEarlyDateTransitionType(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* transitionTypes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TZif_GetEarlyDateTransitionType", 1);
			return __bnm__method__(transitionTypes);
		}
		/* @brief Orig Type: System.TimeZoneInfo/AdjustmentRule */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T TZif_CreateAdjustmentRuleForPosixFormat(BNM::Structures::Mono::String* posixFormat, BNM::IL2CPP::Il2CppObject* startTransitionDate, BNM::IL2CPP::Il2CppObject* timeZoneBaseUtcOffset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TZif_CreateAdjustmentRuleForPosixFormat", 3);
			return __bnm__method__(posixFormat, startTransitionDate, timeZoneBaseUtcOffset);
		}
		/* @brief Orig Type: System.Nullable`1<System.TimeSpan> */
		template <typename T = void* /*GENERICTYPE*/> static T TZif_ParseOffsetString(BNM::Structures::Mono::String* offset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TZif_ParseOffsetString", 1);
			return __bnm__method__(offset);
		}
		/* @brief Orig Type: System.DateTime */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ParseTimeOfDay(BNM::Structures::Mono::String* time) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseTimeOfDay", 1);
			return __bnm__method__(time);
		}
		/* @brief Orig Type: System.TimeZoneInfo/TransitionTime */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T TZif_CreateTransitionTimeFromPosixRule(BNM::Structures::Mono::String* date, BNM::Structures::Mono::String* time) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TZif_CreateTransitionTimeFromPosixRule", 2);
			return __bnm__method__(date, time);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T TZif_ParseJulianDay(BNM::Structures::Mono::String* date, BNM::IL2CPP::Il2CppObject** month, BNM::IL2CPP::Il2CppObject** day) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TZif_ParseJulianDay", 3);
			return __bnm__method__(date, month, day);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TZif_ParseMDateRule(BNM::Structures::Mono::String* dateRule, BNM::IL2CPP::Il2CppObject** month, BNM::IL2CPP::Il2CppObject** week, int* dayOfWeek) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TZif_ParseMDateRule", 4);
			return __bnm__method__(dateRule, month, week, dayOfWeek);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TZif_ParsePosixFormat(BNM::Structures::Mono::String* posixFormat, BNM::IL2CPP::Il2CppObject** standardName, BNM::IL2CPP::Il2CppObject** standardOffset, BNM::IL2CPP::Il2CppObject** daylightSavingsName, BNM::IL2CPP::Il2CppObject** daylightSavingsOffset, BNM::IL2CPP::Il2CppObject** start, BNM::IL2CPP::Il2CppObject** startTime, BNM::IL2CPP::Il2CppObject** end, BNM::IL2CPP::Il2CppObject** endTime) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TZif_ParsePosixFormat", 9);
			return __bnm__method__(posixFormat, standardName, standardOffset, daylightSavingsName, daylightSavingsOffset, start, startTime, end, endTime);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T TZif_ParsePosixName(BNM::Structures::Mono::String* posixFormat, BNM::IL2CPP::Il2CppObject* index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TZif_ParsePosixName", 2);
			return __bnm__method__(posixFormat, index);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T TZif_ParsePosixOffset(BNM::Structures::Mono::String* posixFormat, BNM::IL2CPP::Il2CppObject* index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TZif_ParsePosixOffset", 2);
			return __bnm__method__(posixFormat, index);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T TZif_ParsePosixDateTime(BNM::Structures::Mono::String* posixFormat, BNM::IL2CPP::Il2CppObject* index, BNM::IL2CPP::Il2CppObject** date, BNM::IL2CPP::Il2CppObject** time) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TZif_ParsePosixDateTime", 4);
			return __bnm__method__(posixFormat, index, date, time);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T TZif_ParsePosixDate(BNM::Structures::Mono::String* posixFormat, BNM::IL2CPP::Il2CppObject* index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TZif_ParsePosixDate", 2);
			return __bnm__method__(posixFormat, index);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T TZif_ParsePosixTime(BNM::Structures::Mono::String* posixFormat, BNM::IL2CPP::Il2CppObject* index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TZif_ParsePosixTime", 2);
			return __bnm__method__(posixFormat, index);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T TZif_ParsePosixString(BNM::Structures::Mono::String* posixFormat, BNM::IL2CPP::Il2CppObject* index, void* /*GENERICTYPE*/ breakCondition) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TZif_ParsePosixString", 3);
			return __bnm__method__(posixFormat, index, breakCondition);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T TZif_GetZoneAbbreviation(BNM::Structures::Mono::String* zoneAbbreviations, int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TZif_GetZoneAbbreviation", 2);
			return __bnm__method__(zoneAbbreviations, index);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T TZif_ToInt32(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value, int startIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TZif_ToInt32", 2);
			return __bnm__method__($value, startIndex);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T TZif_ToInt64(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value, int startIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TZif_ToInt64", 2);
			return __bnm__method__($value, startIndex);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T TZif_ToUnixTime(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value, int startIndex, BNM::Types::byte version) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TZif_ToUnixTime", 3);
			return __bnm__method__($value, startIndex, version);
		}
		/* @brief Orig Type: System.DateTime */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T TZif_UnixTimeToDateTime(int64_t unixTime) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TZif_UnixTimeToDateTime", 1);
			return __bnm__method__(unixTime);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T TZif_ParseRaw(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, BNM::IL2CPP::Il2CppObject** t, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** dts, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** typeOfLocalTime, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** transitionType, BNM::IL2CPP::Il2CppObject** zoneAbbreviations, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** StandardTime, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** GmtTime, BNM::IL2CPP::Il2CppObject** futureTransitionsPosixFormat) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TZif_ParseRaw", 9);
			return __bnm__method__(data, t, dts, typeOfLocalTime, transitionType, zoneAbbreviations, StandardTime, GmtTime, futureTransitionsPosixFormat);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_DisplayName() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DisplayName", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_StandardName() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StandardName", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_DaylightName() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DaylightName", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.TimeSpan */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_BaseUtcOffset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BaseUtcOffset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.TimeZoneInfo/AdjustmentRule */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetPreviousAdjustmentRule(BNM::IL2CPP::Il2CppObject* rule, void* /*GENERICTYPE*/ ruleIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPreviousAdjustmentRule", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rule, ruleIndex);
		}
		/* @brief Orig Type: System.TimeSpan */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetUtcOffset(BNM::IL2CPP::Il2CppObject* dateTime) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUtcOffset", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dateTime);
		}
		/* @brief Orig Type: System.TimeSpan */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetLocalUtcOffset(BNM::IL2CPP::Il2CppObject* dateTime, int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLocalUtcOffset", 2);
			return __bnm__method__(dateTime, flags);
		}
		/* @brief Orig Type: System.TimeSpan */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetUtcOffset_1(BNM::IL2CPP::Il2CppObject* dateTime, int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUtcOffset", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dateTime, flags);
		}
		/* @brief Orig Type: System.TimeSpan */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetUtcOffset_2(BNM::IL2CPP::Il2CppObject* dateTime, int flags, BNM::IL2CPP::Il2CppObject* cachedData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUtcOffset", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dateTime, flags, cachedData);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsDaylightSavingTime(BNM::IL2CPP::Il2CppObject* dateTime, int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDaylightSavingTime", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dateTime, flags);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsDaylightSavingTime_1(BNM::IL2CPP::Il2CppObject* dateTime, int flags, BNM::IL2CPP::Il2CppObject* cachedData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDaylightSavingTime", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dateTime, flags, cachedData);
		}
		/* @brief Orig Type: System.DateTime */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ConvertTime(BNM::IL2CPP::Il2CppObject* dateTime, System::TimeZoneInfo* sourceTimeZone, System::TimeZoneInfo* destinationTimeZone, int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertTime", 4);
			return __bnm__method__(dateTime, sourceTimeZone, destinationTimeZone, flags);
		}
		/* @brief Orig Type: System.DateTime */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ConvertTime_1(BNM::IL2CPP::Il2CppObject* dateTime, System::TimeZoneInfo* sourceTimeZone, System::TimeZoneInfo* destinationTimeZone, int flags, BNM::IL2CPP::Il2CppObject* cachedData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertTime", 5);
			return __bnm__method__(dateTime, sourceTimeZone, destinationTimeZone, flags, cachedData);
		}
		/* @brief Orig Type: System.DateTime */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ConvertTimeToUtc(BNM::IL2CPP::Il2CppObject* dateTime, int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertTimeToUtc", 2);
			return __bnm__method__(dateTime, flags);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Equals(System::TimeZoneInfo* other) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Equals_1(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetHashCode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T HasSameRules(System::TimeZoneInfo* other) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasSameRules", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
		}
		/* @brief Orig Type: System.TimeZoneInfo */
		template <typename T = System::TimeZoneInfo*> static T get_Local() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Local", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.TimeZoneInfo */
		template <typename T = System::TimeZoneInfo*> static T get_Utc() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Utc", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.TimeZoneInfo */
		template <typename T = System::TimeZoneInfo*> static T CreateCustomTimeZone(BNM::Structures::Mono::String* id, BNM::IL2CPP::Il2CppObject* baseUtcOffset, BNM::Structures::Mono::String* displayName, BNM::Structures::Mono::String* standardDisplayName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateCustomTimeZone", 4);
			return __bnm__method__(id, baseUtcOffset, displayName, standardDisplayName);
		}
		/* @brief Orig Type: System.TimeZoneInfo */
		template <typename T = System::TimeZoneInfo*> static T CreateCustomTimeZone_1(BNM::Structures::Mono::String* id, BNM::IL2CPP::Il2CppObject* baseUtcOffset, BNM::Structures::Mono::String* displayName, BNM::Structures::Mono::String* standardDisplayName, BNM::Structures::Mono::String* daylightDisplayName, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* adjustmentRules, bool disableDaylightSavingTime) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateCustomTimeZone", 7);
			return __bnm__method__(id, baseUtcOffset, displayName, standardDisplayName, daylightDisplayName, adjustmentRules, disableDaylightSavingTime);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T System_Runtime_Serialization_IDeserializationCallback_OnDeserialization(BNM::IL2CPP::Il2CppObject* sender) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Runtime.Serialization.IDeserializationCallback.OnDeserialization", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sender);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T System_Runtime_Serialization_ISerializable_GetObjectData(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Runtime.Serialization.ISerializable.GetObjectData", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
		}
		/* @brief Orig Type: System.TimeZoneInfo/AdjustmentRule */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAdjustmentRuleForTime(BNM::IL2CPP::Il2CppObject* dateTime, BNM::IL2CPP::Il2CppObject** ruleIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAdjustmentRuleForTime", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dateTime, ruleIndex);
		}
		/* @brief Orig Type: System.TimeZoneInfo/AdjustmentRule */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAdjustmentRuleForTime_1(BNM::IL2CPP::Il2CppObject* dateTime, bool dateTimeisUtc, BNM::IL2CPP::Il2CppObject** ruleIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAdjustmentRuleForTime", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dateTime, dateTimeisUtc, ruleIndex);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T CompareAdjustmentRuleToDateTime(BNM::IL2CPP::Il2CppObject* rule, BNM::IL2CPP::Il2CppObject* previousRule, BNM::IL2CPP::Il2CppObject* dateTime, BNM::IL2CPP::Il2CppObject* dateOnly, bool dateTimeisUtc) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareAdjustmentRuleToDateTime", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rule, previousRule, dateTime, dateOnly, dateTimeisUtc);
		}
		/* @brief Orig Type: System.DateTime */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ConvertToUtc(BNM::IL2CPP::Il2CppObject* dateTime, BNM::IL2CPP::Il2CppObject* daylightDelta, BNM::IL2CPP::Il2CppObject* baseUtcOffsetDelta) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertToUtc", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dateTime, daylightDelta, baseUtcOffsetDelta);
		}
		/* @brief Orig Type: System.DateTime */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ConvertFromUtc(BNM::IL2CPP::Il2CppObject* dateTime, BNM::IL2CPP::Il2CppObject* daylightDelta, BNM::IL2CPP::Il2CppObject* baseUtcOffsetDelta) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertFromUtc", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dateTime, daylightDelta, baseUtcOffsetDelta);
		}
		/* @brief Orig Type: System.DateTime */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ConvertToFromUtc(BNM::IL2CPP::Il2CppObject* dateTime, BNM::IL2CPP::Il2CppObject* daylightDelta, BNM::IL2CPP::Il2CppObject* baseUtcOffsetDelta, bool convertToUtc) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertToFromUtc", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dateTime, daylightDelta, baseUtcOffsetDelta, convertToUtc);
		}
		/* @brief Orig Type: System.DateTime */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ConvertUtcToTimeZone(int64_t ticks, System::TimeZoneInfo* destinationTimeZone, BNM::IL2CPP::Il2CppObject** isAmbiguousLocalDst) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertUtcToTimeZone", 3);
			return __bnm__method__(ticks, destinationTimeZone, isAmbiguousLocalDst);
		}
		/* @brief Orig Type: System.Globalization.DaylightTimeStruct */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetDaylightTime(int year, BNM::IL2CPP::Il2CppObject* rule, void* /*GENERICTYPE*/ ruleIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDaylightTime", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](year, rule, ruleIndex);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetIsDaylightSavings(BNM::IL2CPP::Il2CppObject* time, BNM::IL2CPP::Il2CppObject* rule, BNM::IL2CPP::Il2CppObject* daylightTime, int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIsDaylightSavings", 4);
			return __bnm__method__(time, rule, daylightTime, flags);
		}
		/* @brief Orig Type: System.TimeSpan */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetDaylightSavingsStartOffsetFromUtc(BNM::IL2CPP::Il2CppObject* baseUtcOffset, BNM::IL2CPP::Il2CppObject* rule, void* /*GENERICTYPE*/ ruleIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDaylightSavingsStartOffsetFromUtc", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](baseUtcOffset, rule, ruleIndex);
		}
		/* @brief Orig Type: System.TimeSpan */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetDaylightSavingsEndOffsetFromUtc(BNM::IL2CPP::Il2CppObject* baseUtcOffset, BNM::IL2CPP::Il2CppObject* rule) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDaylightSavingsEndOffsetFromUtc", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](baseUtcOffset, rule);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetIsDaylightSavingsFromUtc(BNM::IL2CPP::Il2CppObject* time, int year, BNM::IL2CPP::Il2CppObject* utc, BNM::IL2CPP::Il2CppObject* rule, void* /*GENERICTYPE*/ ruleIndex, BNM::IL2CPP::Il2CppObject** isAmbiguousLocalDst, System::TimeZoneInfo* zone) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIsDaylightSavingsFromUtc", 7);
			return __bnm__method__(time, year, utc, rule, ruleIndex, isAmbiguousLocalDst, zone);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CheckIsDst(BNM::IL2CPP::Il2CppObject* startTime, BNM::IL2CPP::Il2CppObject* time, BNM::IL2CPP::Il2CppObject* endTime, bool ignoreYearAdjustment, BNM::IL2CPP::Il2CppObject* rule) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckIsDst", 5);
			return __bnm__method__(startTime, time, endTime, ignoreYearAdjustment, rule);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetIsAmbiguousTime(BNM::IL2CPP::Il2CppObject* time, BNM::IL2CPP::Il2CppObject* rule, BNM::IL2CPP::Il2CppObject* daylightTime) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIsAmbiguousTime", 3);
			return __bnm__method__(time, rule, daylightTime);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetIsInvalidTime(BNM::IL2CPP::Il2CppObject* time, BNM::IL2CPP::Il2CppObject* rule, BNM::IL2CPP::Il2CppObject* daylightTime) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIsInvalidTime", 3);
			return __bnm__method__(time, rule, daylightTime);
		}
		/* @brief Orig Type: System.TimeSpan */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetUtcOffset_3(BNM::IL2CPP::Il2CppObject* time, System::TimeZoneInfo* zone, int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUtcOffset", 3);
			return __bnm__method__(time, zone, flags);
		}
		/* @brief Orig Type: System.TimeSpan */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetUtcOffsetFromUtc(BNM::IL2CPP::Il2CppObject* time, System::TimeZoneInfo* zone) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUtcOffsetFromUtc", 2);
			return __bnm__method__(time, zone);
		}
		/* @brief Orig Type: System.TimeSpan */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetUtcOffsetFromUtc_1(BNM::IL2CPP::Il2CppObject* time, System::TimeZoneInfo* zone, BNM::IL2CPP::Il2CppObject** isDaylightSavings) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUtcOffsetFromUtc", 3);
			return __bnm__method__(time, zone, isDaylightSavings);
		}
		/* @brief Orig Type: System.TimeSpan */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetUtcOffsetFromUtc_2(BNM::IL2CPP::Il2CppObject* time, System::TimeZoneInfo* zone, BNM::IL2CPP::Il2CppObject** isDaylightSavings, BNM::IL2CPP::Il2CppObject** isAmbiguousLocalDst) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUtcOffsetFromUtc", 4);
			return __bnm__method__(time, zone, isDaylightSavings, isAmbiguousLocalDst);
		}
		/* @brief Orig Type: System.DateTime */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T TransitionTimeToDateTime(int year, BNM::IL2CPP::Il2CppObject* transitionTime) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TransitionTimeToDateTime", 2);
			return __bnm__method__(year, transitionTime);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ValidateTimeZoneInfo(BNM::Structures::Mono::String* id, BNM::IL2CPP::Il2CppObject* baseUtcOffset, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* adjustmentRules, BNM::IL2CPP::Il2CppObject** adjustmentRulesSupportDst) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateTimeZoneInfo", 4);
			return __bnm__method__(id, baseUtcOffset, adjustmentRules, adjustmentRulesSupportDst);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T UtcOffsetOutOfRange(BNM::IL2CPP::Il2CppObject* offset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UtcOffsetOutOfRange", 1);
			return __bnm__method__(offset);
		}
		/* @brief Orig Type: System.TimeSpan */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetUtcOffset_4(BNM::IL2CPP::Il2CppObject* baseUtcOffset, BNM::IL2CPP::Il2CppObject* adjustmentRule) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUtcOffset", 2);
			return __bnm__method__(baseUtcOffset, adjustmentRule);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsValidAdjustmentRuleOffest(BNM::IL2CPP::Il2CppObject* baseUtcOffset, BNM::IL2CPP::Il2CppObject* adjustmentRule) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValidAdjustmentRuleOffest", 2);
			return __bnm__method__(baseUtcOffset, adjustmentRule);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T NormalizeAdjustmentRuleOffset(BNM::IL2CPP::Il2CppObject* baseUtcOffset, BNM::IL2CPP::Il2CppObject* adjustmentRule) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NormalizeAdjustmentRuleOffset", 2);
			return __bnm__method__(baseUtcOffset, adjustmentRule);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetTimeZoneDirectoryUnity() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTimeZoneDirectoryUnity", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<System.TimeZoneInfo/AdjustmentRule> */
		template <typename T = void* /*GENERICTYPE*/> static T CreateAdjustmentRule(int year, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** data, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** names, BNM::Structures::Mono::String* standardNameCurrentYear, BNM::Structures::Mono::String* daylightNameCurrentYear) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateAdjustmentRule", 5);
			return __bnm__method__(year, data, names, standardNameCurrentYear, daylightNameCurrentYear);
		}
		/* @brief Orig Type: System.TimeZoneInfo */
		template <typename T = System::TimeZoneInfo*> static T CreateLocalUnity() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateLocalUnity", 0);
			return __bnm__method__();
		}
		
	};
}
