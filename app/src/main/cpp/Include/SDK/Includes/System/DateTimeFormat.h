#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class DateTimeFormat

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "DateTimeFormat", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.TimeSpan */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T NullOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NullOffset");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.TimeSpan */
		static void set_NullOffset(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("NullOffset");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Char[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T allStandardFormats() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("allStandardFormats");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Char[] */
		static void set_allStandardFormats(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("allStandardFormats");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Globalization.DateTimeFormatInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T InvariantFormatInfo() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InvariantFormatInfo");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Globalization.DateTimeFormatInfo */
		static void set_InvariantFormatInfo(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("InvariantFormatInfo");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T InvariantAbbreviatedMonthNames() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InvariantAbbreviatedMonthNames");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String[] */
		static void set_InvariantAbbreviatedMonthNames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("InvariantAbbreviatedMonthNames");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T InvariantAbbreviatedDayNames() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InvariantAbbreviatedDayNames");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String[] */
		static void set_InvariantAbbreviatedDayNames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("InvariantAbbreviatedDayNames");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T fixedNumberFormats() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fixedNumberFormats");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String[] */
		static void set_fixedNumberFormats(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("fixedNumberFormats");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T FormatDigits(BNM::IL2CPP::Il2CppObject* outputBuffer, int $value, int len) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatDigits", 3);
			return __bnm__method__(outputBuffer, $value, len);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T FormatDigits_1(BNM::IL2CPP::Il2CppObject* outputBuffer, int $value, int len, bool overrideLengthLimit) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatDigits", 4);
			return __bnm__method__(outputBuffer, $value, len, overrideLengthLimit);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T HebrewFormatDigits(BNM::IL2CPP::Il2CppObject* outputBuffer, int digits) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HebrewFormatDigits", 2);
			return __bnm__method__(outputBuffer, digits);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ParseRepeatPattern(void* /*GENERICTYPE*/ format, int pos, char patternChar) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseRepeatPattern", 3);
			return __bnm__method__(format, pos, patternChar);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T FormatDayOfWeek(int dayOfWeek, int repeat, BNM::IL2CPP::Il2CppObject* dtfi) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatDayOfWeek", 3);
			return __bnm__method__(dayOfWeek, repeat, dtfi);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T FormatMonth(int month, int repeatCount, BNM::IL2CPP::Il2CppObject* dtfi) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatMonth", 3);
			return __bnm__method__(month, repeatCount, dtfi);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T FormatHebrewMonthName(BNM::IL2CPP::Il2CppObject* time, int month, int repeatCount, BNM::IL2CPP::Il2CppObject* dtfi) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatHebrewMonthName", 4);
			return __bnm__method__(time, month, repeatCount, dtfi);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ParseQuoteString(void* /*GENERICTYPE*/ format, int pos, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseQuoteString", 3);
			return __bnm__method__(format, pos, result);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ParseNextChar(void* /*GENERICTYPE*/ format, int pos) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseNextChar", 2);
			return __bnm__method__(format, pos);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsUseGenitiveForm(void* /*GENERICTYPE*/ format, int index, int tokenLen, char patternToMatch) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsUseGenitiveForm", 4);
			return __bnm__method__(format, index, tokenLen, patternToMatch);
		}
		/* @brief Orig Type: System.Text.StringBuilder */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T FormatCustomized(BNM::IL2CPP::Il2CppObject* dateTime, void* /*GENERICTYPE*/ format, BNM::IL2CPP::Il2CppObject* dtfi, BNM::IL2CPP::Il2CppObject* offset, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatCustomized", 5);
			return __bnm__method__(dateTime, format, dtfi, offset, result);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T FormatCustomizedTimeZone(BNM::IL2CPP::Il2CppObject* dateTime, BNM::IL2CPP::Il2CppObject* offset, void* /*GENERICTYPE*/ format, int tokenLen, bool timeOnly, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatCustomizedTimeZone", 6);
			return __bnm__method__(dateTime, offset, format, tokenLen, timeOnly, result);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T FormatCustomizedRoundripTimeZone(BNM::IL2CPP::Il2CppObject* dateTime, BNM::IL2CPP::Il2CppObject* offset, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatCustomizedRoundripTimeZone", 3);
			return __bnm__method__(dateTime, offset, result);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Append2DigitNumber(BNM::IL2CPP::Il2CppObject* result, int val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Append2DigitNumber", 2);
			return __bnm__method__(result, val);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetRealFormat(void* /*GENERICTYPE*/ format, BNM::IL2CPP::Il2CppObject* dtfi) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRealFormat", 2);
			return __bnm__method__(format, dtfi);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ExpandPredefinedFormat(void* /*GENERICTYPE*/ format, BNM::IL2CPP::Il2CppObject* dateTime, BNM::IL2CPP::Il2CppObject* dtfi, BNM::IL2CPP::Il2CppObject* offset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExpandPredefinedFormat", 4);
			return __bnm__method__(format, dateTime, dtfi, offset);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T Format(BNM::IL2CPP::Il2CppObject* dateTime, BNM::Structures::Mono::String* format, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Format", 3);
			return __bnm__method__(dateTime, format, provider);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T Format_1(BNM::IL2CPP::Il2CppObject* dateTime, BNM::Structures::Mono::String* format, BNM::IL2CPP::Il2CppObject* provider, BNM::IL2CPP::Il2CppObject* offset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Format", 4);
			return __bnm__method__(dateTime, format, provider, offset);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryFormat(BNM::IL2CPP::Il2CppObject* dateTime, void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject** charsWritten, void* /*GENERICTYPE*/ format, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryFormat", 5);
			return __bnm__method__(dateTime, destination, charsWritten, format, provider);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryFormat_1(BNM::IL2CPP::Il2CppObject* dateTime, void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject** charsWritten, void* /*GENERICTYPE*/ format, BNM::IL2CPP::Il2CppObject* provider, BNM::IL2CPP::Il2CppObject* offset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryFormat", 6);
			return __bnm__method__(dateTime, destination, charsWritten, format, provider, offset);
		}
		/* @brief Orig Type: System.Text.StringBuilder */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T FormatStringBuilder(BNM::IL2CPP::Il2CppObject* dateTime, void* /*GENERICTYPE*/ format, BNM::IL2CPP::Il2CppObject* dtfi, BNM::IL2CPP::Il2CppObject* offset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatStringBuilder", 4);
			return __bnm__method__(dateTime, format, dtfi, offset);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryFormatO(BNM::IL2CPP::Il2CppObject* dateTime, BNM::IL2CPP::Il2CppObject* offset, void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject** charsWritten) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryFormatO", 4);
			return __bnm__method__(dateTime, offset, destination, charsWritten);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryFormatR(BNM::IL2CPP::Il2CppObject* dateTime, BNM::IL2CPP::Il2CppObject* offset, void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject** charsWritten) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryFormatR", 4);
			return __bnm__method__(dateTime, offset, destination, charsWritten);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T WriteTwoDecimalDigits(BNM::Types::uint $value, void* /*GENERICTYPE*/ destination, int offset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteTwoDecimalDigits", 3);
			return __bnm__method__($value, destination, offset);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T WriteFourDecimalDigits(BNM::Types::uint $value, void* /*GENERICTYPE*/ buffer, int startingIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteFourDecimalDigits", 3);
			return __bnm__method__($value, buffer, startingIndex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T WriteDigits(BNM::Types::ulong $value, void* /*GENERICTYPE*/ buffer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteDigits", 2);
			return __bnm__method__($value, buffer);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T InvalidFormatForLocal(void* /*GENERICTYPE*/ format, BNM::IL2CPP::Il2CppObject* dateTime) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvalidFormatForLocal", 2);
			return __bnm__method__(format, dateTime);
		}
		
	};
}
