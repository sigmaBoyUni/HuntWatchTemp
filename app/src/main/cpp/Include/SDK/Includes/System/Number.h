#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class Number

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "Number", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_posCurrencyFormats() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_posCurrencyFormats");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String[] */
		static void set_s_posCurrencyFormats(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_posCurrencyFormats");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_negCurrencyFormats() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_negCurrencyFormats");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String[] */
		static void set_s_negCurrencyFormats(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_negCurrencyFormats");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_posPercentFormats() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_posPercentFormats");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String[] */
		static void set_s_posPercentFormats(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_posPercentFormats");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_negPercentFormats() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_negPercentFormats");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String[] */
		static void set_s_negPercentFormats(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_negPercentFormats");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_negNumberFormats() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_negNumberFormats");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String[] */
		static void set_s_negNumberFormats(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_negNumberFormats");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_charToHexLookup() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_charToHexLookup");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32[] */
		static void set_s_charToHexLookup(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_charToHexLookup");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt64[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_rgval64Power10() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_rgval64Power10");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt64[] */
		static void set_s_rgval64Power10(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_rgval64Power10");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.SByte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_rgexp64Power10() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_rgexp64Power10");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.SByte[] */
		static void set_s_rgexp64Power10(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_rgexp64Power10");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt64[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_rgval64Power10By16() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_rgval64Power10By16");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt64[] */
		static void set_s_rgval64Power10By16(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_rgval64Power10By16");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int16[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_rgexp64Power10By16() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_rgexp64Power10By16");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int16[] */
		static void set_s_rgexp64Power10By16(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_rgexp64Power10By16");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T FormatDecimal(BNM::Types::decimal $value, void* /*GENERICTYPE*/ format, BNM::IL2CPP::Il2CppObject* info) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatDecimal", 3);
			return __bnm__method__($value, format, info);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryFormatDecimal(BNM::Types::decimal $value, void* /*GENERICTYPE*/ format, BNM::IL2CPP::Il2CppObject* info, void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject** charsWritten) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryFormatDecimal", 5);
			return __bnm__method__($value, format, info, destination, charsWritten);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DecimalToNumber(BNM::Types::decimal $value, BNM::IL2CPP::Il2CppObject* number) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DecimalToNumber", 2);
			return __bnm__method__($value, number);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T FormatDouble(double $value, BNM::Structures::Mono::String* format, BNM::IL2CPP::Il2CppObject* info) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatDouble", 3);
			return __bnm__method__($value, format, info);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryFormatDouble(double $value, void* /*GENERICTYPE*/ format, BNM::IL2CPP::Il2CppObject* info, void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject** charsWritten) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryFormatDouble", 5);
			return __bnm__method__($value, format, info, destination, charsWritten);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T FormatDouble_1(BNM::IL2CPP::Il2CppObject* sb, double $value, void* /*GENERICTYPE*/ format, BNM::IL2CPP::Il2CppObject* info) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatDouble", 4);
			return __bnm__method__(sb, $value, format, info);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T FormatSingle(float $value, BNM::Structures::Mono::String* format, BNM::IL2CPP::Il2CppObject* info) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatSingle", 3);
			return __bnm__method__($value, format, info);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryFormatSingle(float $value, void* /*GENERICTYPE*/ format, BNM::IL2CPP::Il2CppObject* info, void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject** charsWritten) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryFormatSingle", 5);
			return __bnm__method__($value, format, info, destination, charsWritten);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T FormatSingle_1(BNM::IL2CPP::Il2CppObject* sb, float $value, void* /*GENERICTYPE*/ format, BNM::IL2CPP::Il2CppObject* info) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatSingle", 4);
			return __bnm__method__(sb, $value, format, info);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryCopyTo(BNM::Structures::Mono::String* source, void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject** charsWritten) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryCopyTo", 3);
			return __bnm__method__(source, destination, charsWritten);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T FormatInt32(int $value, void* /*GENERICTYPE*/ format, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatInt32", 3);
			return __bnm__method__($value, format, provider);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryFormatInt32(int $value, void* /*GENERICTYPE*/ format, BNM::IL2CPP::Il2CppObject* provider, void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject** charsWritten) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryFormatInt32", 5);
			return __bnm__method__($value, format, provider, destination, charsWritten);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T FormatUInt32(BNM::Types::uint $value, void* /*GENERICTYPE*/ format, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatUInt32", 3);
			return __bnm__method__($value, format, provider);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryFormatUInt32(BNM::Types::uint $value, void* /*GENERICTYPE*/ format, BNM::IL2CPP::Il2CppObject* provider, void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject** charsWritten) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryFormatUInt32", 5);
			return __bnm__method__($value, format, provider, destination, charsWritten);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T FormatInt64(int64_t $value, void* /*GENERICTYPE*/ format, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatInt64", 3);
			return __bnm__method__($value, format, provider);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryFormatInt64(int64_t $value, void* /*GENERICTYPE*/ format, BNM::IL2CPP::Il2CppObject* provider, void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject** charsWritten) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryFormatInt64", 5);
			return __bnm__method__($value, format, provider, destination, charsWritten);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T FormatUInt64(BNM::Types::ulong $value, void* /*GENERICTYPE*/ format, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatUInt64", 3);
			return __bnm__method__($value, format, provider);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryFormatUInt64(BNM::Types::ulong $value, void* /*GENERICTYPE*/ format, BNM::IL2CPP::Il2CppObject* provider, void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject** charsWritten) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryFormatUInt64", 5);
			return __bnm__method__($value, format, provider, destination, charsWritten);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Int32ToNumber(int $value, BNM::IL2CPP::Il2CppObject* number) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Int32ToNumber", 2);
			return __bnm__method__($value, number);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T NegativeInt32ToDecStr(int $value, int digits, BNM::Structures::Mono::String* sNegative) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NegativeInt32ToDecStr", 3);
			return __bnm__method__($value, digits, sNegative);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryNegativeInt32ToDecStr(int $value, int digits, BNM::Structures::Mono::String* sNegative, void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject** charsWritten) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryNegativeInt32ToDecStr", 5);
			return __bnm__method__($value, digits, sNegative, destination, charsWritten);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T Int32ToHexStr(int $value, char hexBase, int digits) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Int32ToHexStr", 3);
			return __bnm__method__($value, hexBase, digits);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryInt32ToHexStr(int $value, char hexBase, int digits, void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject** charsWritten) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryInt32ToHexStr", 5);
			return __bnm__method__($value, hexBase, digits, destination, charsWritten);
		}
		/* @brief Orig Type: System.Char* */
		template <typename T = void* /*POINTER*/> static T Int32ToHexChars(void* /*POINTER*/ buffer, BNM::Types::uint $value, int hexBase, int digits) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Int32ToHexChars", 4);
			return __bnm__method__(buffer, $value, hexBase, digits);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UInt32ToNumber(BNM::Types::uint $value, BNM::IL2CPP::Il2CppObject* number) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UInt32ToNumber", 2);
			return __bnm__method__($value, number);
		}
		/* @brief Orig Type: System.Char* */
		template <typename T = void* /*POINTER*/> static T UInt32ToDecChars(void* /*POINTER*/ bufferEnd, BNM::Types::uint $value, int digits) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UInt32ToDecChars", 3);
			return __bnm__method__(bufferEnd, $value, digits);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T UInt32ToDecStr(BNM::Types::uint $value, int digits) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UInt32ToDecStr", 2);
			return __bnm__method__($value, digits);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryUInt32ToDecStr(BNM::Types::uint $value, int digits, void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject** charsWritten) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryUInt32ToDecStr", 4);
			return __bnm__method__($value, digits, destination, charsWritten);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Int64ToNumber(int64_t input, BNM::IL2CPP::Il2CppObject* number) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Int64ToNumber", 2);
			return __bnm__method__(input, number);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T NegativeInt64ToDecStr(int64_t input, int digits, BNM::Structures::Mono::String* sNegative) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NegativeInt64ToDecStr", 3);
			return __bnm__method__(input, digits, sNegative);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryNegativeInt64ToDecStr(int64_t input, int digits, BNM::Structures::Mono::String* sNegative, void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject** charsWritten) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryNegativeInt64ToDecStr", 5);
			return __bnm__method__(input, digits, sNegative, destination, charsWritten);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T Int64ToHexStr(int64_t $value, char hexBase, int digits) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Int64ToHexStr", 3);
			return __bnm__method__($value, hexBase, digits);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryInt64ToHexStr(int64_t $value, char hexBase, int digits, void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject** charsWritten) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryInt64ToHexStr", 5);
			return __bnm__method__($value, hexBase, digits, destination, charsWritten);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UInt64ToNumber(BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* number) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UInt64ToNumber", 2);
			return __bnm__method__($value, number);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T UInt64ToDecStr(BNM::Types::ulong $value, int digits) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UInt64ToDecStr", 2);
			return __bnm__method__($value, digits);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryUInt64ToDecStr(BNM::Types::ulong $value, int digits, void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject** charsWritten) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryUInt64ToDecStr", 4);
			return __bnm__method__($value, digits, destination, charsWritten);
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> static T ParseFormatSpecifier(void* /*GENERICTYPE*/ format, BNM::IL2CPP::Il2CppObject** digits) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseFormatSpecifier", 2);
			return __bnm__method__(format, digits);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T NumberToString(BNM::IL2CPP::Il2CppObject* sb, BNM::IL2CPP::Il2CppObject* number, char format, int nMaxDigits, BNM::IL2CPP::Il2CppObject* info, bool isDecimal) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NumberToString", 6);
			return __bnm__method__(sb, number, format, nMaxDigits, info, isDecimal);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T NumberToStringFormat(BNM::IL2CPP::Il2CppObject* sb, BNM::IL2CPP::Il2CppObject* number, void* /*GENERICTYPE*/ format, BNM::IL2CPP::Il2CppObject* info) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NumberToStringFormat", 4);
			return __bnm__method__(sb, number, format, info);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T FormatCurrency(BNM::IL2CPP::Il2CppObject* sb, BNM::IL2CPP::Il2CppObject* number, int nMinDigits, int nMaxDigits, BNM::IL2CPP::Il2CppObject* info) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatCurrency", 5);
			return __bnm__method__(sb, number, nMinDigits, nMaxDigits, info);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T FormatFixed(BNM::IL2CPP::Il2CppObject* sb, BNM::IL2CPP::Il2CppObject* number, int nMinDigits, int nMaxDigits, BNM::IL2CPP::Il2CppObject* info, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* groupDigits, BNM::Structures::Mono::String* sDecimal, BNM::Structures::Mono::String* sGroup) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatFixed", 8);
			return __bnm__method__(sb, number, nMinDigits, nMaxDigits, info, groupDigits, sDecimal, sGroup);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T FormatNumber(BNM::IL2CPP::Il2CppObject* sb, BNM::IL2CPP::Il2CppObject* number, int nMinDigits, int nMaxDigits, BNM::IL2CPP::Il2CppObject* info) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatNumber", 5);
			return __bnm__method__(sb, number, nMinDigits, nMaxDigits, info);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T FormatScientific(BNM::IL2CPP::Il2CppObject* sb, BNM::IL2CPP::Il2CppObject* number, int nMinDigits, int nMaxDigits, BNM::IL2CPP::Il2CppObject* info, char expChar) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatScientific", 6);
			return __bnm__method__(sb, number, nMinDigits, nMaxDigits, info, expChar);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T FormatExponent(BNM::IL2CPP::Il2CppObject* sb, BNM::IL2CPP::Il2CppObject* info, int $value, char expChar, int minDigits, bool positiveSign) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatExponent", 6);
			return __bnm__method__(sb, info, $value, expChar, minDigits, positiveSign);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T FormatGeneral(BNM::IL2CPP::Il2CppObject* sb, BNM::IL2CPP::Il2CppObject* number, int nMinDigits, int nMaxDigits, BNM::IL2CPP::Il2CppObject* info, char expChar, bool bSuppressScientific) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatGeneral", 7);
			return __bnm__method__(sb, number, nMinDigits, nMaxDigits, info, expChar, bSuppressScientific);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T FormatPercent(BNM::IL2CPP::Il2CppObject* sb, BNM::IL2CPP::Il2CppObject* number, int nMinDigits, int nMaxDigits, BNM::IL2CPP::Il2CppObject* info) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatPercent", 5);
			return __bnm__method__(sb, number, nMinDigits, nMaxDigits, info);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RoundNumber(BNM::IL2CPP::Il2CppObject* number, int pos) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RoundNumber", 2);
			return __bnm__method__(number, pos);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T FindSection(void* /*GENERICTYPE*/ format, int section) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindSection", 2);
			return __bnm__method__(format, section);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T Low32(BNM::Types::ulong $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Low32", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T High32(BNM::Types::ulong $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("High32", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T Int64DivMod1E9(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Int64DivMod1E9", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T NumberToInt32(BNM::IL2CPP::Il2CppObject* number, BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NumberToInt32", 2);
			return __bnm__method__(number, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T NumberToInt64(BNM::IL2CPP::Il2CppObject* number, BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NumberToInt64", 2);
			return __bnm__method__(number, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T NumberToUInt32(BNM::IL2CPP::Il2CppObject* number, BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NumberToUInt32", 2);
			return __bnm__method__(number, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T NumberToUInt64(BNM::IL2CPP::Il2CppObject* number, BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NumberToUInt64", 2);
			return __bnm__method__(number, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ParseInt32(void* /*GENERICTYPE*/ $value, int styles, BNM::IL2CPP::Il2CppObject* info) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseInt32", 3);
			return __bnm__method__($value, styles, info);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T ParseInt64(void* /*GENERICTYPE*/ $value, int styles, BNM::IL2CPP::Il2CppObject* info) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseInt64", 3);
			return __bnm__method__($value, styles, info);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ParseUInt32(void* /*GENERICTYPE*/ $value, int styles, BNM::IL2CPP::Il2CppObject* info) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseUInt32", 3);
			return __bnm__method__($value, styles, info);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ParseUInt64(void* /*GENERICTYPE*/ $value, int styles, BNM::IL2CPP::Il2CppObject* info) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseUInt64", 3);
			return __bnm__method__($value, styles, info);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ParseNumber(BNM::IL2CPP::Il2CppObject* str, void* /*POINTER*/ strEnd, int styles, BNM::IL2CPP::Il2CppObject* number, BNM::IL2CPP::Il2CppObject* info, bool parseDecimal) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseNumber", 6);
			return __bnm__method__(str, strEnd, styles, number, info, parseDecimal);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryParseInt32(void* /*GENERICTYPE*/ $value, int styles, BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject** result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryParseInt32", 4);
			return __bnm__method__($value, styles, info, result);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryParseInt32IntegerStyle(void* /*GENERICTYPE*/ $value, int styles, BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject** result, BNM::IL2CPP::Il2CppObject* failureIsOverflow) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryParseInt32IntegerStyle", 5);
			return __bnm__method__($value, styles, info, result, failureIsOverflow);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryParseInt64IntegerStyle(void* /*GENERICTYPE*/ $value, int styles, BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject** result, BNM::IL2CPP::Il2CppObject* failureIsOverflow) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryParseInt64IntegerStyle", 5);
			return __bnm__method__($value, styles, info, result, failureIsOverflow);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryParseInt64(void* /*GENERICTYPE*/ $value, int styles, BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject** result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryParseInt64", 4);
			return __bnm__method__($value, styles, info, result);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryParseUInt32(void* /*GENERICTYPE*/ $value, int styles, BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject** result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryParseUInt32", 4);
			return __bnm__method__($value, styles, info, result);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryParseUInt32IntegerStyle(void* /*GENERICTYPE*/ $value, int styles, BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject** result, BNM::IL2CPP::Il2CppObject* failureIsOverflow) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryParseUInt32IntegerStyle", 5);
			return __bnm__method__($value, styles, info, result, failureIsOverflow);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryParseUInt32HexNumberStyle(void* /*GENERICTYPE*/ $value, int styles, BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject** result, BNM::IL2CPP::Il2CppObject* failureIsOverflow) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryParseUInt32HexNumberStyle", 5);
			return __bnm__method__($value, styles, info, result, failureIsOverflow);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryParseUInt64(void* /*GENERICTYPE*/ $value, int styles, BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject** result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryParseUInt64", 4);
			return __bnm__method__($value, styles, info, result);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryParseUInt64IntegerStyle(void* /*GENERICTYPE*/ $value, int styles, BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject** result, BNM::IL2CPP::Il2CppObject* failureIsOverflow) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryParseUInt64IntegerStyle", 5);
			return __bnm__method__($value, styles, info, result, failureIsOverflow);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryParseUInt64HexNumberStyle(void* /*GENERICTYPE*/ $value, int styles, BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject** result, BNM::IL2CPP::Il2CppObject* failureIsOverflow) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryParseUInt64HexNumberStyle", 5);
			return __bnm__method__($value, styles, info, result, failureIsOverflow);
		}
		/* @brief Orig Type: System.Decimal */
		template <typename T = BNM::Types::decimal> static T ParseDecimal(void* /*GENERICTYPE*/ $value, int styles, BNM::IL2CPP::Il2CppObject* info) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseDecimal", 3);
			return __bnm__method__($value, styles, info);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T NumberBufferToDecimal(BNM::IL2CPP::Il2CppObject* number, BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NumberBufferToDecimal", 2);
			return __bnm__method__(number, $value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T ParseDouble(void* /*GENERICTYPE*/ $value, int styles, BNM::IL2CPP::Il2CppObject* info) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseDouble", 3);
			return __bnm__method__($value, styles, info);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T ParseSingle(void* /*GENERICTYPE*/ $value, int styles, BNM::IL2CPP::Il2CppObject* info) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseSingle", 3);
			return __bnm__method__($value, styles, info);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryParseDecimal(void* /*GENERICTYPE*/ $value, int styles, BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject** result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryParseDecimal", 4);
			return __bnm__method__($value, styles, info, result);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryParseDouble(void* /*GENERICTYPE*/ $value, int styles, BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject** result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryParseDouble", 4);
			return __bnm__method__($value, styles, info, result);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryParseSingle(void* /*GENERICTYPE*/ $value, int styles, BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject** result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryParseSingle", 4);
			return __bnm__method__($value, styles, info, result);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T StringToNumber(void* /*GENERICTYPE*/ $value, int styles, BNM::IL2CPP::Il2CppObject* number, BNM::IL2CPP::Il2CppObject* info, bool parseDecimal) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StringToNumber", 5);
			return __bnm__method__($value, styles, number, info, parseDecimal);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryStringToNumber(void* /*GENERICTYPE*/ $value, int styles, BNM::IL2CPP::Il2CppObject* number, BNM::IL2CPP::Il2CppObject* info, bool parseDecimal) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryStringToNumber", 5);
			return __bnm__method__($value, styles, number, info, parseDecimal);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TrailingZeros(void* /*GENERICTYPE*/ $value, int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrailingZeros", 2);
			return __bnm__method__($value, index);
		}
		/* @brief Orig Type: System.Char* */
		template <typename T = void* /*POINTER*/> static T MatchChars(void* /*POINTER*/ p, void* /*POINTER*/ pEnd, BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchChars", 3);
			return __bnm__method__(p, pEnd, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsWhite(int ch) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsWhite", 1);
			return __bnm__method__(ch);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsDigit(int ch) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDigit", 1);
			return __bnm__method__(ch);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowOverflowOrFormatException(bool overflow, BNM::Structures::Mono::String* overflowResourceKey) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowOverflowOrFormatException", 2);
			return __bnm__method__(overflow, overflowResourceKey);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T NumberBufferToDouble(BNM::IL2CPP::Il2CppObject* number, BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NumberBufferToDouble", 2);
			return __bnm__method__(number, $value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T DigitsToInt(void* /*POINTER*/ p, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DigitsToInt", 2);
			return __bnm__method__(p, count);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T Mul32x32To64(BNM::Types::uint a, BNM::Types::uint b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Mul32x32To64", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T Mul64Lossy(BNM::Types::ulong a, BNM::Types::ulong b, BNM::IL2CPP::Il2CppObject* pexp) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Mul64Lossy", 3);
			return __bnm__method__(a, b, pexp);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T abs(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("abs", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T NumberToDouble(BNM::IL2CPP::Il2CppObject* number) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NumberToDouble", 1);
			return __bnm__method__(number);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DoubleToNumber(double $value, int precision, BNM::IL2CPP::Il2CppObject* number) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoubleToNumber", 3);
			return __bnm__method__($value, precision, number);
		}
		
	};
}
